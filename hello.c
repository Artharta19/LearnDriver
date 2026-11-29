#include <linux/init.h>
#include <linux/module.h>
#include <linux/kernel.h>
#include <linux/moduleparam.h>

static char *name = "World";
static int count = 1;

module_param(name, charp, 0644);
MODULE_PARM_DESC(name, "Nama yang akan disapa saat module dimuat");

module_param(count, int, 0644);
MODULE_PARM_DESC(count, "Jumlah pengulangan sapaan");

static int __init hello_init(void)
{
	int i;

	for (i = 0; i < count; i++) {
		pr_info("hello: [%d] Halo, %s!\n", i + 1, name);
	}
	return 0;
}

static void __exit hello_exit(void)
{
	pr_info("hello: Sampai jumpa, %s!\n", name);
}

module_init(hello_init);
module_exit(hello_exit);

MODULE_LICENSE("MIT");
MODULE_AUTHOR("Artharta");
MODULE_DESCRIPTION("Contoh Linux kernel module dengan parameter");