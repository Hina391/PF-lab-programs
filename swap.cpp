#include<iostream>
using namespace std;
int main()
{ 
int first  = 3;
int second = 8;
 
int temp = first;
first    = second;
second   = temp;
 
cout << first << ' ' << second << '\n';

return 0;
}
