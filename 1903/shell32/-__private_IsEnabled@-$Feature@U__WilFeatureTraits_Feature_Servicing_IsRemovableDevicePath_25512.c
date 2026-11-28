/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_25512046@@@wil@@SA_NXZ @ 0x180114004
 * Callers:
 *     ?IsRemovableDevicePath@@YAHPEBG@Z @ 0x180025274 (-IsRemovableDevicePath@@YAHPEBG@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_25512046@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180113C5C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_Servicing_IsRemovableDeviceP.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_25512046@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180113F80 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_2551.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_25512046>::__private_IsEnabled(
        __int64 a1)
{
  bool v1; // bl
  __int64 v2; // rcx

  v1 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_25512046>::GetCachedFeatureEnabledState(a1) == 2;
  LOBYTE(v2) = v1;
  wil::Feature<__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_25512046>::ReportUsageToService(v2);
  return v1;
}
