#define SENSOR1 A0
#define SENSOR2 A1
#define LED 10
#include<LiquidCrystal.h>
Liquidrystal lcd(4,5,6,7,8,9);
void setup() {
  lcd.begin(16,2);
  pinMode(LED,OUTPUT);

}

void loop() {
  int a,b;
  a=analogRead(SENSOR1);
  b=analogRead(SENSOR2);
  a=map(a,0,1023,0,100);
  b=map(b,0,1023,0,100);
  if((a>50)&&(b>50)){
    lcd.setCursor(0,0);
    lcd.print("DANGER !");
    delay(1000);
    lcd.clear();
    digitalWrite(LED,HIGH);
    delay(1000);
  }
  if((a>50)&&(b<50)){
    lcd.setCursor(0,0);
    lcd.print("TEMPERATURE HIGH");
    delay(1000);
    lcd.clear();
    digitalWrite(LED,LOW);
    delay(1000);
  }
  if((a<50)&&(b>50)){
    lcd.setCursor(0,0);
    lcd.print("GAS IS LEAKING");
    delay(1000);
    lcd.clear();
    digitalWrite(LED,LOW);
    delay(1000);
  }
  if((a<50)&&(b<50)){
    lcd.setCursor(0,0);
    lcd.print("NO WORRIES");
    delay(1000);
    lcd.clear();
    digitalWrite(LED,LOW);
    delay(1000);
  }


}
