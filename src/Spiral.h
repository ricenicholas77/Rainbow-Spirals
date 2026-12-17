#pragma once

#ifndef Spiral_h
#define Spiral_h

#include "ofMain.h"
#include <stdio.h>
class Spiral {
public:
	Spiral();

	float x;
	float y;

	float angle1;
	float angle2;
	float angle3;

	float rotSpeed1;
	float rotSpeed2;

	float radius;

	int t_max;
	int i_max;

	std::vector<ofColor> colors;

	void offClick();
	void update();
	void display(int t_index, int i_index) const;
	void getPos(int t_index);
	void onClick();
};

#endif
