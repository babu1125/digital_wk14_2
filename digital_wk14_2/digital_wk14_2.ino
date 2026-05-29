int ledpin = 9;

void setup() {

  Serial.begin(9600);

  // 設定 LED 腳位
  for(int i=0; i<10; i++){
    pinMode(ledpin, OUTPUT);
  }
}

void loop() {

  // 讀取光敏電阻
  int sensorValue = analogRead(A0);

  if(sensorValue < 240){
    sensorValue = 240;
  }else if (sensorValue > 665) {
    sensorValue = 665;
  }

  // 轉換成 0~10
  int ledBar = map(sensorValue, 240, 665, 0, 255);

  // LED亮度控制
  analogWrite(ledpin, ledBar);

  // 顯示數值
  Serial.println(sensorValue);
  delay(10);
}