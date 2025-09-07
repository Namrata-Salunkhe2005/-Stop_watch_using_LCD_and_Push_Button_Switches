#include <LiquidCrystal.h>
const int rs = 2, en = 3, d4 = 4, d5 = 5, d6 = 6, d7 = 7;
LiquidCrystal lcd(rs, en, d4, d5, d6, d7);

double time = 0;
int s1 = 0;
void setup() 
{
	lcd.begin(16,2);
	pinMode(8,INPUT);
	pinMode(9,INPUT);
	lcd.clear();
    lcd.setCursor(0,0);
	lcd.print((time/10));  
}

void loop() 
{
  // put your main code here, to run repeatedly:
if(digitalRead(8)==1 && s1==0)
{
  s1=1;
  delay(300);
  while(s1==1)
  {
    delay(100);
  	time=time+1;
	lcd.clear();
    lcd.setCursor(0,0);
	lcd.print((time/10));
	if(digitalRead(8)==1 && s1==1)
	{
  		s1=0;
      	delay(300);
	}
    if(digitalRead(9)==1 )
{
  delay(100);
  time=0;
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print((time/10));
}
  }
}
  if(digitalRead(9)==1 )
{
  delay(100);
  time=0;
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print((time/10));
}

}
