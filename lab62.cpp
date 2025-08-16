#include <iostream>
#include<vector>

using namespace std;

void reverse(vector<int>& vec);
void print(vector<int>& vec);

int main()
{
    vector<int>numbers = { 5,3,9,6,1,4 };

    cout << "Before Reverse : " << endl;
    print(numbers);

    reverse(numbers);

    cout << endl << "After Reverse : " << endl;
    print(numbers);

    return 0;
}

void reverse(vector<int>& vec) {
    int left = 0, right = vec.size() - 1;

    for (int i = 0;i < vec.size() / 2;++i) {
        int swap = vec.at(left);
        vec.at(left) = vec.at(right);
        vec.at(right) = swap;

        ++left;
        --right;
    }

}

void print(vector<int>& vec) {
    for (auto element : vec) {
        cout << element << " ";
    }
}