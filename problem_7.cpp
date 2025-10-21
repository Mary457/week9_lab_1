#include <iostream>
using namespace std;


double series(int n) {
    if (n==0)
        return 0;
    else
        return 1.0/(n*(n+2)) + series(n-1);
}
int main() {
    cout<<series(2)<<endl;
    return 0;
}

