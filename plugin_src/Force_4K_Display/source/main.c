
#include <stdint.h>
#include "plugin_common.h"

/*
 * Force_4K_Display
 * Experimental GoldHEN plugin.
 *
 * This initial version is diagnostic only.
 * It does not force 4K HDMI output or modify display settings.
 */

attr_public const char *g_pluginName = "Force_4K_Display";
attr_public const char *g_pluginDesc = "Experimental display research";
attr_public const char *g_pluginAuth = "Community project";
attr_public uint32_t g_pluginVersion = 0x00000100;

int32_t attr_public plugin_load(int32_t argc, const char *argv[])
{
    final_printf("[Force_4K_Display] Plugin loaded.\n");
    final_printf("[Force_4K_Display] Diagnostic build only.\n");

    NotifyStatic(
        TEX_ICON_SYSTEM,
        "Force_4K_Display: diagnostic mode"
    );

    return 0;
}

int32_t attr_public plugin_unload(int32_t argc, const char *argv[])
{
    final_printf("[Force_4K_Display] Plugin unloaded.\n");
    return 0;
}
