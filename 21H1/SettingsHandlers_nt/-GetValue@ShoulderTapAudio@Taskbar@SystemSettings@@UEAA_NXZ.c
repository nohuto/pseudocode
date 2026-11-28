/*
 * XREFs of ?GetValue@ShoulderTapAudio@Taskbar@SystemSettings@@UEAA_NXZ @ 0x18017FF50
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPeopleEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x1801828DC (-IsPeopleEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 */

char __fastcall SystemSettings::Taskbar::ShoulderTapAudio::GetValue(SystemSettings::Taskbar::ShoulderTapAudio *this)
{
  char v1; // bl
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v2; // rcx

  v1 = 1;
  if ( !SHRegGetBoolValueFromHKCUHKLM(
          (LPCSTR)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced\\People\\ShoulderTap",
          (LPCSTR)L"ShoulderTapAudio")
    || !SystemSettings::Taskbar::TaskbarSettingsSingleton::IsPeopleEnabled(v2)
    || !SHRegGetBoolValueFromHKCUHKLM(
          (LPCSTR)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced\\People\\ShoulderTap",
          (LPCSTR)L"ShoulderTap") )
  {
    return 0;
  }
  return v1;
}
