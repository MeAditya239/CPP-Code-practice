#include<iostream>
using namespace std;

int add(int, int);

int main() {
    int a,b,sum;
    cin>>a>>b;

    sum=add(a,b);
    cout<<sum;

    return 0;
}

int add(int x, int y) {
    int t = x+ y;
    return t;
}