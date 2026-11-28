/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_HomeHub@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18009BEC4
 * Callers:
 *     ?IsHomeHubAccount@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18009AB44 (-IsHomeHubAccount@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18001419C (-ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_HomeHub@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180099504 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_HomeHub@@@wil@@CA-AW4wil_det.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_HomeHub>::ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int16 v3; // [rsp+54h] [rbp+1Ch]
  int v4; // [rsp+58h] [rbp+20h] BYREF
  __int16 v5; // [rsp+5Ch] [rbp+24h]

  HIBYTE(v3) = BYTE5(a3);
  if ( (`wil::Feature<__WilFeatureTraits_Feature_HomeHub>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_HomeHub>::GetCachedFeatureEnabledState(a1, a2, a3);
  LOBYTE(v3) = 0;
  v4 = 0;
  v5 = v3;
  wil::details::ReportUsageToService(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_HomeHub>::GetFeaturePropertyCache'::`2'::data,
    0x4FB9EAu,
    (const struct FEATURE_LOGGED_TRAITS *)&v4,
    0,
    3u);
}
