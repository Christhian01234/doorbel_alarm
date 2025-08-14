#define BLYNK_TEMPLATE_NAME "ALARM"
#define BLYNK_AUTH_TOKEN "JkDd0x6x_NbMzfiGyGpxQPwLHC6BeuNE"
#define BLYNK_TEMPLATE_ID "TMPL6zQIaN6NQ"

#define BLYNK_PRINT Serial
#include <WiFi.h>
#include <BlynkSimpleEsp32.h>

 
char auth[] = BLYNK_AUTH_TOKEN;

char ssid[] = "TECNO POVA 5";  // type your wifi name
char pass[] = "wawawawa";  // type your wifi password
#define PIR_SENSOR  26
BlynkTimer timer;
//int flag=0;
void notifyOnTheft()
{
  int isTheftAlert = digitalRead(PIR_SENSOR);
  Serial.println(isTheftAlert);
  if (isTheftAlert==1) {

  }
  else if (isTheftAlert==0)
  {
        Serial.println("Theft Alert in Home");
    // Blynk.email("shameer50@gmail.com", "Alert", "Theft Alert in Home");
    //Blynk.notify("Alert : Theft Alert in Home");
    Blynk.logEvent("alarm","INTRUDER ALERT!!!");
//    flag=1;
   // flag=0;
  }
}

void setup(){
  pinMode(PIR_SENSOR, INPUT);
   Serial.begin(115200);
  Blynk.begin(auth, ssid, pass);
  //dht.begin();
  timer.setInterval(500L, notifyOnTheft);
}

void loop(){
  Blynk.run();

  timer.run();
}