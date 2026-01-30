#include <iostream>
using namespace std;
int main() {
	setlocale(LC_ALL,"Turkish");
	int gun;
cout<<"Bir gün sayýsý girin:";
cin>>gun;

switch (gun){
case 1:cout<<"Pazartesi";
break;
case 2:
cout<<"Salý";
break;
case 3:
cout<<"Çarþamba";
break;
case 4:
cout<<"Perþembe";
break;
case 5:
cout<<"Cuma";
break;
case 6:
cout<<"Cumartesi";
break;
case 7:
cout<<"Pazar";
break;
//default:
cout<<"Hatalý giriþ yaptýnýz.";
			
		
}
	return 0;
}
