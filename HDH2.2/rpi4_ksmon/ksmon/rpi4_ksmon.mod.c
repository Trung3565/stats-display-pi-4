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
	{ 0x56e83a64, "platform_device_put" },
	{ 0x55aaac85, "ssd1306_is_ready" },
	{ 0xb980dc42, "tracepoint_probe_unregister" },
	{ 0x96501a94, "gpiod_set_value" },
	{ 0xc60d0620, "__num_online_cpus" },
	{ 0xb58aeaab, "kernel_cpustat" },
	{ 0x6106f7fb, "proc_create" },
	{ 0x656e4a6e, "snprintf" },
	{ 0x9300ac8c, "seq_lseek" },
	{ 0x34749417, "synchronize_srcu" },
	{ 0x34db050b, "_raw_spin_lock_irqsave" },
	{ 0x341dbfa3, "__per_cpu_offset" },
	{ 0xe94986d6, "sched_clock" },
	{ 0x92997ed8, "_printk" },
	{ 0xf0fdf6cb, "__stack_chk_fail" },
	{ 0xb2fcb56d, "queue_delayed_work_on" },
	{ 0x476b165a, "sized_strscpy" },
	{ 0x6091797f, "synchronize_rcu" },
	{ 0x23e91bcc, "platform_device_unregister" },
	{ 0xa7dd0a23, "thermal_zone_get_temp" },
	{ 0xcc3bfc6c, "platform_device_add" },
	{ 0x25dfac11, "platform_device_alloc" },
	{ 0xd35cce70, "_raw_spin_unlock_irqrestore" },
	{ 0xe83d3e09, "ssd1306_flush" },
	{ 0xf957ff2d, "tracepoint_srcu" },
	{ 0xdcb764ad, "memset" },
	{ 0xe2d5255a, "strcmp" },
	{ 0x40c7247c, "si_meminfo" },
	{ 0x661256ad, "seq_read" },
	{ 0x9fa7184a, "cancel_delayed_work_sync" },
	{ 0xc6f46339, "init_timer_key" },
	{ 0x3250fd9c, "devm_gpiod_get" },
	{ 0xa0e24b52, "remove_proc_entry" },
	{ 0xb43f9365, "ktime_get" },
	{ 0xb70166e7, "seq_printf" },
	{ 0xa22dbce9, "thermal_zone_get_zone_by_name" },
	{ 0xffeedf6a, "delayed_work_timer_fn" },
	{ 0x10139ad8, "single_release" },
	{ 0x2063d6df, "ssd1306_clear" },
	{ 0xc2d1130f, "ssd1306_draw_string" },
	{ 0x71c90ddc, "single_open" },
	{ 0xa9df53d, "for_each_kernel_tracepoint" },
	{ 0x5b50af89, "tracepoint_probe_register" },
	{ 0x2d3385d3, "system_wq" },
	{ 0x474e54d2, "module_layout" },
};

MODULE_INFO(depends, "rpi4_ssd1306");


MODULE_INFO(srcversion, "3A6929FFE5D5240A53A6059");
