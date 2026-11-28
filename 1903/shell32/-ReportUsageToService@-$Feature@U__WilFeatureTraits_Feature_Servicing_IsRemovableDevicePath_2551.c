/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_25512046@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180113F80
 * Callers:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_25512046@@@wil@@SA_NXZ @ 0x180114004 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_25512.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800653C4 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_25512046@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180113C5C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_Servicing_IsRemovableDeviceP.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_25512046>::ReportUsageToService(
        __int64 a1)
{
  unsigned __int8 v1; // bl
  __int16 v2; // [rsp+34h] [rbp-24h]
  int v3; // [rsp+38h] [rbp-20h] BYREF
  __int16 v4; // [rsp+3Ch] [rbp-1Ch]

  v1 = a1;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_25512046>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_25512046>::GetCachedFeatureEnabledState(a1);
  LOBYTE(v2) = 2;
  v3 = 0;
  v4 = v2;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_25512046>::GetFeaturePropertyCache'::`2'::data,
    0x185486Eu,
    (const struct FEATURE_LOGGED_TRAITS *)&v3,
    v1,
    3u,
    1uLL);
}
