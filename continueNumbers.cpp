#include<iostream>
using namespace std;
int main(){
    int n;
    cout << "Enter the number of rows: ";
    cin >> n;
    int m;
    cout << "Enter the number of column: ";
    cin >> m;
    int num = 1;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout << num << " ";
            num++;
        }
        cout << "\n";
    }
    cout << "After pattern: " << num;
    return 0;
}