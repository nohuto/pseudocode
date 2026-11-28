/*
 * XREFs of ?get_IsEnabled@TaskbarPeople@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x180180700
 * Callers:
 *     <none>
 * Callees:
 *     ?AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x1801841C4 (-AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 *     IsPolicyManager_GetPolicyIntPresent @ 0x180239AE4 (IsPolicyManager_GetPolicyIntPresent.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarPeople::get_IsEnabled(
        SystemSettings::Taskbar::TaskbarPeople *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v3; // bl
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  if ( !SystemSettings::Taskbar::TaskbarSettingsSingleton::AreTaskbarSettingsChangesRestricted(this) && !IsOS(0x1Du) )
  {
    v6 = 0;
    if ( !(unsigned __int8)IsPolicyManager_GetPolicyIntPresent()
      || (int)PolicyManager_GetPolicyInt(L"Start", L"HidePeopleBar", &v6) < 0
      || v6 == 0 )
    {
      v3 = 1;
    }
  }
  *a2 = v3;
  return 0LL;
}
