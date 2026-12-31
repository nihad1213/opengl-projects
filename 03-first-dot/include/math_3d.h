#pragma once

#include <GL/glew.h>

struct Vector3f {
    GLfloat x;
    GLfloat y;
    GLfloat z;

    Vector3f()
        : x(0.0f), y(0.0f), z(0.0f) {}

    Vector3f(GLfloat x, GLfloat y, GLfloat z)
        : x(x), y(y), z(z) {}
};