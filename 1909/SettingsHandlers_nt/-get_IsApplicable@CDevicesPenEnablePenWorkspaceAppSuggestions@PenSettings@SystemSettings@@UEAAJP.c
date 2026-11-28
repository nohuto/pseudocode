/*
 * XREFs of ?get_IsApplicable@CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@UEAAJPEAE@Z @ 0x180197470
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_PenDetachIWS@@@wil@@SA_NXZ @ 0x180016F40 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_PenDetachIWS@@@wil@@SA_NXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020C78 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::PenSettings::CDevicesPenEnablePenWorkspaceAppSuggestions::get_IsApplicable(
        SystemSettings::PenSettings::CDevicesPenEnablePenWorkspaceAppSuggestions *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v3; // bl
  int PolicyInt; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v3 = 1;
  v7 = 1;
  PolicyInt = PolicyManager_GetPolicyInt(L"WindowsInkWorkspace", L"AllowSuggestedAppsInWindowsInkWorkspace", &v7);
  if ( PolicyInt < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      195LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pen.cpp",
      (const char *)(unsigned int)PolicyInt);
  if ( v7 <= 0 || wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::__private_IsEnabled() )
    v3 = 0;
  *a2 = v3;
  return 0LL;
}
