#include <iostream>
using namespace std;

long long hasil = 1;

void rekursiPangkat(int a, int b){
	if (b == 0){
		return;
	}
	hasil *=a;
	rekursiPangkat(a, b - 1);
}

int main (){
	int a, b;
	
	cout << "+*********************************+"<<endl;
	cout << "|     PROGRAM PANGKAT (REKURSI)   |"<<endl;
	cout << "+*********************************+"<<endl;
	cout << "Masukkan nilai a (Bilangan) : ";cin >> a;
	cout << "Massukkan nilai b (Pangkat) : ";cin>> b;
	
	rekursiPangkat (a, b);
	cout << "Hasil : "<< a << " ^ " << b << " = " << hasil << endl;
	
	return 0;
}
