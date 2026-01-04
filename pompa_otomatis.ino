int pompa = 7;
int sensor = A0;
int threshold = 800;

void setup(){
  Serial.begin(9600);
  pinMode(pompa, OUTPUT);
  pinMode(sensor, INPUT);

}

void loop(){
  int nilaiAir = analogRead(sensor);

  Serial.print("nilai air : ");
  Serial.println(nilaiAir);

  if (threshold > nilaiAir){
    digitalWrite(pompa, HIGH);
}else{
    digitalWrite(pompa, LOW);
}
  delay(500);

}