/*
 * XREFs of ?GetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAA_NXZ @ 0x1801B3BD0
 * Callers:
 *     ?EnsureValuesInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ @ 0x1801B34E4 (-EnsureValuesInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ.c)
 *     ?GetValue@TaskbarLocation@Taskbar@SystemSettings@@AEAAKXZ @ 0x1801B3E9C (-GetValue@TaskbarLocation@Taskbar@SystemSettings@@AEAAKXZ.c)
 *     ?get_IsEnabled@MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801B4F70 (-get_IsEnabled@MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801B5190 (-get_IsEnabled@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetMultiMonTaskbarState@TrayCommon@@YA?AW4MultiMonTaskbarState@1@XZ @ 0x1801B3588 (-GetMultiMonTaskbarState@TrayCommon@@YA-AW4MultiMonTaskbarState@1@XZ.c)
 */

bool __fastcall SystemSettings::Taskbar::MultimonEnabled::GetValue(SystemSettings::Taskbar::MultimonEnabled *this)
{
  return (unsigned int)TrayCommon::GetMultiMonTaskbarState() == 2;
}
