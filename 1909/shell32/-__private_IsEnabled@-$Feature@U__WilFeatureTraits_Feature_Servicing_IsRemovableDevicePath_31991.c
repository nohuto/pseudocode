/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_31991967@@@wil@@SA_NXZ @ 0x180113514
 * Callers:
 *     ?IsRemovableDevicePath@@YAHPEBG@Z @ 0x180005450 (-IsRemovableDevicePath@@YAHPEBG@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_31991967@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18011316C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_Servicing_IsRemovableDeviceP.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_31991967@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180113490 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_3199.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_31991967>::__private_IsEnabled(
        __int64 a1)
{
  bool v1; // bl
  __int64 v2; // rcx

  v1 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_31991967>::GetCachedFeatureEnabledState(a1) == 2;
  LOBYTE(v2) = v1;
  wil::Feature<__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_31991967>::ReportUsageToService(v2);
  return v1;
}
