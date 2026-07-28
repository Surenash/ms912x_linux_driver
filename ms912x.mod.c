#include <linux/module.h>
#include <linux/export-internal.h>
#include <linux/compiler.h>

MODULE_INFO(name, KBUILD_MODNAME);

__visible struct module __this_module
__section(".gnu.linkonce.this_module") = {
	.name = KBUILD_MODNAME,
	.init = init_module,
#ifdef CONFIG_MODULE_UNLOAD
	.exit = cleanup_module,
#endif
	.arch = MODULE_ARCH_INIT,
};



static const struct modversion_info ____versions[]
__used __section("__versions") = {
	{ 0xc2ccdd1e, "__init_swait_queue_head" },
	{ 0x00c80e73, "drm_atomic_helper_shutdown" },
	{ 0x3fc0ae15, "usb_register_driver" },
	{ 0x69f540b9, "usb_sg_init" },
	{ 0x59c5f726, "drm_edid_free" },
	{ 0xacac6336, "memcpy_fromio" },
	{ 0xc3d97b43, "drm_gem_simple_kms_begin_shadow_fb_access" },
	{ 0xfbe7861b, "memcpy" },
	{ 0xcb8b6ec6, "kfree" },
	{ 0x2352b148, "timer_delete_sync" },
	{ 0x0878e8f9, "drmm_mode_config_init" },
	{ 0x11f4259a, "_raw_spin_lock_irqsave" },
	{ 0xd7a59a65, "vmalloc_32_noprof" },
	{ 0xd272d446, "__fentry__" },
	{ 0xd5957698, "usb_sg_cancel" },
	{ 0x4203b41b, "drm_edid_connector_update" },
	{ 0xbd03ed67, "__ref_stack_chk_guard" },
	{ 0xd272d446, "__stack_chk_fail" },
	{ 0x6510eb53, "drm_atomic_helper_commit" },
	{ 0x850f5c5a, "put_device" },
	{ 0xff0a365a, "drm_atomic_helper_check" },
	{ 0x53431035, "drm_atomic_helper_connector_destroy_state" },
	{ 0x4572ca76, "drm_gem_mmap" },
	{ 0x6331a390, "drm_ioctl" },
	{ 0x90a48d82, "__ubsan_handle_out_of_bounds" },
	{ 0x31530bcb, "drm_gem_simple_kms_destroy_shadow_plane_state" },
	{ 0x1c669921, "drm_dev_unplug" },
	{ 0xf1700261, "drm_connector_init" },
	{ 0xe343f933, "drm_mode_config_helper_suspend" },
	{ 0x5756f161, "usb_intf_get_dma_device" },
	{ 0xe268347e, "drm_atomic_helper_damage_merged" },
	{ 0x32feeafc, "mod_timer" },
	{ 0xc1cd8d94, "noop_llseek" },
	{ 0x5f89e7b4, "drm_read" },
	{ 0x7da4c088, "drm_edid_connector_add_modes" },
	{ 0x58f60a71, "drm_gem_fb_create_with_dirty" },
	{ 0xbd03ed67, "random_kmalloc_seed" },
	{ 0xc9e0b93e, "usb_control_msg" },
	{ 0x77973c66, "drm_edid_read_custom" },
	{ 0x645ed827, "usb_deregister" },
	{ 0xe54e0a6b, "__fortify_panic" },
	{ 0x2521d370, "drm_dev_exit" },
	{ 0x444885a7, "_raw_spin_unlock_irqrestore" },
	{ 0x204c60ed, "drm_client_setup" },
	{ 0x158e0b68, "sg_alloc_table_from_pages_segment" },
	{ 0xb02b20e9, "__devm_drm_dev_alloc" },
	{ 0x003f084b, "_dev_warn" },
	{ 0xd272d446, "__x86_return_thunk" },
	{ 0x3b4681ab, "drm_atomic_helper_connector_duplicate_state" },
	{ 0x04b9dd40, "drm_simple_display_pipe_init" },
	{ 0xaef1f20d, "system_long_wq" },
	{ 0x4e323e2b, "drm_connector_cleanup" },
	{ 0x058c185a, "jiffies" },
	{ 0xb2c540ea, "drm_gem_simple_kms_duplicate_shadow_plane_state" },
	{ 0xf1de9e85, "vfree" },
	{ 0x009eaba9, "drm_gem_fb_begin_cpu_access" },
	{ 0x4574d0c7, "__kmalloc_cache_noprof" },
	{ 0x2d88a3ab, "cancel_work_sync" },
	{ 0x66e5e5a8, "drm_helper_probe_single_connector_modes" },
	{ 0x321ea0aa, "drm_gem_prime_import_dev" },
	{ 0xe14fde4e, "drm_gem_simple_kms_reset_shadow_plane" },
	{ 0x02f9bbf0, "timer_init_key" },
	{ 0x17e38a69, "drm_atomic_helper_connector_reset" },
	{ 0x8e838bed, "drm_mode_config_reset" },
	{ 0xe4de56b4, "__ubsan_handle_load_invalid_value" },
	{ 0xd5957698, "usb_sg_wait" },
	{ 0xe343f933, "drm_mode_config_helper_resume" },
	{ 0x31530bcb, "drm_gem_simple_kms_end_shadow_fb_access" },
	{ 0x6331a390, "drm_compat_ioctl" },
	{ 0xfdbebc2b, "drm_dev_register" },
	{ 0xc4fee520, "kmalloc_caches" },
	{ 0x66ca6e77, "drm_release" },
	{ 0x6c9b8ae1, "drm_kms_helper_poll_fini" },
	{ 0x66ca6e77, "drm_open" },
	{ 0x6b720f69, "drm_mode_vrefresh" },
	{ 0xf1f42175, "drm_poll" },
	{ 0xff27302a, "drm_gem_fb_end_cpu_access" },
	{ 0x8c49da61, "drm_dev_enter" },
	{ 0xe1b0a92a, "wait_for_completion_timeout" },
	{ 0x6c9b8ae1, "drm_kms_helper_poll_init" },
	{ 0xd710adbf, "__kmalloc_noprof" },
	{ 0xd36c6e5e, "drm_plane_enable_fb_damage_clips" },
	{ 0x21eb17ef, "drm_gem_get_unmapped_area" },
	{ 0x1ec601f7, "vmalloc_to_page" },
	{ 0x62cbec20, "complete" },
	{ 0x49733ad6, "queue_work_on" },
	{ 0x02d644d5, "drm_gem_shmem_dumb_create" },
	{ 0xd648ae19, "sg_free_table" },
	{ 0xe9196a28, "module_layout" },
};

