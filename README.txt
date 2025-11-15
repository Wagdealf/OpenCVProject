📌 Project: Using OpenCV in C++
✔ Overview

In this project, I downloaded and configured OpenCV 4.12.0 to work with a C++ Console Application in Visual Studio 2022.
The goal was to demonstrate using OpenCV to access the computer’s camera, capture frames in real time, and display them in a window.

✔ Steps I Followed
1. Downloading OpenCV

I downloaded the pre-built Windows package of OpenCV and extracted it to:

C:\c++cource\opencv\

2. Configuring Visual Studio
Include Directory
C:\c++cource\opencv\build\include

Library Directory
C:\c++cource\opencv\build\x64\vc16\lib

Linker → Additional Dependencies (Debug)
opencv_world4120d.lib

3. Copying DLL Files

To run the program, I copied the following DLL files from:

C:\c++cource\opencv\build\x64\vc16\bin


Into the Visual Studio Debug folder:

OpenCVProject\x64\Debug\


Files copied include (main ones):

opencv_world4120d.dll

opencv_videoio_ffmpeg4120_64.dll

4. The Code
#include <iostream>
#include <opencv2/opencv.hpp>

int main() {
    cv::VideoCapture cam(0);
    if (!cam.isOpened()) {
        std::cout << "Camera not found!" << std::endl;
        return -1;
    }

    cv::Mat frame;

    while (true) {
        cam >> frame;

        if (frame.empty()) break;

        cv::imshow("Camera", frame);

        if (cv::waitKey(1) == 'q') break;
    }

    return 0;
}

5. Program Output

The application successfully opened the webcam.

Live video appeared in an OpenCV window.

Pressing q closes the program.

✔ Final Deliverables

The full C++ project files.

README.md documentation (this file).

Short demonstration video showing:

The running program

Camera feed

Explanation of what the project does

✔ Conclusion

This project demonstrates:

Correct installation of OpenCV

Proper configuration of include paths and libraries

Running a C++ program that uses OpenCV to capture and display video