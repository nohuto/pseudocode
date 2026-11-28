/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800EAAF4
 * Callers:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups@@@wil@@SA_NXZ @ 0x1800EACB0 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups@@@w.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18003F3D0 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800EA7F8 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_UninstallBrowserReplacementF.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups>::ReportUsageToService(
        __int64 a1)
{
  unsigned __int8 v1; // bl
  __int64 v2; // [rsp+20h] [rbp-38h]
  __int16 v3; // [rsp+34h] [rbp-24h]
  int v4; // [rsp+38h] [rbp-20h] BYREF
  __int16 v5; // [rsp+3Ch] [rbp-1Ch]

  v1 = a1;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups>::GetCachedFeatureEnabledState(a1);
  LOBYTE(v3) = 2;
  v4 = 0;
  v5 = v3;
  LODWORD(v2) = 3;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups>::GetFeaturePropertyCache'::`2'::data,
    0x14F2D79u,
    (const struct FEATURE_LOGGED_TRAITS *)&v4,
    v1,
    v2,
    1uLL);
}
