#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd_l(32, 16, 2);

void setup()
{
  lcd_l.init();
  lcd_l.setCursor(0,0);
  lcd_l.backlight();
  lcd_l.display();
}

void loop()
{
  lcd_l.setCursor(0, 0);
  lcd_l.print("Palak Khandelwal");
  delay(2000);
  lcd_l.setCursor(0, 1);
  lcd_l.print("26070521110");
  delay(3000);
  lcd_l.clear();
}