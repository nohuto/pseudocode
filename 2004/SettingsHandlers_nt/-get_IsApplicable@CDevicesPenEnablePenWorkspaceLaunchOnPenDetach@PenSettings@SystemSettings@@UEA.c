/*
 * XREFs of ?get_IsApplicable@CDevicesPenEnablePenWorkspaceLaunchOnPenDetach@PenSettings@SystemSettings@@UEAAJPEAE@Z @ 0x18015B9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180019E84 (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18015BF78 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@w.c)
 */

__int64 __fastcall SystemSettings::PenSettings::CDevicesPenEnablePenWorkspaceLaunchOnPenDetach::get_IsApplicable(
        SystemSettings::PenSettings::CDevicesPenEnablePenWorkspaceLaunchOnPenDetach *this,
        unsigned __int8 *a2)
{
  unsigned int v2; // r8d
  __int64 result; // rax
  __int64 v5; // [rsp+58h] [rbp+10h]
  int v6; // [rsp+60h] [rbp+18h] BYREF
  __int16 v7; // [rsp+64h] [rbp+1Ch]
  char v8; // [rsp+68h] [rbp+20h] BYREF

  v2 = `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v5 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::GetCachedFeatureEnabledState(
                      &`wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
                      &v8);
    v2 = v5;
  }
  v6 = 0;
  BYTE4(v5) = 3;
  v7 = WORD2(v5);
  wil_details_FeatureReporting_ReportUsageToService(
    (signed __int32 *)&unk_1803A34C0,
    0x137BF98u,
    (v2 >> 8) & 1,
    (v2 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v6,
    1,
    3);
  result = 0LL;
  *a2 = 1;
  return result;
}
