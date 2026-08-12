#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

int main()
{
    int jml_barang, i, jml[50], harga[50], sub_tot[50], diskon, tot, bayar, kembali;
    string barang[50];
    float jml_bayar;

    cout<<"KASIR TOKO SUNSHINE"<<endl;
    cout<<"-------------------------"<<endl;
    cout<<endl;

    cout<<"Masukkan Jumlah Beli : ";
    cin>>jml_barang;
    cout<<endl;
    for(i=1; i<=jml_barang; i++)
    {
        cout<<"Masukkan Barang Ke-"<<i<<endl;
        cout<<"Nama Barang : ";
        cin>>barang[i];
        cout<<"Jumlah      : ";
        cin>>jml[i];
        cout<<"Harga       : ";
        cin>>harga[i];
        cout<<endl;

     sub_tot[i]=jml[i]*harga[i];
     jml_bayar+=sub_tot[i];
    }

    if(jml_bayar>=100000)
    {
        diskon=0.15*jml_bayar;
    }
    else if(jml_bayar>=50000)
    {
        diskon=0.1*jml_bayar;
    }
    else if(jml_bayar>=25000)
    {
        diskon=0.05*jml_bayar;
    }
    else
    {
        diskon=0;
    }
    tot = jml_bayar-diskon;

    cout<<endl;
    cout<<"STRUK BELANJA MINI MARKET SUNSHINE"<<endl;
    cout<<"----------------------------------------------------"<<endl;
    cout<<"No\tBarang\t\tJumlah\tHarga\tSub Total"<<endl;
    for(i=1; i<=jml_barang; i++)
    {
        cout<<i<<"\t"<<barang[i]<<"\t\t"<<jml[i]<<"\t"<<harga[i]<<"\t"<<sub_tot[i]<<endl;
    }
    cout<<"----------------------------------------------------"<<endl;
    cout<<"Jumlah Bayar : Rp. "<<jml_bayar<<endl;
    cout<<"Diskon       : Rp. "<<diskon<<endl;
    cout<<"Total Bayar  : Rp. "<<tot<<endl;
    cout<<"Bayar        : Rp. ";
    cin>>bayar;
    kembali=bayar-tot;
    cout<<"Kembali      : Rp. "<<kembali<<endl;

return 0;
}
