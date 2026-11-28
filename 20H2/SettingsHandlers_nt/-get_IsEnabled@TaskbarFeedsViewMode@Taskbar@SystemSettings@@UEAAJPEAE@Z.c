/*
 * XREFs of ?get_IsEnabled@TaskbarFeedsViewMode@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801807E0
 * Callers:
 *     <none>
 * Callees:
 *     ?AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x180185790 (-AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 *     ?IsFeedsAvailable@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x1801858A0 (-IsFeedsAvailable@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 *     ?IsFeedsEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x1801858E4 (-IsFeedsEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarFeedsViewMode::get_IsEnabled(
        SystemSettings::Taskbar::TaskbarFeedsViewMode *this,
        unsigned __int8 *a2)
{
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v3; // rcx
  unsigned __int8 IsFeedsEnabled; // bl
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v5; // rcx

  IsFeedsEnabled = 0;
  if ( !SystemSettings::Taskbar::TaskbarSettingsSingleton::AreTaskbarSettingsChangesRestricted(this)
    && SystemSettings::Taskbar::TaskbarSettingsSingleton::IsFeedsAvailable(v3) )
  {
    IsFeedsEnabled = SystemSettings::Taskbar::TaskbarSettingsSingleton::IsFeedsEnabled(v5);
  }
  *a2 = IsFeedsEnabled;
  return 0LL;
}
