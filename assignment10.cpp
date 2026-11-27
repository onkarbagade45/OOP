	#include <iostream>
	using namespace std;

	template<typename T >
	T compareValues ( T a,T b)
	{
	 if ( a>b)
	  return a;
	else
	 return b;
	}
	 int main ()
	 {
	  cout<<"Higher Student Marks:"<<compareValues(92,56)<<endl;
	  cout<<"Higher Prouct Price:"<<compareValues(150.8f,200.5f)<<endl;
	  cout<<"Higher  Sensor Reading:"<<compareValues(192.3f,556.6f)<<endl;

	  return 0;
	 }
