#pragma once
class Point
{private :
	float x;
	float y;
	
public:
	Point(float x, float y);
	float distance(Point autre);
	void afficher();

};

