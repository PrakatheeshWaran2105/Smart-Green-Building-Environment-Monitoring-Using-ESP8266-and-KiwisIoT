
#include <ESP8266WiFi.h>
#include <KiwisIoT.h>
#include <DHT.h>

// WiFi Credentials
const char* ssid = "wifi name";
const char* pass = "wifi password";

// KiwisIoT Topic ID
const char* topic = "dash_id";

KiwisIoT kiwisiot(ssid, pass, topic);

// DHT11 Configuration
#define DHT_PIN D4
#define DHT_TYPE DHT11

DHT dht(DHT_PIN, DHT_TYPE);

// Sensor Pins
#define MQ135_PIN A0
#define LDR_PIN D6
#define PIR_PIN D5

// Output Pins
#define RED_LED D1
#define GREEN_LED D2
#define BUZZER D7

// Change these according to your sensor readings
int airQualityLimit = 400;

// LDR digital output polarity
#define LIGHT_ACTIVE LOW

void setup() {

  Serial.begin(115200);

  dht.begin();

  pinMode(LDR_PIN, INPUT);
  pinMode(PIR_PIN, INPUT);

  pinMode(RED_LED, OUTPUT);
  pinMode(GREEN_LED, OUTPUT);
  pinMode(BUZZER, OUTPUT);

  digitalWrite(RED_LED, LOW);
  digitalWrite(GREEN_LED, LOW);
  digitalWrite(BUZZER, LOW);

  kiwisiot.begin();

  Serial.println();
  Serial.println("Smart Green Building Monitoring Started");
  Serial.println("MQ-135 sensor warming up...");
}

void loop() {

  kiwisiot.run();

  // Read Temperature
  float temperature = dht.readTemperature();

  // Read Humidity
  float humidity = dht.readHumidity();

  // Read Air Quality
  int airQuality = analogRead(MQ135_PIN);

  // Read Light
  int lightValue = digitalRead(LDR_PIN);

  int lightStatus =
    (lightValue == LIGHT_ACTIVE) ? 1 : 0;

  // Read Human Motion
  int motionValue = digitalRead(PIR_PIN);

  int motionStatus = (motionValue == HIGH) ? 1 : 0;

  // Check DHT11
  if (isnan(temperature) || isnan(humidity)) {

    Serial.println("DHT11 Sensor Error");

    delay(2000);
    return;
  }

  // Environmental Alert
  bool airAlert = airQuality > airQualityLimit;

  bool temperatureAlert = temperature > 35;

  bool environmentAlert =
    airAlert || temperatureAlert;

  // LED and Buzzer Control
  if (environmentAlert) {

    digitalWrite(RED_LED, HIGH);
    digitalWrite(GREEN_LED, LOW);
    digitalWrite(BUZZER, HIGH);

  }
  else {

    digitalWrite(RED_LED, LOW);
    digitalWrite(GREEN_LED, HIGH);
    digitalWrite(BUZZER, LOW);
  }

  // Send Data to KiwisIoT
  kiwisiot.send("0", temperature);
  kiwisiot.send("1", humidity);
  kiwisiot.send("2", airQuality);
  kiwisiot.send("3", lightStatus);
  kiwisiot.send("4", motionStatus);

  // Serial Monitor Output
  Serial.println("================================");

  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.println(" C");

  Serial.print("Humidity: ");
  Serial.print(humidity);
  Serial.println(" %");

  Serial.print("MQ-135 Air Quality Raw Value: ");
  Serial.println(airQuality);

  Serial.print("Light Status: ");
  Serial.println(lightStatus == 1 ? "BRIGHT" : "DARK");

  Serial.print("Motion Status: ");
  Serial.println(motionStatus == 1 ? "PERSON DETECTED" : "NO MOTION");

  Serial.print("Environment Status: ");
  Serial.println(environmentAlert ? "WARNING" : "NORMAL");

  Serial.println("================================");

  delay(3000);
}
