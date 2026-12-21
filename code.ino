```cpp
#include <DHT.h>
#include <Wire.h>
#define DHTPIN 2
#define DHTTYPE DHT22
DHT dht(DHTPIN, DHTTYPE);
#include <LiquidCrystal_I2C.h>
LiquidCrystal_I2C lcd(0x27, 16, 2);
unsigned long prevmillis=0;
const unsigned long time=2000;
double temp;
double humidity;

void setup() {
  dht.begin();
  lcd.init();
  lcd.backlight();
}

void loop() {
 if(millis()-prevmillis>=time){
   temp=dht.readTemperature();
   humidity=dht.readHumidity();
  if(isnan(temp)||isnan(humidity)){
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("Sensor error!");
  }
  else{
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("Temp: ");
    lcd.print(temp);
    lcd.print(" C");
    lcd.setCursor(0, 1);
    lcd.print("Hum: ");
    lcd.print(humidity);
    lcd.print(" %");
  }
  prevmillis=millis();
 }
}
```
