#include<iostream>
using namespace std;
int main()
{for(int i=1;i<=4;i++){
for(int j=1;j<=4-i;j++)
cout << " ";
for(int k=1;k<=(2*i)-1;k++)
cout << "*";
for(int l=1;l>=4-1;l++)
cout << "c";
cout <<endl;
}



    return 0;
}