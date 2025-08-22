#include <iostream>
#include <vector>
using namespace std;

// Pangkat dan Faktorial Start
long long faktorial (int n){
    long long hasil = 1;
    for (int i = 1; i <= n; i++){
        hasil = hasil * i;
    }
    return hasil;
}

long long pangkat (int n, int p){
    long long hasil = 1;
    for (int i = 1; i <= p; i++){
        hasil = hasil * n;
    }
    return hasil;
}

void inputFaktorial(){
    int p;
    cout << "Masukkan Angka yang ingin difaktorialkan : ";
    cin >> p;
    cout << "Hasilnya adalah " << faktorial(p) << endl;
}



void inputPangkat(){
    int p,q;
    cout << "Masukkan Angka yang Ingin dipangkatkan : ";
    cin >> p;
    cout << "Masukkan Pangkatnya : ";
    cin >> q;
    cout << "Hasilnya adalah " << pangkat(q, p) << endl;
}

// pangkat dan faktorial end
// operasi dasar start

void kali (){
    int a = 0;
    int hasil = 1;
    cout << "Masukkan Jumlah Bilangan Yang ingin Dikali : ";
    cin >> a;
    vector<int> jBilangan(a); // buat array
    for (int i=0; i < a; i++){ 
        cout << "Masukkan Bilangan ke-" << i + 1 <<  " : ";
        cin >> jBilangan[i];
    }
    for (int i = 0; i < a; i++){
        hasil *= jBilangan[i];
    }
    cout << "Hasilnya adalah " << hasil << endl;
}

void bagi (){
    int a = 0;
    float hasil = 0;
    cout << "Masukkan Jumlah Bilangan Yang ingin DiBagi : ";
    cin >> a;
    vector<float> jBilangan(a); // buat array
    for (int i=0; i < a; i++){ 
        cout << "Masukkan Bilangan ke-" << i + 1 <<  " : ";
        cin >> jBilangan[i];
    }
    hasil = jBilangan[0] / jBilangan[1];
    for (int i = 2; i < a; i++){
        hasil /= jBilangan[i];
    }
    cout << "Hasilnya adalah " << hasil << endl;
}

void tambah (){
    int a = 0;
    int hasil = 0;
    cout << "Masukkan Jumlah Bilangan Yang ingin DiTambah : ";
    cin >> a;
    vector<int> jBilangan(a); // buat array
    for (int i=0; i < a; i++){ 
        cout << "Masukkan Bilangan ke-" << i + 1 <<  " : ";
        cin >> jBilangan[i];
    }
    for (int i = 0; i < a; i++){
        hasil += jBilangan[i];
    }
    cout << "Hasilnya adalah " << hasil << endl;
}

void kurang (){
    int a = 0;
    int hasil = 0;
    cout << "Masukkan Jumlah Bilangan Yang ingin DiKurang : ";
    cin >> a;
    vector<int> jBilangan(a); // buat array
    for (int i=0; i < a; i++){ 
        cout << "Masukkan Bilangan ke-" << i + 1 <<  " : ";
        cin >> jBilangan[i];
    }
    hasil = jBilangan[0] - jBilangan[1];
    for (int i = 2; i < a; i++){
        hasil -= jBilangan[i];
    }
    cout << "Hasilnya adalah " << hasil << endl;
}

//operasi dasar end

int main (){
    char pilihan;
    while(true){
        cout << "=============Kalkulator sederhana===========" << endl;
        cout << "1. penjumlahan " << endl;
        cout << "2. pengurangan " << endl;
        cout << "3. perkalian " << endl;
        cout << "4. pembagian " << endl;
        cout << "5. pangkat " << endl;
        cout << "6. Faktorial " << endl;
        cout << "7. Exit " << endl;
        cout << "Pilihan (1/2/3/4/5/6/7) : ";
        cin >> pilihan;
        switch (pilihan)
        {
        case '1':
            tambah();
            break;
        case '2':
            kurang();
            break;
        case '3':
            kali();
            break;
        case '4':
            bagi();
            break;
        case '5':
            inputPangkat();
            break;
        case '6':
            inputFaktorial();
            break;
        case '7':
            cout << "Terima Kasih :)" << endl;
            return 0;
        default:
            cout << "masukkan angka dengan benar!" << endl;
            break;
        }
    cin.ignore();
    cout << "Tekan Enter untuk Lanjut....... ";
    cin.get();
    system("cls");
    }
}

