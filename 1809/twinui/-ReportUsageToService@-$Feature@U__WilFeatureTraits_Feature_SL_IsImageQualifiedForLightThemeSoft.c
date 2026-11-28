/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_SL_IsImageQualifiedForLightThemeSoftLandingMetadata@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800AE2AC
 * Callers:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_SL_IsImageQualifiedForLightThemeSoftLandingMetadata@@@wil@@SA_NXZ @ 0x1800AE77C (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_SL_IsImageQualifiedForLightThemeSoftL.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800A6858 (-ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_SL_IsImageQualifiedForLightThemeSoftLandingMetadata@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800ADDD4 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_SL_IsImageQualifiedForLightT.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_SL_IsImageQualifiedForLightThemeSoftLandingMetadata>::ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int8 v3; // bl
  __int16 v4; // [rsp+54h] [rbp+1Ch]
  int v5; // [rsp+58h] [rbp+20h] BYREF
  __int16 v6; // [rsp+5Ch] [rbp+24h]

  HIBYTE(v4) = BYTE5(a3);
  v3 = a1;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_SL_IsImageQualifiedForLightThemeSoftLandingMetadata>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_SL_IsImageQualifiedForLightThemeSoftLandingMetadata>::GetCachedFeatureEnabledState(a1);
  LOBYTE(v4) = 2;
  v5 = 0;
  v6 = v4;
  wil::details::ReportUsageToService(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_SL_IsImageQualifiedForLightThemeSoftLandingMetadata>::GetFeaturePropertyCache'::`2'::data,
    21938149LL,
    (const struct FEATURE_LOGGED_TRAITS *)&v5,
    v3,
    3);
}
