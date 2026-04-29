	/*#include<iostream>
	using namespace std;

	class rect;
	bool equals(rect r, rect s);

	class rect {
		int width, height;
	public:
		rect(int weight, int height) {
			this->width = width;
			this->height = height;
		}
		friend bool equals(rect r, rect s);
	};

	bool equals(rect r, rect s){
		if (r.width == s.width && r.height == s.height)return true;
		else return false;
	}

	int main() {
		rect a(3, 4), b(4, 5);
		if (equals(a, b))cout << "equal" << endl;
		else cout << "not equal" << endl;
	}
#include<iostream>
using namespace std;
class rect;

class rectmanager {
public:
	bool equals(rect r, rect s) {
		
	}
	void copy(rect& dest, rect& src);
};

class rect {
	int weight, height;
public:
	rect(int width, int heigjt) {
		this->width = width; this->height = height;
	}
	friend rectmanager;

};
#include <iostream>
using namespace std;
class Power {
int kick;
int punch;
public:
Power(int kick = 0, int punch = 0) {
this->kick = kick; this->punch = punch;
}
void show();
Power& operator << (int n); 
};
void Power::show() {
cout << "kick=" << kick << ',' << "punch=" << punch << endl;
}
Power& Power::operator <<(int n) {
kick += n;
punch += n;
return *this;} // 
int main() {
Power a(1, 2);
a << 3 << 5 << 6;
a.show();
*/

