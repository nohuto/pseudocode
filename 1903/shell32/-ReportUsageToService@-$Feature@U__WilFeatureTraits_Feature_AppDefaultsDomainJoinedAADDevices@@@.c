/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180066380
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x180032B20 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 *     ?GetMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x1800A2C48 (-GetMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800653C4 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800AB408 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDe.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

void wil::Feature<__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices>::ReportUsageToService()
{
  __int16 v0; // [rsp+34h] [rbp-24h]
  int v1; // [rsp+38h] [rbp-20h] BYREF
  __int16 v2; // [rsp+3Ch] [rbp-1Ch]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices>::GetCachedFeatureEnabledState();
  LOBYTE(v0) = 3;
  v1 = 0;
  v2 = v0;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsDomainJoinedAADDevices>::GetFeaturePropertyCache'::`2'::data,
    0xF153C9u,
    (const struct FEATURE_LOGGED_TRAITS *)&v1,
    1u,
    3u,
    1uLL);
}
