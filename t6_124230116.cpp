#include <iostream>
#include <iomanip>
using namespace std;

typedef struct
{
	string nama;
	int nip, hari, gaji, total;
} data;

data org [100];
int main()
{
	string nama;
	int pilih, pilihan, i, jml, no, nip;
	char loop;
	do{
		cout<<"DATA GAJI PEGAWAI"<<endl;
		cout<<endl;
		cout<<"Pilih Menu : "<<endl;
		cout<<"1. Input Data \n2. Tampilkan Data \n3. Cari Data \n0. Keluar"<<endl;
		cout<<"Pilihan : ";
		cin>>pilih;
	
		switch (pilih){
			case 1:
				system("cls");
				cout<<"DATA GAJI PEGAWAI\n"<<endl;
				cout<<"Masukkan jumlah data : ";
				cin>>jml;
				for(i=0; i<jml; i++)
				{
					no = i+1;
					cout<<"\nData ke-"<<no<<" : "<<endl;
					cout<<"Nama \t\t: "; 
				    cin.ignore();
				    getline(cin,org[i].nama);
					cout<<"NIP  \t\t: "; cin>>org[i].nip;
					cout<<"Hari Kerja \t: "; cin>>org[i].hari;
					cout<<"Gaji per Hari   : "; cin>>org[i].gaji;
					org[i].total=org[i].hari*org[i].gaji;
					cout<<"Total gaji      : "<<org[i].total;
					cout<<endl;
				}
				break;
			case 2:
				system("cls");
				cout<<"DATA GAJI PEGAWAI\n"<<endl;
				cout<<"Masukkan jumlah data : "<<jml;
				for(i=0; i<jml; i++)
				{
					no = i+1;
					cout<<"\nData ke-"<<no<<" : "<<endl;
					cout<<"Nama \t\t: "<<org[i].nama;
					cout<<"\nNIP  \t\t: "<<org[i].nip;
					cout<<"\nHari Kerja \t: "<<org[i].hari;
					cout<<"\nGaji per Hari   : "<<org[i].gaji;
					cout<<"\nTotal gaji      : "<<org[i].total;
					cout<<endl;
				}
				break;
			case 3:
				system("cls");
				cout<<"DATA GAJI PEGAWAI\n"<<endl;
				cout<<"Pilih Parameter: "<<endl;
				cout<<"(1) Nama \n(2) NIP"<<endl;
				cout<<"Pilih : ";
				cin>>pilihan;
				
				cout<<endl;
				if(pilihan==1)
				{
					cout<<"Pencarian berdasarkan Nama"<<endl;
					cout<<"Nama : "; 
					cin.ignore();
					getline(cin, nama);
					
					int foundCount=0;
					for (int i=0; i<jml; i++)
					{
						if(org[i].nama == nama){
						foundCount++;
						}
					}
					
					if(foundCount == 0)
					{
						cout<<"Data tidak ditemukan."<<endl;
					}else{
						cout<<"Ditemukan sebanyak : "<<foundCount<<endl;
						for (int i=0; i<jml; i++)
						if(org[i].nama == nama)
						{
							cout << "Pada indeks array ke: " <<i<<endl;
						}
					}
			
					for (int i=0; i<jml; i++)
					{
						if(org[i].nama == nama){
						foundCount++;
						cout<<"\nData ke-"<<i+1<<" : "<<endl;
						cout<<"Nama \t\t: "<<org[i].nama;
						cout<<"\nNIP  \t\t: "<<org[i].nip;
						cout<<"\nHari Kerja \t: "<<org[i].hari;
						cout<<"\nGaji per Hari   : "<<org[i].gaji;
						cout<<"\nTotal gaji      : "<<org[i].total;
						cout<<endl;
						}
					}

				}else if (pilihan==2){
					cout<<"Pencarian berdasarkan NIP : "<<endl;
					cout<<"NIP : ";
					cin>>nip;
					
					int foundCount=0;
					for (int i=0; i<jml; i++)
					{
						if(org[i].nip == nip){
						foundCount++;
						}
					}
					
					if(foundCount == 0)
					{
						cout<<"Data tidak ditemukan."<<endl;
					}else{
						cout<<"Ditemukan sebanyak : "<<foundCount<<endl;
						for (int i=0; i<jml; i++)
						if(org[i].nip==nip)
						{
							cout << "Pada indeks array ke: " <<i<<endl;
						}
					
					}
									
					for (int i=0; i<jml; i++)
					{
						if(org[i].nip == nip){
						foundCount++;
						cout<<"\nData ke-"<<i+1<<" : "<<endl;
						cout<<"Nama \t\t: "<<org[i].nama;
						cout<<"\nNIP  \t\t: "<<org[i].nip;
						cout<<"\nHari Kerja \t: "<<org[i].hari;
						cout<<"\nGaji per Hari   : "<<org[i].gaji;
						cout<<"\nTotal gaji      : "<<org[i].total;
						cout<<endl;
						}
					}
				}else{
					cout<<"Parameter tidak valid."<<endl;
				}			
				break;
			case 0:
				exit(0);
				break;
		}
		cout<<endl;
		cout<<"\nIngin kembali ke menu? (Y/N): ";
		cin>>loop;
		system("cls");
	}while(loop == 'y' || loop == 'Y');
	system("cls"); 
	cout<<setfill('=')<<setw(48)<<'='<<endl;
	cout<<"Terima kasih telah menggunakan program ini :)"<<endl;
	cout<<endl;
	cout<<"Salam"<<endl;
	cout<<setfill('=')<<setw(48)<<'='<<endl;
	exit(0);
}
