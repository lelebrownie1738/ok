#include <Arduino_GFX_Library.h>

#define BLACK 0x0000
#define RED 0xF800
#define BLUE 0x001F
#define GREEN 0x07E0
/* Setup for the Uno R4 Minima with a standard 8-bit Parallel Shield */
/* Most 2.8" shields use these specific pins */
Arduino_DataBus *bus = new Arduino_UNOPAR8();
Arduino_GFX *gfx = new Arduino_ILI9341(bus, DF_GFX_RST, 0 /* rotation */, false /* IPS */);

void setup() {
  Serial.begin(115200);
 
  // Initialize the display
  if (!gfx->begin()) {
    Serial.println("gfx->begin() failed!");
  }

  gfx->fillScreen(BLACK);
  #define WHITE 0xFFFF
 
  // Draw a "Hello World"
  gfx->setCursor(20, 50);
  gfx->setTextColor(WHITE);
  gfx->setTextSize(3);
  gfx->println("ILI9341 TEST");
 
  gfx->drawRect(10, 10, 220, 300, RED); // Draw a border
  gfx->fillCircle(120, 200, 40, BLUE); // Draw a circle
}

void loop() {
  // Rapidly change colors to test R4 speed
  gfx->setCursor(20, 100);
  gfx->setTextColor(GREEN);
  gfx->setTextSize(2);
  gfx->print("Uptime: ");
  gfx->print(millis() / 1000);
  gfx->print("s");
  delay(500);
}