/*
 * XREFs of ?IsPeopleBarDisabled@PeopleBarPolicy@@YA_NXZ @ 0x180072848
 * Callers:
 *     ?get_IsEnabled@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x180072B30 (-get_IsEnabled@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@ShoulderTap@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801B5000 (-get_IsEnabled@ShoulderTap@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@ShoulderTapAudio@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801B5050 (-get_IsEnabled@ShoulderTapAudio@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@TaskbarPeople@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801B5290 (-get_IsEnabled@TaskbarPeople@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     IsPolicyManager_GetPolicyIntPresent @ 0x18001C78C (IsPolicyManager_GetPolicyIntPresent.c)
 */

bool __fastcall PeopleBarPolicy::IsPeopleBarDisabled(PeopleBarPolicy *this)
{
  int v2; // [rsp+30h] [rbp+8h] BYREF

  if ( IsOS(0x1Du) )
    return 1;
  v2 = 0;
  return IsPolicyManager_GetPolicyIntPresent()
      && (int)PolicyManager_GetPolicyInt(L"Start", L"HidePeopleBar", &v2) >= 0
      && v2 != 0;
}
