#include <iostream>
using namespace std;

int mbledhja(int nr){
    int shuma = 0;
    int shifra;

    while(nr > 0){
        shifra = nr % 10;
        shuma = shuma + shifra;

        cout<<"Shifra eshte: "<<shifra<<endl;
        cout<<"Shuma aktuale eshte: "<<shuma<<endl;

        nr = nr / 10;
    }

    return shuma;
}

int main(){
    int nr = 532;
    int shuma;

    cout<<"Numri eshte: "<<nr<<endl;

    shuma = mbledhja(nr);

    cout<<"Shuma perfundimtare eshte: "<<shuma;

    return 0;
}
