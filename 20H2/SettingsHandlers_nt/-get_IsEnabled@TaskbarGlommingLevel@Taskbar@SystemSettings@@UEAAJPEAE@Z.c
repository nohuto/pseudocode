/*
 * XREFs of ?get_IsEnabled@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x180182630
 * Callers:
 *     <none>
 * Callees:
 *     ?GetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAA_NXZ @ 0x18017FC70 (-GetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAA_NXZ.c)
 *     ?AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x180185790 (-AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarGlommingLevel::get_IsEnabled(
        SystemSettings::Taskbar::TaskbarGlommingLevel *this,
        bool *a2)
{
  SystemSettings::Taskbar::MultimonEnabled *v4; // rcx
  bool v5; // bl

  v5 = 0;
  if ( !SystemSettings::Taskbar::TaskbarSettingsSingleton::AreTaskbarSettingsChangesRestricted(this)
    && (!*(_BYTE *)(*((_QWORD *)this + 11) + 24LL) || SystemSettings::Taskbar::MultimonEnabled::GetValue(v4)) )
  {
    v5 = SHRestricted(REST_NOTASKGROUPING) == 0;
  }
  *a2 = v5;
  return 0LL;
}
