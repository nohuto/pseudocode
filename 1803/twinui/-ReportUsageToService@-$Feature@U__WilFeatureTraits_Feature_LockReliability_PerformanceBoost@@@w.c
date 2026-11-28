/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LockReliability_PerformanceBoost@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800C0B88
 * Callers:
 *     ?BoostViewPriority@HostedApplicationExperienceManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800BDDCC (-BoostViewPriority@HostedApplicationExperienceManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@.c)
 *     ?UnboostViewPriority@HostedApplicationExperienceManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800C21E8 (-UnboostViewPriority@HostedApplicationExperienceManager@@AEAAXPEAUIViewWrapper@ViewManagerIntero.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18003871C (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_LockReliability_PerformanceBoost@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800BE5CC (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_LockReliability_PerformanceB.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_LockReliability_PerformanceBoost>::ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // [rsp+20h] [rbp-18h]
  __int16 v4; // [rsp+54h] [rbp+1Ch]
  int v5; // [rsp+58h] [rbp+20h] BYREF
  __int16 v6; // [rsp+5Ch] [rbp+24h]

  HIBYTE(v4) = BYTE5(a3);
  if ( (`wil::Feature<__WilFeatureTraits_Feature_LockReliability_PerformanceBoost>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_LockReliability_PerformanceBoost>::GetCachedFeatureEnabledState(a1, a2, a3);
  LODWORD(v3) = 3;
  LOBYTE(v4) = 0;
  v5 = 0;
  v6 = v4;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (union wil_details_FeaturePropertyCache *)&`wil::Feature<__WilFeatureTraits_Feature_LockReliability_PerformanceBoost>::GetFeaturePropertyCache'::`2'::data,
    0x8A742Du,
    (const struct FEATURE_LOGGED_TRAITS *)&v5,
    0,
    v3);
}
