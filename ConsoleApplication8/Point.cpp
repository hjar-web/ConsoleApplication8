#include "Point.h"
#include <math.h>
#include <iostream>
using namespace std;;

Point::Point(float x, float y)
{
	this->x = x;
	this->y = y;
}

float Point::distance(Point autre)
{
	
	float dx = this->x - autre.x; 
	float dy = this->y - autre.y;
	return sqrt(dx * dx + dy * dy);
}

void Point::afficher()
{
	cout << "(" << this->x << "," << this->y << ")" << endl;
}
