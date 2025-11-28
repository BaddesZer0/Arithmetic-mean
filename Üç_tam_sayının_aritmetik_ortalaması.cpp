#include <iostream>
using namespace std;
int main()
{
	int sayi1, sayi2, sayi3, toplam;

	cout << "Birinci sayiyi giriniz:";
	cin >> sayi1;

	cout << "Ikinci sayiyi giriniz:";
	cin >> sayi2;

	cout << "Ucuncu sayiyi giriniz:";
	cin >> sayi3;

	toplam = sayi1 + sayi2 + sayi3;

	cout << "Aritmetik ortalama:";
	cout << toplam / 3;

	return 0;
}
		