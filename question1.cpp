#include <iostream>
using namespace std;

int main() {

int* sales = new int[100];


for(int i = 0; i < 100; i++) {
sales[i] = i;
}


int* temp = new int[200];


for(int i = 0; i < 100; i++) {
temp[i] = sales[i];
}

for(int i = 100; i < 200; i++) {
temp[i] = 0;
}



delete[] sales;
sales = temp;
 delete[] temp;
for(int i = 0; i < 200; i++) {
cout<<*sales+i<<" ";
}


return 0;
}

