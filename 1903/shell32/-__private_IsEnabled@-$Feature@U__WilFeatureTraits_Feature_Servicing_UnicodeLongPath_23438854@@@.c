/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_UnicodeLongPath_23438854@@@wil@@SA_NXZ @ 0x180113A84
 * Callers:
 *     ?GetWorkingDirectory@CDefView@@AEAAJPEAPEAG@Z @ 0x1801C70B0 (-GetWorkingDirectory@CDefView@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Servicing_UnicodeLongPath_23438854@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1801136DC (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_Servicing_UnicodeLongPath_23.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_Servicing_UnicodeLongPath_23438854@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18011397C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_Servicing_UnicodeLongPath_23438854@@.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_Servicing_UnicodeLongPath_23438854>::__private_IsEnabled(
        __int64 a1)
{
  bool v1; // bl
  __int64 v2; // rcx

  v1 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_Servicing_UnicodeLongPath_23438854>::GetCachedFeatureEnabledState(a1) == 2;
  LOBYTE(v2) = v1;
  wil::Feature<__WilFeatureTraits_Feature_Servicing_UnicodeLongPath_23438854>::ReportUsageToService(v2);
  return v1;
}
