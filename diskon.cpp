#include <iostream>

using namespace std;

int main()
{
   double harga;
   double diskon;
   double jumlahDiskon;
   double hargaSetelahDiskon;

   cout << "\nMasukan :" << endl;
   cout << "Harga barang (Rp)    = ";
   cin >> harga;
   
   cout << "diskon barang (%)    = ";
   cin >> diskon;

   jumlahDiskon = harga * (diskon / 100);
   hargaSetelahDiskon = harga - jumlahDiskon;

   cout << "hasil :" << endl;
   cout << "jumlah diskon        = Rp " << jumlahDiskon << endl;
   cout << "harga setelah diskon = Rp " << hargaSetelahDiskon << endl;

   return 0;

}