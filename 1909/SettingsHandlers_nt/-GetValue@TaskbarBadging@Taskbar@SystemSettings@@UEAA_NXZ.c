/*
 * XREFs of ?GetValue@TaskbarBadging@Taskbar@SystemSettings@@UEAA_NXZ @ 0x1801B3D40
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSmallButtonModeEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x1801B5654 (-IsSmallButtonModeEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 */

char __fastcall SystemSettings::Taskbar::TaskbarBadging::GetValue(SystemSettings::Taskbar::TaskbarBadging *this)
{
  char v1; // bl
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v2; // rcx

  v1 = 1;
  if ( !SHRegGetBoolValueFromHKCUHKLM(
          (LPCSTR)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          (LPCSTR)L"TaskbarBadges")
    || SystemSettings::Taskbar::TaskbarSettingsSingleton::IsSmallButtonModeEnabled(v2) )
  {
    return 0;
  }
  return v1;
}
