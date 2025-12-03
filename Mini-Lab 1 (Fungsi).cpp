#include <iostream>
using namespace std;

void tambah(float a, float b){
	cout << "Hasil = "<< a + b <<endl;
}

void kurang(float a, float b){
	cout << "Hasil = "<< a - b <<endl;
}

void kali(float a, float b){
	cout << "Hasil = "<< a * b <<endl;
}

void bagi(float a, float b){
	if ( b == 0){
		cout << "Error : pembagian dengan nol"<<endl;
	} else {
		cout << "Hasil = "<< a / b <<endl;
	}
}

int main(){
	float a, b, hasil;
	int pilihan;
	
	cout << "+======================================+"<<endl;
	cout << "|         KALKULATOR SEDERHANA         |"<<endl;
	cout << "+======================================+"<<endl;
	cout << "Masukkan angka pertama    : ";cin >>a;
	cout << "Masukkan angka kedua      : ";cin >>b;
	
	cout << "Pilihan operasi : "<<endl;
	cout << "1. tambah  "<<endl;
	cout << "2. kurang  "<<endl;
	cout << "3. kali    "<<endl;
	cout << "4. bagi    "<<endl;
	cout << "Masukkan pilihan (1-4) : ";
	cin >>pilihan;
	
	switch (pilihan){
		case 1:
			hasil = a + b;
			cout << "hasil = " <<hasil<<endl;
		break;
		case 2: 
			hasil = a - b;
			cout << "hasil = " <<hasil<<endl;
		break;
		case 3:
			hasil = a * b; 
			cout << "hasil = " <<hasil<<endl;
		break;
		case 4:
			hasil = a / b; 
			cout << "hasil = " <<hasil<<endl;
		break;
		default: 
		cout << "pilihan tidak valid"<<endl;
	}
	return 0;
}
