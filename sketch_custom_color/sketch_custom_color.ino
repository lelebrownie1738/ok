#include <SPI.h>
#include <Adafruit_GFX.h>
#include <Adafruit_ILI9341.h>
#include <Wire.h>
#include <Adafruit_STMPE610.h> // Or FT6206 for Capacitive

// Pin definitions
#define TFT_CS 10
#define TFT_DC 9
#define SD_CS 4
#define TOUCH_CS 8

Adafruit_ILI9341 tft = Adafruit_ILI9341(TFT_CS, TFT_DC);
Adafruit_STMPE610 touch = Adafruit_STMPE610(TOUCH_CS);

void setup() {
  Serial.begin(9600);
  tft.begin();
  touch.begin();
  tft.setRotation(3);
  tft.fillScreen(ILI9341_BLUE);
}

void loop() {
  if (!touch.bufferEmpty()) {
    TS_Point p = touch.getPoint();
    // Map p.x and p.y to screen coordinates
    Serial.print("X: "); Serial.print(p.x);
    Serial.print(" Y: "); Serial.println(p.y);
  }
}
}
