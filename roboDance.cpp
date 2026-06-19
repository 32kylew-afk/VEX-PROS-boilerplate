#include "main.h"
#include <iostream>

void moveDrive(int left, int right) {
    left_front.move(left);
    left_back.move(left);
    right_front.move(right);
    right_back.move(right);
}

void stopDrive() {
    moveDrive(0, 0);
}

void driveTimed(int left, int right, int timeMs) {
    moveDrive(left, right);
    pros::delay(timeMs);
    stopDrive();
    pros::delay(150);
}

void spinDance(int speed, int timeMs) {
    driveTimed(speed, -speed, timeMs);
}

void driveForward(int speed, int timeMs) {
    driveTimed(speed, speed, timeMs);
}

void driveBackward(int speed, int timeMs) {
    driveTimed(-speed, -speed, timeMs);
}

void smoothBackwardSkate() {
    driveTimed(-40, -70, 400);
    driveTimed(-55, -55, 200);
    driveTimed(-70, -40, 400);
    driveTimed(-55, -55, 200);
}

void wiggle(int times) {
    for (int i = 0; i < times; i++) {
        moveDrive(80, 20);
        pros::delay(120);

        moveDrive(20, 80);
        pros::delay(120);
    }

    stopDrive();
    pros::delay(250);
}

void moonwalk() {
    for (int i = 0; i < 3; i++) {
        smoothBackwardSkate();
        pros::delay(100);
    }
}

void danceRoutine() {

    spinDance(60, 500);
    pros::delay(300);

    spinDance(-60, 500);
    pros::delay(300);

    wiggle(8);
    pros::delay(300);

    driveForward(100, 800);
    pros::delay(250);

    spinDance(100, 800);
    pros::delay(200);

    spinDance(-100, 800);
    pros::delay(300);

    moonwalk();
    pros::delay(400);

    moveDrive(50, 90);
    pros::delay(900);

    moveDrive(90, 50);
    pros::delay(900);

    moveDrive(50, 90);
    pros::delay(900);

    moveDrive(90, 50);
    pros::delay(900);

    stopDrive();
    pros::delay(500);

    for (int i = 0; i < 10; i++) {
        moveDrive(100, -100);
        pros::delay(60);

        moveDrive(-100, 100);
        pros::delay(60);
    }

    stopDrive();
    pros::delay(400);

    for (int i = 0; i < 4; i++) {
        driveForward(127, 150);
        driveBackward(127, 150);
    }

    pros::delay(500);

    spinDance(127, 2000);

    stopDrive();

    std::cout << "PLS CLAP" << std::endl;
}