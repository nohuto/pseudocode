/*
 * XREFs of ?AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x1801B4744
 * Callers:
 *     ?get_IsEnabled@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x180072470 (-get_IsEnabled@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801B4240 (-get_IsEnabled@MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@MultimonEnabled@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801B4280 (-get_IsEnabled@MultimonEnabled@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@ShoulderTap@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801B42D0 (-get_IsEnabled@ShoulderTap@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@ShoulderTapAudio@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801B4320 (-get_IsEnabled@ShoulderTapAudio@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@TaskbarAeroPeek@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801B4370 (-get_IsEnabled@TaskbarAeroPeek@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@TaskbarAutoHide@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801B43F0 (-get_IsEnabled@TaskbarAutoHide@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@TaskbarBadging@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801B4420 (-get_IsEnabled@TaskbarBadging@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801B4460 (-get_IsEnabled@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801B44D0 (-get_IsEnabled@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@TaskbarLock@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801B4520 (-get_IsEnabled@TaskbarLock@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@TaskbarPeople@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801B4560 (-get_IsEnabled@TaskbarPeople@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@TaskbarSmallButtons@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801B45A0 (-get_IsEnabled@TaskbarSmallButtons@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@WinXCommandPrompt@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801B45F0 (-get_IsEnabled@WinXCommandPrompt@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::AreTaskbarSettingsChangesRestricted(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *this,
        const CHAR *a2)
{
  return SHWindowsPolicy(&POLID_TaskbarLockAll, a2);
}
