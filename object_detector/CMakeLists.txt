cmake_minimum_required(VERSION 3.8)
project(object_detector)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# find dependencies
find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(sensor_msgs REQUIRED)
find_package(cv_bridge REQUIRED)
find_package(OpenCV REQUIRED COMPONENTS
    core
    imgproc
    calib3d
)
find_package(Eigen3 REQUIRED)

## INCLUDE(S)
include_directories(include)

# executables
add_executable(object_detector src/object_detector.cpp)

# dependencies
ament_target_dependencies(object_detector
  rclcpp
  sensor_msgs
  cv_bridge
)

target_link_libraries(object_detector
    ${OpenCV_LIBS}
)

# Install launch files.
install(DIRECTORY
  launch
  DESTINATION share/${PROJECT_NAME}/
)

install(TARGETS object_detector
  DESTINATION lib/${PROJECT_NAME})


ament_package()
