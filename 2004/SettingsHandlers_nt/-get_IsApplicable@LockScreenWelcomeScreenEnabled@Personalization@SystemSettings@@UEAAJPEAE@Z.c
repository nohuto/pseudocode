/*
 * XREFs of ?get_IsApplicable@LockScreenWelcomeScreenEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180120C90
 * Callers:
 *     <none>
 * Callees:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180019E84 (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WelcomeScreenEnabled@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180121D64 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_WelcomeScreenEnabled@@@d.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWelcomeScreenEnabled::get_IsApplicable(
        SystemSettings::Personalization::LockScreenWelcomeScreenEnabled *this,
        unsigned __int8 *a2)
{
  unsigned int v2; // r8d
  __int64 v5; // [rsp+58h] [rbp+10h]
  int v6; // [rsp+60h] [rbp+18h] BYREF
  __int16 v7; // [rsp+64h] [rbp+1Ch]
  char v8; // [rsp+68h] [rbp+20h] BYREF

  v2 = `wil::Feature<__WilFeatureTraits_Feature_WelcomeScreenEnabled>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_WelcomeScreenEnabled>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v5 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WelcomeScreenEnabled>::GetCachedFeatureEnabledState(
                      &`wil::Feature<__WilFeatureTraits_Feature_WelcomeScreenEnabled>::GetImpl'::`2'::impl,
                      &v8);
    v2 = v5;
  }
  BYTE4(v5) = 0;
  v6 = 0;
  v7 = WORD2(v5);
  wil_details_FeatureReporting_ReportUsageToService(
    (signed __int32 *)&unk_1803A3DB8,
    0x633A08u,
    (v2 >> 8) & 1,
    (v2 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v6,
    0,
    3);
  *a2 = 0;
  return 0LL;
}
