#include<iostream>
using namespace std;

int main(){
    int a = 10;
    cout<<a<<"\n";
    for(int  i =0; i<5; i++){
        for(int j=0; j<=i; j++){
            cout<<" * ";
        }
        cout<<endl;
    }
     for(int  i =0; i<5; i++){
        for(int j=5; j>=i; j--){
            cout<<" * ";
        }
        cout<<endl;
    }

    return 0;

}