#include <iostream>

using namespace std;

//prosedur gak punya nilai kembalian, gak bisa memproses kembali, hanya bisa memanggil
void siswa(){
    string nama = "Alex";
    string jenis_kel = "Jantan";
    cout << nama << endl;
    cout << jenis_kel << endl;
 }

//fungsi bisa memprosesnya kembali
string siswi(){
    string nama = "Alexa";
    string gender = "Betina";

    return nama+gender;
}

int main(){
    siswa();
    cout << siswi()<<endl;
}


