# DHT-22-Weather-Station
[Wokwi simulation](https://wokwi.com/projects/482675083924062209)

![Weather station](images/Captură%20de%20ecran%202026-12-20%20125433.png)
>This project was designed and tested exclusively on Wokwi.
## Project Description
 This project uses an **Arduino Uno**, to which a **DHT 22** sensor is connected, measuring the temperature and humidity of it's surroundings, in Celsius, respectively percentages.
 The data received by the sensor will be displayed on an **I2C LCD** Display.

 ## How It Works
  1. Read the temperature and humidity values from the sensor
  2. Check if the values are valid or not
  3. Display an error or the given values

## Components
 - Arduino Uno
 - DHT 22 sensor
 - 10kOhm Resistor
 - I2C LCD1602 Display

## Connections
| Component | Pin | Arduino Pin | Resistor Pin |
|:---------:|:---:|:-----------:|:------------:|
| DHT 22    | VCC | 5V          | --           |
| DHT 22    | SDA | D2          | --           |
| DHT 22    | SDA | --          | 2            |
| DHT 22    | NC  | --          | --           |
| DHT 22    | GND | GND         | --           |
| Resistor  | 1   | 5 V         | --           |
| LCD       | GND | GND         | --           |
| LCD       | VCC | 5V          | --           |
| LCD       | SDA | A4          | --           |
| LCD       | SCL | A5          | --           |
