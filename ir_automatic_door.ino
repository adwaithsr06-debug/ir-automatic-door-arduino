#include <LiquidCrystal_I2C.h>
#include <Servo.h>
LiquidCrystal_I2C lcd(0x27,16,2);
Servo myser;
void setup() {
  pinMode(2,INPUT);
  myser.attach(5);
  lcd.init();
  lcd.backlight();
  lcd.home();
  lcd.clear();
  
}

void loop() {
  int ir=digitalRead(2);
  if(ir==0){
    myser.write(180);
    lcd.setCursor(0,0);
    lcd.print("prsn detected");
     lcd.setCursor(0,1);
    lcd.print("open");
  }
else{
  myser.write(0);
  lcd.setCursor(0,0);
  lcd.print("persn not detected");
   lcd.setCursor(0,1);
    lcd.print("close");
}
  // put your main code here, to run repeatedly:

}
