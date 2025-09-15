#ifndef MODULE_VULKAN_H
#define MODULE_VULKAN_H

#include "vulkan/vulkan_symbol_wrapper.h"
#include "libretro_vulkan.h"
#include "libretro.h" // Added for retro_environment_t

#define MAX_SYNC 8

// Structure for a Vulkan buffer
struct buffer {
    VkBuffer buffer;
    VkDeviceMemory memory;
};

// Vulkan data structure
struct vulkan_data {
    unsigned index;
    unsigned num_swapchain_images;
    uint32_t swapchain_mask;
    struct buffer vbo;
    struct buffer ubo[MAX_SYNC];

    VkPhysicalDeviceMemoryProperties memory_properties;
    VkPhysicalDeviceProperties gpu_properties;

    VkDescriptorSetLayout set_layout;
    VkDescriptorPool desc_pool;
    VkDescriptorSet desc_set[MAX_SYNC];

    VkPipelineCache pipeline_cache;
    VkPipelineLayout pipeline_layout;
    VkRenderPass render_pass;
    VkPipeline pipeline;

    struct retro_vulkan_image images[MAX_SYNC];
    VkDeviceMemory image_memory[MAX_SYNC];
    VkFramebuffer framebuffers[MAX_SYNC];
    VkCommandPool cmd_pool[MAX_SYNC];
    VkCommandBuffer cmd[MAX_SYNC];
};

// Global Vulkan data and interface
extern struct vulkan_data vk;
extern const struct retro_hw_render_interface_vulkan *vulkan;
extern retro_environment_t environ_cb; // Added for environment callback

// Function prototypes
void vulkan_init(void);
void vulkan_deinit(void);
void vulkan_render(unsigned width, unsigned height);
struct buffer vulkan_create_buffer(const void *initial, size_t size, VkBufferUsageFlags usage);
uint32_t vulkan_find_memory_type_from_requirements(uint32_t device_requirements, uint32_t host_requirements);
void vulkan_update_ubo(void);
void vulkan_context_reset(void);
void vulkan_context_destroy(void);
bool vulkan_init_hw_context(struct retro_hw_render_callback *hw_render, retro_environment_t environ_cb);
const VkApplicationInfo *get_application_info(void); // Added for application info

#endif // MODULE_VULKAN_H