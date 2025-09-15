# libretro_vulkan_module_c

# License: MIT

# Information:
  This sample build for libretro core vulkan triangle. The src file is from https://github.com/libretro/libretro-samples/tree/master/video/vulkan/vk_rendering

  To able compile CMake build into library to run retroarch which compile into for .dll( windows ) or .so( linux ) .

  This use libretro core api to access vulkan graphics from Retroarch launcher which will check graphic settings to run application.

# gl version:
- version es 310 
- to be compactible to all devices.

# Reqiured:
- cmake
- msys64
- vulkan sdk to compile shaders.

# Compile shader:
  windows

```
@echo off
setlocal
set VULKAN_VERSION=1.4.313.0
set VULKAN_Path=C:\VulkanSDK\%VULKAN_VERSION%\Bin\glslangValidator.exe
echo path "%VULKAN_Path%"

%VULKAN_Path% -V --vn triangle_vert shaders/triangle.vert -o include/triangle_vert.h
%VULKAN_Path% -V --vn triangle_frag shaders/triangle.frag -o include/triangle_frag.h

endlocal
```

# Credits and Refs:
- https://github.com/libretro/libretro-samples/tree/master/video/vulkan/vk_rendering
- https://github.com/libretro/libretro-common/blob/master/vulkan/vulkan_symbol_wrapper.c
