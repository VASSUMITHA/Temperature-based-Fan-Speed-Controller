#include <Adafruit_LiquidCrystal.h>

Adafruit_LiquidCrystal lcd(0);

const int tempPin = A0;
const int fanPin  = 9;

void setup() {
  pinMode(fanPin, OUTPUT);
  lcd.begin(16, 2);
  lcd.setBacklight(1);
}

void loop() {
  long sum = 0;
  for (int i = 0; i < 10; i++) { sum += analogRead(tempPin); delay(10); }
  float volts = (sum / 10.0) * 5.0 / 1023.0;
  float tempC = (volts - 0.5) * 100.0;   // TMP36

  int pwm;
  if (tempC < 25)      pwm = 0;
  else if (tempC > 40) pwm = 255;
  else                 pwm = map((int)(tempC * 10), 250, 400, 100, 255);
  analogWrite(fanPin, pwm);

  lcd.setCursor(0, 0);
  lcd.print("Temp:");
  lcd.print(tempC, 1);
  lcd.print(" C   ");

  lcd.setCursor(0, 1);
  lcd.print("Fan:");
  if (pwm == 0)       lcd.print("OFF   ");
  else if (pwm < 150) lcd.print("LOW   ");
  else if (pwm < 220) lcd.print("MED   ");
  else                lcd.print("HIGH  ");

  delay(500);
}