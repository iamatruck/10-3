#include <iostream>
#include <vector>
using namespace std;

int main() {

    vector<int> a;

    for(int i=0;i<1000;i++)
        a.push_back(i);

    a.resize(10);

    cout << "capacity truoc: " << a.capacity() << endl;

    vector<int>(a).swap(a);

    cout << "capacity sau: " << a.capacity() << endl;

}
