#include "Color.hpp"

#include <istream>

Color::Color() = default;

Color::Color(double red, double green, double blue)
    : r{red}, g{green}, b{blue} {}

std::istream& operator>>(std::istream& stream, Color& color) {
    return stream >> color.r >> color.g >> color.b;
}

double Color::red() const {
    return r;
}

double Color::green() const {
    return g;
}

double Color::blue() const {
    return b;
}
