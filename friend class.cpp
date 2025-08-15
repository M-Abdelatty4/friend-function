#include<iostream>
using namespace std;
class crectangle {
private:
	int width;
	int height;
	friend crectangle dublicate(crectangle);
public:
	void set_values(int, int);
	int area() {
		return (width * height);
	}

};
void crectangle::set_values(int a, int b) {
	width = a;
	height = b;
}
crectangle dublicate(crectangle r) {
	crectangle t;
	t.width = r.width * 2;
	t.height = r.height * 2;
	return t;
}

void  main() {
	crectangle e,e2;
	e.set_values(2, 3);

	cout<< e.area()<<endl;
	e2 = dublicate(e);

	cout << e2.area();
	 


}