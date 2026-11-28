/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18011DAB0
 * Callers:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups@@@wil@@SA_NXZ @ 0x18011DCA8 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups@@@w.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1801191E8 (-ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18011D764 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_UninstallBrowserReplacementF.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups>::ReportUsageToService(
        __int64 a1)
{
  unsigned __int8 v1; // bl
  __int16 v2; // [rsp+34h] [rbp-24h]
  int v3; // [rsp+38h] [rbp-20h] BYREF
  __int16 v4; // [rsp+3Ch] [rbp-1Ch]

  v1 = a1;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups>::GetCachedFeatureEnabledState(a1);
  LOBYTE(v2) = 1;
  v3 = 0;
  v4 = v2;
  wil::details::ReportUsageToService(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_UninstallBrowserReplacementFixups>::GetFeaturePropertyCache'::`2'::data,
    0x14F2D79u,
    (const struct FEATURE_LOGGED_TRAITS *)&v3,
    v1,
    3,
    1uLL);
}
