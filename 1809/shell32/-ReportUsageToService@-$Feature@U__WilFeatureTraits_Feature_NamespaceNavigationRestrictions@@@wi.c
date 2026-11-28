/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_NamespaceNavigationRestrictions@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800E76FC
 * Callers:
 *     ?ShouldNavigateToFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z @ 0x1800E7698 (-ShouldNavigateToFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_NamespaceNavigationRestrictions@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800E7780 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_NamespaceNavigationRestricti.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1801191E8 (-ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_NamespaceNavigationRestrictions>::ReportUsageToService(
        __int64 a1,
        unsigned __int8 a2)
{
  __int64 v4; // [rsp+30h] [rbp-28h]
  int v5; // [rsp+38h] [rbp-20h] BYREF
  __int16 v6; // [rsp+3Ch] [rbp-1Ch]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_NamespaceNavigationRestrictions>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_NamespaceNavigationRestrictions>::GetCachedFeatureEnabledState();
  BYTE4(v4) = 3;
  LODWORD(v4) = 0;
  v5 = 0;
  v6 = WORD2(v4);
  return wil::details::ReportUsageToService(
           &`wil::Feature<__WilFeatureTraits_Feature_NamespaceNavigationRestrictions>::GetFeaturePropertyCache'::`2'::data,
           6391456LL,
           &v5,
           1LL,
           a2,
           1LL,
           v4);
}
