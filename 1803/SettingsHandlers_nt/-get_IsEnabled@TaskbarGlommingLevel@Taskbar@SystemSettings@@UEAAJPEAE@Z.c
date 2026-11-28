/*
 * XREFs of ?get_IsEnabled@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801DFD30
 * Callers:
 *     <none>
 * Callees:
 *     ?GetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAA_NXZ @ 0x1801DE950 (-GetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAA_NXZ.c)
 *     ?IsTaskbarGlommingRestricted@TaskbarGlommingLevel@Taskbar@SystemSettings@@AEAA_NXZ @ 0x1801DEECC (-IsTaskbarGlommingRestricted@TaskbarGlommingLevel@Taskbar@SystemSettings@@AEAA_NXZ.c)
 *     ?AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x1801DFFD8 (-AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarGlommingLevel::get_IsEnabled(
        SystemSettings::Taskbar::TaskbarGlommingLevel *this,
        bool *a2)
{
  SystemSettings::Taskbar::TaskbarGlommingLevel *v4; // rcx
  bool v5; // bl

  v5 = 0;
  if ( !SystemSettings::Taskbar::TaskbarSettingsSingleton::AreTaskbarSettingsChangesRestricted(this)
    && (!*(_BYTE *)(*((_QWORD *)this + 11) + 24LL) || SystemSettings::Taskbar::MultimonEnabled::GetValue(v4)) )
  {
    v5 = !SystemSettings::Taskbar::TaskbarGlommingLevel::IsTaskbarGlommingRestricted(v4);
  }
  *a2 = v5;
  return 0LL;
}
