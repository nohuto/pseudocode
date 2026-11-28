/*
 * XREFs of ?get_IsApplicable@CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@UEAAJPEAE@Z @ 0x180159F20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180047878 (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18015A668 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@w.c)
 */

__int64 __fastcall SystemSettings::PenSettings::CDevicesPenEnablePenWorkspaceAppSuggestions::get_IsApplicable(
        SystemSettings::PenSettings::CDevicesPenEnablePenWorkspaceAppSuggestions *this,
        unsigned __int8 *a2)
{
  int PolicyInt; // eax
  unsigned int v4; // r8d
  _BYTE v6[16]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v8; // [rsp+78h] [rbp+28h] BYREF
  __int64 v9; // [rsp+80h] [rbp+30h]
  int v10; // [rsp+88h] [rbp+38h] BYREF
  __int16 v11; // [rsp+8Ch] [rbp+3Ch]

  v8 = 1;
  PolicyInt = PolicyManager_GetPolicyInt(L"WindowsInkWorkspace", L"AllowSuggestedAppsInWindowsInkWorkspace", &v8);
  if ( PolicyInt < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x6C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pen.cpp",
      (const char *)(unsigned int)PolicyInt);
  if ( v8 > 0 )
  {
    v4 = `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl & 2) == 0 )
    {
      v9 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::GetCachedFeatureEnabledState(
                        &`wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
                        v6);
      v4 = v9;
    }
    v10 = 0;
    BYTE4(v9) = 3;
    v11 = WORD2(v9);
    LODWORD(v9) = 0;
    wil_details_FeatureReporting_ReportUsageToService(
      (signed __int32 *)&unk_1803A23C0,
      0x137BF98u,
      (v4 >> 8) & 1,
      (v4 >> 9) & 1,
      (const struct FEATURE_LOGGED_TRAITS *)&v10,
      1,
      3);
  }
  *a2 = 0;
  return 0LL;
}
