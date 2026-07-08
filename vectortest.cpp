#include <iostream>
#include <vector>
using namespace std;




int main(){
vector<int>vec = {2,5,1};
cout << "Vector size = " << vec.size() << endl;
vec.push_back(18);
vec.push_back(20);
cout << "After push back vector size = " << vec.size() << endl;
vec.pop_back();
cout << "After pop back vector size = " << vec.size() << endl;
cout << "Vec at position 2 = " << vec.at(2) << endl;

cout << "vec value = ";
for(int val : vec){

    cout  << val << " ";
}






return 0;
}