#pragma once
#include "Painter.hpp"
#include "Point.hpp"
#include "Velocity.hpp"

class Ball {
public:
    Ball(Velocity velocity, Point center, double radius, Color color, bool collidable = true)
        : velocity(velocity), center(center), radius(radius), color(color), collidable(collidable) {
        mass = (4. / 3.) * M_PI * std::pow(radius, 3);
    };

    void setVelocity(const Velocity& velocity);
    Velocity getVelocity() const;
    void draw(Painter& painter) const;
    void setCenter(const Point& center);
    Point getCenter() const;
    double getRadius() const;
    double getMass() const;
    bool isCollidable() const;

private:
    Velocity velocity;
    Point center;
    double radius;
    double mass;
    Color color;
    bool collidable;
};
