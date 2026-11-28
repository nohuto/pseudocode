/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800E9F3C
 * Callers:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x1800EA590 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge@@@wil@@SA.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18003F3D0 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800E97F4 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge@.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge>::ReportUsageToService(__int64 a1)
{
  unsigned __int8 v1; // bl
  __int64 v2; // [rsp+20h] [rbp-38h]
  __int16 v3; // [rsp+34h] [rbp-24h]
  int v4; // [rsp+38h] [rbp-20h] BYREF
  __int16 v5; // [rsp+3Ch] [rbp-1Ch]

  v1 = a1;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge>::GetCachedFeatureEnabledState(a1);
  LOBYTE(v3) = 2;
  v4 = 0;
  LODWORD(v2) = 0;
  v5 = v3;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge>::GetFeaturePropertyCache'::`2'::data,
    0x137C542u,
    (const struct FEATURE_LOGGED_TRAITS *)&v4,
    v1,
    v2,
    1uLL);
}
