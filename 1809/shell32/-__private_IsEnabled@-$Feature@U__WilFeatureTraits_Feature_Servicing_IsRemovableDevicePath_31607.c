/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_31607241@@@wil@@SA_NXZ @ 0x18011A958
 * Callers:
 *     ?IsRemovableDevicePath@@YAHPEBG@Z @ 0x1801EB158 (-IsRemovableDevicePath@@YAHPEBG@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_31607241@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18011A37C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_Servicing_IsRemovableDeviceP.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_31607241@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18011A838 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_3160.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_31607241>::__private_IsEnabled(
        __int64 a1)
{
  bool v1; // bl
  __int64 v2; // rcx

  v1 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_31607241>::GetCachedFeatureEnabledState(a1) == 2;
  LOBYTE(v2) = v1;
  wil::Feature<__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_31607241>::ReportUsageToService(v2);
  return v1;
}
