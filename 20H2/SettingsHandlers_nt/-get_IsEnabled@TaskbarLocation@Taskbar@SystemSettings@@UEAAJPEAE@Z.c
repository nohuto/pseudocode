/*
 * XREFs of ?get_IsEnabled@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x180182D90
 * Callers:
 *     <none>
 * Callees:
 *     ?AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x180185790 (-AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarLocation::get_IsEnabled(
        SystemSettings::Taskbar::TaskbarLocation *this,
        bool *a2)
{
  const CHAR *v3; // rdx
  bool v4; // bl

  v4 = 0;
  if ( !SystemSettings::Taskbar::TaskbarSettingsSingleton::AreTaskbarSettingsChangesRestricted(this)
    && !SHWindowsPolicy(&POLID_TaskbarNoRedock, v3) )
  {
    v4 = !SHRegGetBoolValueFromHKCUHKLM(
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
            L"LockTaskbar");
  }
  *a2 = v4;
  return 0LL;
}
