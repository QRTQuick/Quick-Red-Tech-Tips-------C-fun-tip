#include <iostream>

using namespace std;
int main(int argc, char** argv) {
int x = 10;
int* p =&x;
cout << *p;	
*p = 20;
cout << x;
	return 0;
}
