/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180119168
 * Callers:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x180119C00 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@SA_NW4Repor.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18011886C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@CA.c)
 *     ?ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1801191E8 (-ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_BrowserReplacement>::ReportUsageToService(__int64 a1)
{
  unsigned __int8 v1; // bl
  __int64 v3; // [rsp+30h] [rbp-28h]
  int v4; // [rsp+38h] [rbp-20h] BYREF
  __int16 v5; // [rsp+3Ch] [rbp-1Ch]

  v1 = a1;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_BrowserReplacement>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_BrowserReplacement>::GetCachedFeatureEnabledState(a1);
  BYTE4(v3) = 2;
  LODWORD(v3) = 0;
  v4 = 0;
  v5 = WORD2(v3);
  return wil::details::ReportUsageToService(
           &`wil::Feature<__WilFeatureTraits_Feature_BrowserReplacement>::GetFeaturePropertyCache'::`2'::data,
           21167812LL,
           &v4,
           v1,
           0,
           1LL,
           v3);
}
