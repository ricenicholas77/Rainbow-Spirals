#include "ofMain.h"
#include "Spiral.h"

Spiral::Spiral() {

	angle1 = 0;
	angle2 = 15;
	angle3 = 10;

	rotSpeed1 = ofMap(ofNoise(2.0), 0.0, 1.0, 2.0, 9.0);
	rotSpeed2 = ofMap(ofNoise(75.0), 0.0, 1.0, 75.0, 175.0);


	radius = 0;

	colors = {ofColor::fromHex(0xFF6496),ofColor::fromHex(0x638BFF),ofColor::fromHex(0x63FF74),ofColor::fromHex(0xFFD463)};

	t_max = floor(ofRandom(10, 50));
	i_max = floor(ofRandom(10, 50));
}

void Spiral::offClick() {
	radius = 0;
	angle1 = 0;
	angle2 = 15;
	angle3 = 10;

	t_max = floor(ofRandom(10, 50));
	i_max = floor(ofRandom(10, 50));
}

void Spiral::update() {
	angle1 += rotSpeed1;
	angle2 += rotSpeed2;
	angle3 += rotSpeed2;
}

void Spiral::display(int t_index, int i_index) const {
	ofPushMatrix();
	ofScale(ofMap(sin(0.002), -1, 1, 0.0001, 1.0001)); 
	int colorIndex = (t_index + i_index) % colors.size(); 
	ofColor baseColor = colors[colorIndex];
	ofSetColor(baseColor.r, baseColor.g, baseColor.b, 155);
	ofDrawRectangle(x * t_index, y * t_index, 100, 100);
	ofPopMatrix();
}

void Spiral::getPos(int t_index) {
    ofTranslate(ofGetMouseX() + t_index, ofGetMouseY() + t_index);

	radius = angle1 * 0.0002;
    x = radius * cos(angle1);
    y = radius * sin(angle1);
    ofRotateDeg(angle2);
    ofScale(ofMap(sin(0.2), -1, 1, 0.01, 1.001));
    ofRotateDeg(angle3);
}

void Spiral::onClick() {
	ofEnableBlendMode(OF_BLENDMODE_ALPHA);
	for (int t = 0; t < t_max; t++) {
		for (int i = 0; i < i_max; i++) {
			ofPushMatrix();
			getPos(t);
			display(t, i);
			ofPopMatrix();
			update();
		}
	}
}
