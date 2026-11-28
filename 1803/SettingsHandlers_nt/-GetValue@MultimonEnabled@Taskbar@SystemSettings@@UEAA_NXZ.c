/*
 * XREFs of ?GetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAA_NXZ @ 0x1801DE950
 * Callers:
 *     ?EnsureValuesInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ @ 0x1801DE1B4 (-EnsureValuesInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ.c)
 *     ?GetValue@TaskbarLocation@Taskbar@SystemSettings@@AEAAKXZ @ 0x1801DEBE4 (-GetValue@TaskbarLocation@Taskbar@SystemSettings@@AEAAKXZ.c)
 *     ?get_IsEnabled@MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801DFB40 (-get_IsEnabled@MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801DFD30 (-get_IsEnabled@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetMultiMonTaskbarState@TrayCommon@@YA?AW4MultiMonTaskbarState@1@XZ @ 0x1801DE254 (-GetMultiMonTaskbarState@TrayCommon@@YA-AW4MultiMonTaskbarState@1@XZ.c)
 */

bool __fastcall SystemSettings::Taskbar::MultimonEnabled::GetValue(SystemSettings::Taskbar::MultimonEnabled *this)
{
  return (unsigned int)TrayCommon::GetMultiMonTaskbarState() == 2;
}
