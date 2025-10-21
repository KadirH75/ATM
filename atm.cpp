#include <iostream>
using namespace std;
int main()
{
	
	int bakiye = 1000;
int secim;
int miktar;
while (true) {
	cout << "akbank atm ye hosgeldiniz" << "\n";
	cout << "yapmak istediginiz islemi seciniz" << "\n";
	cout << "1-bakiye sorgulama" << "\n";
	cout << "2-para yatırma" << "\n";
	cout << "3-para cekme" << "\n";
	cout << "4-cikis" << "\n";
	cout << "seciminizi yapin" << "\n";
	cin >> secim;
	switch (secim) {
	case 1:
		cout << "guncel bakiyeniz : " << bakiye << "Tl\n";
		break;
	case 2:
		cout << "yatirmak istediginiz miktarı giriniz : " << "\n";
		cin >> miktar;
		if (miktar > 0) {
			bakiye += miktar;
			cout << miktar << "Tl yatirildi yeni bakiyeniz : " << bakiye << "\n";
		}
		else {
			cout << "gecersiz miktar girdiniz!" << "\n";
		}break;
	case 3:
		cout << "cekmek istediginiz miktari giriniz" << "\n";
		cin >> miktar;
		if (miktar > 0 && miktar <= bakiye) {
			bakiye -= miktar;
			cout << miktar << "Tl para cektiniz kalan bakiyeniz : " << bakiye << "\n";
		}
		else {
			cout << "gecersiz miktar girdiniz!" << "\n";
		}
		break;
	case 4:
		cout << "cikis yapiliyor..." << "\n";
		return 0;
	default:
		cout << "gecersiz secim yaptiniz!" << "\n";
	}
}
	return 0;
}





