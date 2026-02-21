#include<iostream>
using namespace std;
int main(){
    int n;
    cout << "Enter the number of rows: ";
    cin >> n;
    int m;
    cout << "Enter the number of column: ";
    cin >> m;
    char ch='A';
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout << ch << " ";
            ch = ch + 1;
        }
        cout << "\n";
    }
    cout << "After pattern: " << ch;
    return 0;
}