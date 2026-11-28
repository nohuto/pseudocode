/*
 * XREFs of ?IsSmallButtonModeEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x1801E0734
 * Callers:
 *     ?GetValue@TaskbarBadging@Taskbar@SystemSettings@@UEAA_NXZ @ 0x1801DEE20 (-GetValue@TaskbarBadging@Taskbar@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@TaskbarSmallButtons@Taskbar@SystemSettings@@UEAA_NXZ @ 0x1801DF060 (-GetValue@TaskbarSmallButtons@Taskbar@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsEnabled@TaskbarBadging@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801E0230 (-get_IsEnabled@TaskbarBadging@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::IsSmallButtonModeEnabled(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *this)
{
  return SHRegGetBoolValueFromHKCUHKLM(
           (LPCSTR)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           (LPCSTR)L"TaskbarSmallIcons");
}
