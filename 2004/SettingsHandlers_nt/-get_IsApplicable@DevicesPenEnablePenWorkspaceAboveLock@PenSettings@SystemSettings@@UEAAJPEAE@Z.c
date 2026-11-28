/*
 * XREFs of ?get_IsApplicable@DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@UEAAJPEAE@Z @ 0x18015D5A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180019E84 (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18015BF78 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@w.c)
 */

__int64 __fastcall SystemSettings::PenSettings::DevicesPenEnablePenWorkspaceAboveLock::get_IsApplicable(
        SystemSettings::PenSettings::DevicesPenEnablePenWorkspaceAboveLock *this,
        unsigned __int8 *a2)
{
  int PolicyInt; // eax
  unsigned int v5; // r8d
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+20h]
  int v8; // [rsp+70h] [rbp+28h] BYREF
  __int64 v9; // [rsp+78h] [rbp+30h]
  int v10; // [rsp+80h] [rbp+38h] BYREF
  __int16 v11; // [rsp+84h] [rbp+3Ch]
  signed __int32 v12; // [rsp+88h] [rbp+40h] BYREF

  v8 = 1;
  PolicyInt = PolicyManager_GetPolicyInt(L"WindowsInkWorkspace", L"AllowWindowsInkWorkspace", &v8);
  if ( PolicyInt < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x133,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
      (const char *)(unsigned int)PolicyInt);
  if ( *((_DWORD *)this + 60) == 5 && v8 > 1 )
  {
    v5 = `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl & 2) == 0 )
    {
      v9 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::GetCachedFeatureEnabledState(
                        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
                        &v12);
      v5 = v9;
    }
    v10 = 0;
    BYTE4(v9) = 3;
    v11 = WORD2(v9);
    LODWORD(v9) = 0;
    wil_details_FeatureReporting_ReportUsageToService(
      (signed __int32 *)&unk_1803A34C0,
      0x137BF98u,
      (v5 >> 8) & 1,
      (v5 >> 9) & 1,
      (const struct FEATURE_LOGGED_TRAITS *)&v10,
      1,
      3);
  }
  *a2 = 0;
  return 0LL;
}
