/*
 * XREFs of ?get_IsEnabled@TaskbarLock@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801B5250
 * Callers:
 *     <none>
 * Callees:
 *     ?AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x1801B5474 (-AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 *     ?IsTaskbarSizeMoveRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x1801B5688 (-IsTaskbarSizeMoveRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarLock::get_IsEnabled(
        SystemSettings::Taskbar::TaskbarLock *this,
        bool *a2)
{
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v3; // rcx
  bool v4; // bl

  v4 = 0;
  if ( !SystemSettings::Taskbar::TaskbarSettingsSingleton::AreTaskbarSettingsChangesRestricted(this) )
    v4 = !SystemSettings::Taskbar::TaskbarSettingsSingleton::IsTaskbarSizeMoveRestricted(v3);
  *a2 = v4;
  return 0LL;
}
