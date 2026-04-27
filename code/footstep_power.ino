#include <DHT.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// -------------------- SENSOR DEFINITIONS --------------------

// DHT11 Sensor
#define DHTPIN 2          // DHT11 data pin
#define DHTTYPE DHT11
DHT dht(DHTPIN, DHTTYPE);

// LCD (I2C address 0x27)
LiquidCrystal_I2C lcd(0x27, 16, 2);

//Voltage sensor input pin

2025-26

const int voltageSensorPin = A0;

//Relay pin

const int relay Pin = 7,

void setup() {

Serial.begin(9600);

dht.begin():

//Relay setup

pinMode(relay Pin, OUTPUT);

digitalWrite(relay Pin, HIGH); // Relay always ON

lcd.init():

led backlight():

lod.clear.

Icd.setCursor(0,0);

lcd.print("Footstep Energy").

delay(2000);

}

void loop 1

//Read piezo voltage

int sensor Value = analogRead(voltage SensorPin):

float voltage sensor Value *(5.0/1023.07):

Read temperature and humiday

float semp dhe read Temperature();
float hum dht.readHumidity();

//-Voltage display logic --

float display Voltage:

if (voltage <0.01) {

display Voltage = 0 ; // no step detected

} else {

// Map actual voltage (0.01V-5V) display range (IV-3V)

display Voltage = map(voltage 100, 1, 500, 100, 300)/100.0;

if (display Voltage > 3 ) display Voltage = 3 ;

if (display Voltage < 1 ,0) display Voltage = 1 ,

}

// Print to Serial Monitor

Serial.print("Raw Voltage: ");

Serial.print(voltage. 3);

Serial.print(" V | Display: ");

Serial.print(display Voltage, 2);

Serial.print(" V Temp: ");

Serial.print(temp):

Serial.print(" C|Humidity: ");

Serial.print(hum),

Serial.println("%").

// Display on LCD

Icd.clear();

Icd.setCursor(0, 0);

Icd.print("V");

lcd.print(display Voltage, 2):

lcd.print("V");
lcd.setCursor(0, 1);

lcd.print("T: ");

lcd.print(temp, 0);

led.print("CH:");

lcd.print(hum, 0);

lcd.print("%");

delay(2000);
}