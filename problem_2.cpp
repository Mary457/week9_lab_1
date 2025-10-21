#include <iostream>
using namespace std;


int natural (int n ) {
    if (n==0)
        return 0;
    else {
        natural(n-1);
        cout<<n<<" ";
        return 0;
    }
}
int main() {

    cout<<natural(50)<<endl;

}
