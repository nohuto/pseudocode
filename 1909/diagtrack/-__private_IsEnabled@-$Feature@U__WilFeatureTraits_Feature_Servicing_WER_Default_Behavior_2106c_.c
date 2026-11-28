/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_WER_Default_Behavior_2106c_32342606@@@wil@@SA_NXZ @ 0x18002735C
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801E321C (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Servicing_WER_Default_Behavior_2106c_32342606@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800271C8 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_Servicing_WER_Default_Behavi.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_Servicing_WER_Default_Behavior_2106c_32342606@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800272F8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_Servicing_WER_Default_Behavior_2106c.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_Servicing_WER_Default_Behavior_2106c_32342606>::__private_IsEnabled(
        __int64 a1)
{
  bool v1; // bl
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // r8

  v1 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_Servicing_WER_Default_Behavior_2106c_32342606>::GetCachedFeatureEnabledState(a1) == 2;
  LOBYTE(v2) = v1;
  wil::Feature<__WilFeatureTraits_Feature_Servicing_WER_Default_Behavior_2106c_32342606>::ReportUsageToService(
    v2,
    v3,
    v4);
  return v1;
}
