#include<stdio.h>
int main(){
	int devicetype, symptomcode;
	printf("\n Enter Device type:");
	printf("\n 1. laptop");
	printf("\n 2.smartphone");
	printf("\n3.router\n");
	scanf("%d",&devicetype);
	printf("\n Enter symptom code");
	scanf("%d",&symptomcode);
	if(devicetype==1){
		switch(symptomcode){
			case 10:printf("\n Won't turn on ");
			        printf("\n Check power adapter andbattery connections. Try adifferent power outlet. Removebattery and hold power buttonfor 30 seconds.");break;
			case 11:printf("\n Overheating ");
			        printf("\nClean fans and ensure properventilation. Check for dustaccumulation. Use a coolingpad. Monitor CPU usage.");break;
			case 12:printf("\n slow peeformance");
			printf("\n Run system diagnostics andcheck resource usage. Scanfor malware. Upgrade RAMif necessary. Defragmenthard drive.");break;
			default:printf("Invalid code");
		}
	}
	else if (devicetype==2){
		switch(symptomcode){
			case 20:printf("\n battery drains fast ");
			        printf("\n Run battery calibration tooland check for backgroundapps. Reduce screenbrightness. Disableunnecessary connectivityfeatures..");break;
			case 21:printf("\n no signal ");
			        printf("\n Check SIM card and networksettings. Toggle airplanemode. Update carrier settings.Check for network outages..");break;
			case 22:printf("\n Touchscreen unreponsive");
		            printf("\n Perform screen calibrationtest. Clean screen surface.Restart device. Check forsoftware updates.");break;
			default:printf("Invalid code");
		}
}
    else if(devicetype==3){
    		switch(symptomcode){
			case 30:printf("\n No internet connection ");
			        printf("\nCheck ISP status and routercables. Restart modem androuter. Check WANconnection settings. Verifyinternet subscription.");break;
			case 31:printf("\n Wifi signal weak ");
			        printf("\n Reposition router and checkantenna connections. Reduceinterference from otherdevices. Change Wi-Fichannel. Consider rangeextender.");break;
			case 32:printf("\n Device cannot connect");
		            printf("\n Check MAC filtering andDHCP settings. Verify Wi-Fipassword. Restart connectingdevice. Check for IPconflicts.");break;
			default:printf("Invalid code");
		}
    	
	}
 return 0;
}