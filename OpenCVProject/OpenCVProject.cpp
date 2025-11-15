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
