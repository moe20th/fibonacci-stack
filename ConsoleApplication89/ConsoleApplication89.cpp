#include <iostream>
#include <stack>
using namespace std;
int main(){
	int length;
	cout << "Enter length of series: ";
	cin >> length;
	stack <int> st;
	st.push(0);
	st.push(1);
	cout << "0 1 ";
	int temp1, temp2;
	for (int i = 2; i < length; i++) {
		temp1 = st.top();
		st.pop();
		temp2 = temp1 + st.top();
		st.push(temp1);
		st.push(temp2);
		cout << temp2 << " ";
	}
	cout << endl;
}

