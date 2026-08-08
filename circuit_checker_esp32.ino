const int TEST_GPIO=23; const int TEST_ADC=34;
void setup(){Serial.begin(115200);pinMode(TEST_GPIO,OUTPUT);pinMode(TEST_ADC,INPUT);}
void loop(){if(Serial.available()){String c=Serial.readStringUntil('\n');c.trim();if(c=="TEST"){digitalWrite(TEST_GPIO,HIGH);delay(300);int hi=analogRead(TEST_ADC);digitalWrite(TEST_GPIO,LOW);delay(300);int lo=analogRead(TEST_ADC);Serial.println(hi>1500&&lo<800?"PASS":"FAIL");}}}}
