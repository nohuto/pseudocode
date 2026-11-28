/*
 * XREFs of ?GetValue@ShoulderTapAudio@Taskbar@SystemSettings@@UEAA_NXZ @ 0x1801DE9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPeopleEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x1801E00EC (-IsPeopleEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 *     ?IsShoulderTapEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x1801E0148 (-IsShoulderTapEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 */

char __fastcall SystemSettings::Taskbar::ShoulderTapAudio::GetValue(SystemSettings::Taskbar::ShoulderTapAudio *this)
{
  char v1; // bl
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v2; // rcx
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v3; // rcx

  v1 = 1;
  if ( !SHRegGetBoolValueFromHKCUHKLM(
          (LPCSTR)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced\\People\\ShoulderTap",
          (LPCSTR)L"ShoulderTapAudio")
    || !SystemSettings::Taskbar::TaskbarSettingsSingleton::IsPeopleEnabled(v2)
    || !SystemSettings::Taskbar::TaskbarSettingsSingleton::IsShoulderTapEnabled(v3) )
  {
    return 0;
  }
  return v1;
}
