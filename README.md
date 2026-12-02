# Smart-Green-Building-Environment-Monitoring-Using-ESP8266-and-KiwisIoT
Project Description: Monitor indoor temperature, humidity, air quality, lighting conditions, and human movement in real time using NodeMCU ESP8266 and the KiwisIoT IoT platform.
**GitHub Description:** IoT-based smart green building environment monitoring using NodeMCU ESP8266, DHT11, MQ-135, LDR, and PIR sensors with real-time environmental data visualization and alerts through the KiwisIoT platform.

## Smart Green Building Environment Monitoring

### About the Project

Smart Green Building Environment Monitoring is an IoT project developed using NodeMCU ESP8266 to monitor indoor environmental conditions.

This project integrates four sensors: DHT11 for temperature and humidity monitoring, MQ-135 for air-quality readings, LDR for light detection, and PIR for human movement detection.

The NodeMCU ESP8266 collects sensor data and transmits it over Wi-Fi to the KiwisIoT dashboard. Users can monitor the building environment remotely through the dashboard.

### Components Used

- NodeMCU ESP8266
- DHT11 Temperature and Humidity Sensor
- MQ-135 Air Quality Sensor
- LDR Module
- PIR Motion Sensor
- Red LED
- Green LED
- Buzzer
- 220Ω resistors
- 10kΩ and 20kΩ resistors
- Jumper wires

### Sensor Connections

| Sensor / Component | ESP8266 Pin |
|---|---|
| DHT11 Data | D4 |
| MQ-135 Analog Output | A0 |
| LDR Digital Output | D6 |
| PIR Output | D5 |
| Red LED | D1 |
| Green LED | D2 |
| Buzzer | D7 |

### Working Process

1. DHT11 measures indoor temperature and humidity.
2. MQ-135 provides air-quality sensor readings.
3. LDR detects bright and dark conditions.
4. PIR detects human movement.
5. NodeMCU processes the sensor readings.
6. Sensor data is transmitted to the KiwisIoT platform using Wi-Fi.
7. Red LED and buzzer provide alerts when configured temperature or air-quality thresholds are exceeded.

### KiwisIoT Dashboard Output

| Channel | Monitoring Data |
|---|---|
| Channel 0 | Temperature |
| Channel 1 | Humidity |
| Channel 2 | Air Quality Raw Value |
| Channel 3 | Light Status |
| Channel 4 | Human Motion Status |

### Applications

- Smart Building Monitoring
- Smart Home Environment Monitoring
- Office Environment Monitoring
- Classroom Monitoring
- Indoor Air Quality Observation
- IoT-Based Building Automation

### Conclusion

This project demonstrates how IoT technology can be used to monitor indoor environmental conditions. By combining NodeMCU ESP8266, multiple sensors, and the KiwisIoT platform, the system provides remote monitoring and basic environmental alerts through a centralized dashboard.

Project Link

👉 [https://www.kiwisiot.com/](https://www.hackster.io/prakatheesh2105/iot-green-building-environment-monitor-use-esp8266-kiwisiot-5ccf17)

Learn More

Explore the KiwisIoT platform to connect your IoT devices and build your own real-time monitoring dashboards.

👉 https://kiwisiot.in/
