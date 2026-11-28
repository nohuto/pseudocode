/*
 * XREFs of ?GetValue@ShoulderTap@Taskbar@SystemSettings@@UEAA_NXZ @ 0x180181590
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPeopleEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x1801841EC (-IsPeopleEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 */

char __fastcall SystemSettings::Taskbar::ShoulderTap::GetValue(SystemSettings::Taskbar::ShoulderTap *this)
{
  char v1; // bl

  if ( !SystemSettings::Taskbar::TaskbarSettingsSingleton::IsPeopleEnabled(this) )
    return 0;
  v1 = 1;
  if ( !SHRegGetBoolValueFromHKCUHKLM(
          (LPCSTR)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced\\People\\ShoulderTap",
          (LPCSTR)L"ShoulderTap") )
    return 0;
  return v1;
}
