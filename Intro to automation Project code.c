#include <Keypad.h>
#include <LCD_I2C.h>
LCD_I2C lcd(0x27);

const byte ROWS=4;
const byte COLS=4;

// Keymap - Values can be changed as pleased
char hexaKeys [ROWS][COLS] = {
  {'1','2','3','A'},
  {'4','5','6','B'},
  {'7','8','9','C'},
  {':','0','*','D'}
};

// Connections to Arduino
byte rowPins[ROWS] = {9,8,7,6};
byte colPins[COLS] = {5,4,3,2};

Keypad customKeypad = Keypad(makeKeymap(hexaKeys), rowPins, colPins, ROWS, COLS);

int pin2=2;
int pin3=3;
int pin4=4;
int pin5=5;
int pin6=6;
int pin7=7;
int pin8=8;
int pin9=9;
int pin10=10;
long pace1;
long pace2;
long pace3;
int wait1=0;
int mintime1=100;
int sectime1=100;
int mintime2=100;
int sectime2=100;
int mintime3=100;
int sectime3=100;
int paceNum=0;
int dist1=0;
int dist2=0;
int dist3=0;
void setup() {
// put your setup code here, to run once:
pinMode(pin2, OUTPUT);
pinMode(pin3, OUTPUT);
pinMode(pin4, OUTPUT);
pinMode(pin5, INPUT);
pinMode(pin6, INPUT);
pinMode(pin7, INPUT);
pinMode(pin8, INPUT_PULLUP);
pinMode(pin9, INPUT_PULLUP);
pinMode(pin10, INPUT_PULLUP);
Serial.begin(9600);

//Pace setup
Serial.println("Enter number of paces you wish to track (1-3) :");
while (paceNum<1 || paceNum>3){
if (Serial.available() > 0 ){
paceNum = Serial.parseInt();}}
Serial.println("The number of paces you selected to track are:");
Serial.println(paceNum);
if(paceNum>=1){
//Pace 1 min
Serial.println("Enter pace 1 in form MIN:SEC and press Enter:");
while(mintime1==100){
if (Serial.available() > 0 ){
mintime1 = Serial.parseInt();}
if(mintime1 != 100){
Serial.print("For min entered: ");
Serial.println(mintime1);}}
// Pace 1 sec
while(sectime1==100){
if (Serial.available() > 0 ){
sectime1 = Serial.parseInt();}
if(sectime1 != 100){
Serial.print("For sec entered: ");
Serial.println(sectime1);}}

// Distance 1
Serial.println("Enter distance for pace 1 in meters and select Enter:");
while(dist1==0){
if (Serial.available() > 0 ){
dist1 = Serial.parseInt();}
if(dist1 != 0){
Serial.print("Distance entered: ");
Serial.println(dist1);}}
}
//Pace 2
if(paceNum>=2){
//Pace 2 min
Serial.println("Enter pace 2 in form MIN:SEC and press Enter:");
while(mintime2==100){
if (Serial.available() > 0 ){
mintime2 = Serial.parseInt();}
if(mintime2 != 100){
Serial.print("For min entered: ");
Serial.println(mintime2);}}
// Pace 2 sec
while(sectime2==100){
if (Serial.available() > 0 ){
sectime2 = Serial.parseInt();}
if(sectime2 != 100){
Serial.print("For sec entered: ");
Serial.println(sectime2);}}

// Distance 2
Serial.println("Enter distance for pace 2 in meters and select Enter:");
while(dist2==0){
if (Serial.available() > 0 ){
dist2 = Serial.parseInt();}
if(dist2 != 0){
Serial.print("Distance entered: ");
Serial.println(dist2);}}
}
//pace 3
if(paceNum>=3){
//Pace 3 min
Serial.println("Enter pace 3 in form MIN:SEC and press Enter:");
while(mintime3==100){
if (Serial.available() > 0 ){
mintime3 = Serial.parseInt();}
if(mintime3 != 100){
Serial.print("For min entered: ");
Serial.println(mintime3);}}
// Pace 3 sec
while(sectime3==100){
if (Serial.available() > 0 ){
sectime3 = Serial.parseInt();}
if(sectime3 != 100){
Serial.print("For sec entered: ");
Serial.println(sectime3);}}

// Distance 3
Serial.println("Enter distance for pace 3 in meters and select Enter:");
while(dist3==0){
if (Serial.available() > 0 ){
dist3 = Serial.parseInt();}
if(dist3 != 0){
Serial.print("Distance entered: ");
Serial.println(dist3);}}
}
//Pace 1 reminder
if(paceNum>=1){
pace1=mintime160+sectime1;
Serial.print("pace 1 time in sec is: ");
Serial.println(pace1);}
//pace 2 reminder
if(paceNum>=2){
pace2=mintime260+sectime2;
Serial.print("pace 2 time in sec is: ");
Serial.println(pace2);}
//pace 3 reminder
if(paceNum>=3){
pace3=mintime360+sectime3;
Serial.print("pace 3 time in sec is: ");
Serial.println(pace3);}
}
void loop() {
// put your main code here, to run repeatedly:

char customKey = customKeypad.getKey();
  if (customKey){
   Serial.print(customKey);
  }

int timer1=millis();
int timer2=millis();
int timer3=millis();
int light1on=0;
int light1off=0;
int light2on=0;
int light2off=0;
int light3on=0;
int light3off=0;
// Lighting 1
if(paceNum>=1){
if ((timer1 - light1on) >= (pace1/40)) {
digitalWrite(pin2,HIGH);
light1on = timer1;}
if ((timer1 - light1off) >= (pace1/40)) {
digitalWrite(pin2, LOW);
light1off = timer1;}}
//lighting 2
if(paceNum>=2){
if ((timer2 - light2on) >= (pace2/40)) {
digitalWrite(pin3,HIGH);
light2on = timer2;}
if ((timer2 - light2off) >= (pace2/40)) {
digitalWrite(pin3, LOW);
light2off = timer2;}}
//lighting 3
if(paceNum>=3){
if ((timer3 - light3on) >= (pace3/40)) {
digitalWrite(pin4,HIGH);
light3on = timer3;}
if ((timer3 - light3off) >= (pace3/40)) {
digitalWrite(pin4, LOW);
light3off = timer3;}}
}


int pin2 =2;
int pin3 =3;
int pin4 =4;
int pin5 =5;
int pin6 =6;
int pin7 =7;
int pin8 =8;
int pin9 =9;
int pin10 =10;
int pin11 =11;

void setup() {
  // put your setup code here, to run once:
pinMode(pin2, OUTPUT);//light 1 out
pinMode(pin3, OUTPUT);//light 2 out
pinMode(pin4, OUTPUT);//light 3 out
pinMode(pin5, INPUT);//light 1 in
pinMode(pin6, INPUT);//light 2 in
pinMode(pin7, INPUT);//light 3 in

pinMode(pin8, INPUT);
pinMode(pin9, INPUT);
pinMode(pin10, OUTPUT);
pinMode(pin11, OUTPUT);

}

void loop() {
  // put your main code here, to run repeatedly:

}