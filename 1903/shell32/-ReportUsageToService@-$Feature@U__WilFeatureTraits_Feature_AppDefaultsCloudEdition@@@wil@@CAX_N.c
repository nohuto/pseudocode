/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800A394C
 * Callers:
 *     ?AreAppDefaultsRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180032170 (-AreAppDefaultsRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?AreAppDefaultsRestricted@@YA_NXZ @ 0x18025C284 (-AreAppDefaultsRestricted@@YA_NXZ.c)
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x180458904 (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800653C4 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800A39CC (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wi.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

void wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::ReportUsageToService()
{
  __int16 v0; // [rsp+34h] [rbp-24h]
  int v1; // [rsp+38h] [rbp-20h] BYREF
  __int16 v2; // [rsp+3Ch] [rbp-1Ch]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::GetCachedFeatureEnabledState();
  LOBYTE(v0) = 3;
  v1 = 0;
  v2 = v0;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::GetFeaturePropertyCache'::`2'::data,
    0x98CEB1u,
    (const struct FEATURE_LOGGED_TRAITS *)&v1,
    1u,
    3u,
    1uLL);
}
