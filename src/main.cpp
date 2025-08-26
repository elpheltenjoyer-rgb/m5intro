#include <Arduino.h>
#include <FastLED.h>
CRGB monpixel;

void setup()
{
  FastLED.addLeds<WS2812, 27, GRB>(&monpixel, 1);
  monpixel = CRGB(255, 26, 255);
  FastLED.show();
}

void loop()
{
  monpixel = CRGB(0, 255, 17);
  FastLED.show();

  delay(100);

  monpixel = CRGB(255, 26, 255);
  FastLED.show();

  delay(100);

  
  monpixel = CRGB(200, 50, 255);
  FastLED.show();

  delay(100);
}
