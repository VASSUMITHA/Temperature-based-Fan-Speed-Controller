# Temperature-Based Fan Speed Control

Team mini project that adjusts fan speed according to the surrounding temperature. We built a hardware prototype with Arduino UNO and simulated the DC motor version in Tinkercad.

## How it works
- A temperature sensor reads the surrounding temperature
- Arduino UNO converts the reading to °C
- Below 25 °C the fan is OFF
- From 25 °C to 40 °C PWM gradually increases the speed
- Above 40 °C the fan runs at full speed
- A 16x2 I2C LCD shows the temperature and fan speed

## Tools
Arduino UNO, temperature sensor, I2C LCD, Embedded C, Tinkercad

## Files
- [Arduino code](stunning_esboo1.ino)
- [Demo video (simulation and hardware)](fan-speed-control-demo.mp4)

## Circuit
![Tinkercad circuit](Screenshot%202026-12-05%20150005.png)

## What we learned
Analog sensor interfacing, PWM control and LCD interfacing

## Team
Surya V, Renita Emerald R, Sunmathi Manivelan, Vassumitha K
