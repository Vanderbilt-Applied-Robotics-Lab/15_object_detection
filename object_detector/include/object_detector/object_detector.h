#ifndef OBJECT_DETECTOR
#define OBJECT_DETECTOR

#include <rclcpp/rclcpp.hpp>
#include <sensor_msgs/msg/image.hpp>
#include <opencv2/opencv.hpp>
#include <memory>
#include <vector>
#include <cv_bridge/cv_bridge.h>

class ObjectDetector : public rclcpp::Node
{
public:
    /**
     * constructor
     * @param color The of the puck to track
     */
    ObjectDetector(const std::string color);

    /**
     * Destructor
     */
    ~ObjectDetector() = default;
private:
    /**
     * Callback for the /image_raw message
     * @param msg The message object
     */
    void imageCallback(sensor_msgs::msg::Image::SharedPtr msg);

    // Image 
    rclcpp::Subscription<sensor_msgs::msg::Image>::SharedPtr image_sub_;

    cv::Scalar lower_limit_;
    cv::Scalar upper_limit_;

};
#endif // OBJECT_DETECTOR