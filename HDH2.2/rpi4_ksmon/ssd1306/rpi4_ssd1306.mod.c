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

KSYMTAB_FUNC(ssd1306_clear, "_gpl", "");
KSYMTAB_FUNC(ssd1306_draw_pixel, "_gpl", "");
KSYMTAB_FUNC(ssd1306_draw_char, "_gpl", "");
KSYMTAB_FUNC(ssd1306_draw_string, "_gpl", "");
KSYMTAB_FUNC(ssd1306_flush, "_gpl", "");
KSYMTAB_FUNC(ssd1306_is_ready, "_gpl", "");

SYMBOL_CRC(ssd1306_clear, 0x2063d6df, "_gpl");
SYMBOL_CRC(ssd1306_draw_pixel, 0x88c6684a, "_gpl");
SYMBOL_CRC(ssd1306_draw_char, 0xe41c0886, "_gpl");
SYMBOL_CRC(ssd1306_draw_string, 0xc2d1130f, "_gpl");
SYMBOL_CRC(ssd1306_flush, 0xe83d3e09, "_gpl");
SYMBOL_CRC(ssd1306_is_ready, 0x55aaac85, "_gpl");

static const struct modversion_info ____versions[]
__used __section("__versions") = {
	{ 0x4dfa8d4b, "mutex_lock" },
	{ 0xdcb764ad, "memset" },
	{ 0x3213f038, "mutex_unlock" },
	{ 0xfa2cdc12, "i2c_transfer_buffer_flags" },
	{ 0xf0fdf6cb, "__stack_chk_fail" },
	{ 0xfff99703, "_dev_err" },
	{ 0x40b2d382, "i2c_register_driver" },
	{ 0x9d82fcf4, "i2c_del_driver" },
	{ 0x7a6db5b5, "kmalloc_caches" },
	{ 0x5443de3e, "__kmalloc_cache_noprof" },
	{ 0x4829a47e, "memcpy" },
	{ 0xf0e014, "i2c_transfer" },
	{ 0x37a0cba, "kfree" },
	{ 0x8c19fc20, "_dev_warn" },
	{ 0xe81e69cc, "_dev_info" },
	{ 0x36a78de3, "devm_kmalloc" },
	{ 0xcefb0c9f, "__mutex_init" },
	{ 0x474e54d2, "module_layout" },
};

MODULE_INFO(depends, "");

MODULE_ALIAS("i2c:ssd1306");
MODULE_ALIAS("of:N*T*Csolomon,ssd1306");
MODULE_ALIAS("of:N*T*Csolomon,ssd1306C*");

MODULE_INFO(srcversion, "85AA6BDBF9D769D073160C6");
