#define USE_ARDUINO_INTERRUPTS true

#include <PulseSensorPlayground.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

const int PulseWire = A0;
const int LED13 = 13;
int Threshold = 550;

PulseSensorPlayground pulseSensor;

void setup()
{
  Serial.begin(9600);

  lcd.init();
  lcd.backlight();

  lcd.setCursor(0, 0);
  lcd.print("Heart Rate Mon.");

  lcd.setCursor(0, 1);
  lcd.print("Place finger...");

  pulseSensor.analogInput(PulseWire);
  pulseSensor.blinkOnPulse(LED13);
  pulseSensor.setThreshold(Threshold);

  if (pulseSensor.begin())
  {
    Serial.println("Pulse Sensor Started");
  }
  else
  {
    Serial.println("Pulse Sensor Error");
  }

  delay(2000);
  lcd.clear();

  lcd.setCursor(0, 0);
  lcd.print("Heart Rate Mon.");

  lcd.setCursor(0, 1);
  lcd.print("Place finger...");
}

void loop()
{
  int myBPM = pulseSensor.getBeatsPerMinute();

  if (pulseSensor.sawStartOfBeat())
  {
    Serial.println("Heartbeat detected!");
    Serial.print("BPM: ");
    Serial.println(myBPM);

    lcd.setCursor(0, 0);
    lcd.print("Heartbeat found");

    lcd.setCursor(0, 1);
    lcd.print("BPM: ");
    lcd.print(myBPM);
    lcd.print("          ");
  }

  delay(20);
}
