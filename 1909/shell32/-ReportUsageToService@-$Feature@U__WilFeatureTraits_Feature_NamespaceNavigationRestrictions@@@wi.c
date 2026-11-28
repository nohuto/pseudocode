/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_NamespaceNavigationRestrictions@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800DA010
 * Callers:
 *     ?ShouldNavigateToFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z @ 0x1800D9FAC (-ShouldNavigateToFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800AE644 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_NamespaceNavigationRestrictions@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800DA094 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_NamespaceNavigationRestricti.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_NamespaceNavigationRestrictions>::ReportUsageToService(
        __int64 a1,
        unsigned __int8 a2)
{
  __int16 v3; // [rsp+34h] [rbp-24h]
  int v4; // [rsp+38h] [rbp-20h] BYREF
  __int16 v5; // [rsp+3Ch] [rbp-1Ch]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_NamespaceNavigationRestrictions>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_NamespaceNavigationRestrictions>::GetCachedFeatureEnabledState();
  LOBYTE(v3) = 3;
  v4 = 0;
  v5 = v3;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_NamespaceNavigationRestrictions>::GetFeaturePropertyCache'::`2'::data,
    0x6186A0u,
    (const struct FEATURE_LOGGED_TRAITS *)&v4,
    1u,
    a2,
    1uLL);
}
