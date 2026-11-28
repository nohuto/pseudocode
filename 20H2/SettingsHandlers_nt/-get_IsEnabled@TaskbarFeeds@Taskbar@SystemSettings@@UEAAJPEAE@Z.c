/*
 * XREFs of ?get_IsEnabled@TaskbarFeeds@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x180180400
 * Callers:
 *     <none>
 * Callees:
 *     ?AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x180185790 (-AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 *     ?IsFeedsAvailable@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x1801858A0 (-IsFeedsAvailable@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarFeeds::get_IsEnabled(
        SystemSettings::Taskbar::TaskbarFeeds *this,
        unsigned __int8 *a2)
{
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v3; // rcx
  unsigned __int8 IsFeedsAvailable; // bl

  IsFeedsAvailable = 0;
  if ( !SystemSettings::Taskbar::TaskbarSettingsSingleton::AreTaskbarSettingsChangesRestricted(this) )
    IsFeedsAvailable = SystemSettings::Taskbar::TaskbarSettingsSingleton::IsFeedsAvailable(v3);
  *a2 = IsFeedsAvailable;
  return 0LL;
}
