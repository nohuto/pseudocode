/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_OEMWebsitePinning@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1804506F0
 * Callers:
 *     GetPidlsFromTaskbarLayout @ 0x18002B5B4 (GetPidlsFromTaskbarLayout.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800AE644 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_OEMWebsitePinning@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18044DFE8 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_OEMWebsitePinning@@@wil@@CA-.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_OEMWebsitePinning>::ReportUsageToService(__int64 a1)
{
  __int16 v1; // [rsp+34h] [rbp-24h]
  int v2; // [rsp+38h] [rbp-20h] BYREF
  __int16 v3; // [rsp+3Ch] [rbp-1Ch]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_OEMWebsitePinning>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_OEMWebsitePinning>::GetCachedFeatureEnabledState(a1);
  LOBYTE(v1) = 1;
  v2 = 0;
  v3 = v1;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_OEMWebsitePinning>::GetFeaturePropertyCache'::`2'::data,
    0xF509B2u,
    (const struct FEATURE_LOGGED_TRAITS *)&v2,
    0,
    3u,
    1uLL);
}