static const u32 ____version_ext_crcs[]
__used __section("__version_ext_crcs") = {
	0xc2ccdd1e,
	0x00c80e73,
	0x3fc0ae15,
	0x69f540b9,
	0x59c5f726,
	0xacac6336,
	0xc3d97b43,
	0xfbe7861b,
	0xcb8b6ec6,
	0x2352b148,
	0x0878e8f9,
	0x11f4259a,
	0xd7a59a65,
	0xd272d446,
	0xd5957698,
	0x4203b41b,
	0xbd03ed67,
	0xd272d446,
	0x6510eb53,
	0x850f5c5a,
	0xff0a365a,
	0x53431035,
	0x4572ca76,
	0x6331a390,
	0x90a48d82,
	0x31530bcb,
	0x1c669921,
	0xf1700261,
	0xe343f933,
	0x5756f161,
	0xe268347e,
	0x32feeafc,
	0xc1cd8d94,
	0x5f89e7b4,
	0x7da4c088,
	0x58f60a71,
	0xbd03ed67,
	0xc9e0b93e,
	0x77973c66,
	0x645ed827,
	0xe54e0a6b,
	0x2521d370,
	0x444885a7,
	0x204c60ed,
	0x158e0b68,
	0xb02b20e9,
	0x003f084b,
	0xd272d446,
	0x3b4681ab,
	0x04b9dd40,
	0xaef1f20d,
	0x4e323e2b,
	0x058c185a,
	0xb2c540ea,
	0xf1de9e85,
	0x009eaba9,
	0x4574d0c7,
	0x2d88a3ab,
	0x66e5e5a8,
	0x321ea0aa,
	0xe14fde4e,
	0x02f9bbf0,
	0x17e38a69,
	0x8e838bed,
	0xe4de56b4,
	0xd5957698,
	0xe343f933,
	0x31530bcb,
	0x6331a390,
	0xfdbebc2b,
	0xc4fee520,
	0x66ca6e77,
	0x6c9b8ae1,
	0x66ca6e77,
	0x6b720f69,
	0xf1f42175,
	0xff27302a,
	0x8c49da61,
	0xe1b0a92a,
	0x6c9b8ae1,
	0xd710adbf,
	0xd36c6e5e,
	0x21eb17ef,
	0x1ec601f7,
	0x62cbec20,
	0x49733ad6,
	0x02d644d5,
	0xd648ae19,
	0xe9196a28,
};
static const char ____version_ext_names[]
__used __section("__version_ext_names") =
	"__init_swait_queue_head\0"
	"drm_atomic_helper_shutdown\0"
	"usb_register_driver\0"
	"usb_sg_init\0"
	"drm_edid_free\0"
	"memcpy_fromio\0"
	"drm_gem_simple_kms_begin_shadow_fb_access\0"
	"memcpy\0"
	"kfree\0"
	"timer_delete_sync\0"
	"drmm_mode_config_init\0"
	"_raw_spin_lock_irqsave\0"
	"vmalloc_32_noprof\0"
	"__fentry__\0"
	"usb_sg_cancel\0"
	"drm_edid_connector_update\0"
	"__ref_stack_chk_guard\0"
	"__stack_chk_fail\0"
	"drm_atomic_helper_commit\0"
	"put_device\0"
	"drm_atomic_helper_check\0"
	"drm_atomic_helper_connector_destroy_state\0"
	"drm_gem_mmap\0"
	"drm_ioctl\0"
	"__ubsan_handle_out_of_bounds\0"
	"drm_gem_simple_kms_destroy_shadow_plane_state\0"
	"drm_dev_unplug\0"
	"drm_connector_init\0"
	"drm_mode_config_helper_suspend\0"
	"usb_intf_get_dma_device\0"
	"drm_atomic_helper_damage_merged\0"
	"mod_timer\0"
	"noop_llseek\0"
	"drm_read\0"
	"drm_edid_connector_add_modes\0"
	"drm_gem_fb_create_with_dirty\0"
	"random_kmalloc_seed\0"
	"usb_control_msg\0"
	"drm_edid_read_custom\0"
	"usb_deregister\0"
	"__fortify_panic\0"
	"drm_dev_exit\0"
	"_raw_spin_unlock_irqrestore\0"
	"drm_client_setup\0"
	"sg_alloc_table_from_pages_segment\0"
	"__devm_drm_dev_alloc\0"
	"_dev_warn\0"
	"__x86_return_thunk\0"
	"drm_atomic_helper_connector_duplicate_state\0"
	"drm_simple_display_pipe_init\0"
	"system_long_wq\0"
	"drm_connector_cleanup\0"
	"jiffies\0"
	"drm_gem_simple_kms_duplicate_shadow_plane_state\0"
	"vfree\0"
	"drm_gem_fb_begin_cpu_access\0"
	"__kmalloc_cache_noprof\0"
	"cancel_work_sync\0"
	"drm_helper_probe_single_connector_modes\0"
	"drm_gem_prime_import_dev\0"
	"drm_gem_simple_kms_reset_shadow_plane\0"
	"timer_init_key\0"
	"drm_atomic_helper_connector_reset\0"
	"drm_mode_config_reset\0"
	"__ubsan_handle_load_invalid_value\0"
	"usb_sg_wait\0"
	"drm_mode_config_helper_resume\0"
	"drm_gem_simple_kms_end_shadow_fb_access\0"
	"drm_compat_ioctl\0"
	"drm_dev_register\0"
	"kmalloc_caches\0"
	"drm_release\0"
	"drm_kms_helper_poll_fini\0"
	"drm_open\0"
	"drm_mode_vrefresh\0"
	"drm_poll\0"
	"drm_gem_fb_end_cpu_access\0"
	"drm_dev_enter\0"
	"wait_for_completion_timeout\0"
	"drm_kms_helper_poll_init\0"
	"__kmalloc_noprof\0"
	"drm_plane_enable_fb_damage_clips\0"
	"drm_gem_get_unmapped_area\0"
	"vmalloc_to_page\0"
	"complete\0"
	"queue_work_on\0"
	"drm_gem_shmem_dumb_create\0"
	"sg_free_table\0"
	"module_layout\0"
;

MODULE_INFO(depends, "");

MODULE_ALIAS("usb:v534Dp6021d*dc*dsc*dp*ic*isc*ip*in*");
MODULE_ALIAS("usb:v534Dp0821d*dc*dsc*dp*ic*isc*ip*in*");
MODULE_ALIAS("usb:v345Fp9132d*dc*dsc*dp*ic*isc*ip*in*");

MODULE_INFO(srcversion, "A9201571ADC30D81E60DA62");
