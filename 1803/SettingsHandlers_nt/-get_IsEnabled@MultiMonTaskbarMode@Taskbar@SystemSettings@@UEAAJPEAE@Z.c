/*
 * XREFs of ?get_IsEnabled@MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801DFB40
 * Callers:
 *     <none>
 * Callees:
 *     ?GetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAA_NXZ @ 0x1801DE950 (-GetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAA_NXZ.c)
 *     ?AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x1801DFFD8 (-AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Taskbar::MultiMonTaskbarMode::get_IsEnabled(
        SystemSettings::Taskbar::MultiMonTaskbarMode *this,
        unsigned __int8 *a2)
{
  SystemSettings::Taskbar::MultimonEnabled *v3; // rcx
  unsigned __int8 Value; // bl

  Value = 0;
  if ( !SystemSettings::Taskbar::TaskbarSettingsSingleton::AreTaskbarSettingsChangesRestricted(this) )
    Value = SystemSettings::Taskbar::MultimonEnabled::GetValue(v3);
  *a2 = Value;
  return 0LL;
}
