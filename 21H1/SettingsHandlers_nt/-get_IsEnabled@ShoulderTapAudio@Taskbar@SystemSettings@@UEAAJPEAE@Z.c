/*
 * XREFs of ?get_IsEnabled@ShoulderTapAudio@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x18017FE90
 * Callers:
 *     <none>
 * Callees:
 *     ?AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x1801828B4 (-AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 *     ?IsPeopleEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x1801828DC (-IsPeopleEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 *     IsPolicyManager_GetPolicyIntPresent @ 0x180238264 (IsPolicyManager_GetPolicyIntPresent.c)
 */

__int64 __fastcall SystemSettings::Taskbar::ShoulderTapAudio::get_IsEnabled(
        SystemSettings::Taskbar::ShoulderTapAudio *this,
        unsigned __int8 *a2)
{
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v3; // rcx
  bool v4; // al
  unsigned __int8 v5; // bl
  int v7; // [rsp+38h] [rbp+10h] BYREF

  if ( SystemSettings::Taskbar::TaskbarSettingsSingleton::AreTaskbarSettingsChangesRestricted(this)
    || IsOS(0x1Du)
    || ((v7 = 0, !(unsigned __int8)IsPolicyManager_GetPolicyIntPresent())
     || (int)PolicyManager_GetPolicyInt(L"Start", L"HidePeopleBar", &v7) < 0
      ? (v4 = 0)
      : (v4 = v7 != 0),
        v4
     || !SystemSettings::Taskbar::TaskbarSettingsSingleton::IsPeopleEnabled(v3)
     || (v5 = 1,
         !SHRegGetBoolValueFromHKCUHKLM(
            (LPCSTR)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced\\People\\ShoulderTap",
            (LPCSTR)L"ShoulderTap"))) )
  {
    v5 = 0;
  }
  *a2 = v5;
  return 0LL;
}
