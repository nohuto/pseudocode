/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_SL_IsImageQualifiedForLightThemeSoftLandingMetadata@@@wil@@SA_NXZ @ 0x1800C5244
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803D3014 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_SL_IsImageQualifiedForLightThemeSoftLandingMetadata@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800C4878 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_SL_IsImageQualifiedForLightT.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_SL_IsImageQualifiedForLightThemeSoftLandingMetadata@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800C4D74 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_SL_IsImageQualifiedForLightThemeSoft.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_SL_IsImageQualifiedForLightThemeSoftLandingMetadata>::__private_IsEnabled(
        bool a1)
{
  bool v1; // bl
  wil::ReportingKind v2; // edx
  unsigned __int64 v3; // r8

  v1 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_SL_IsImageQualifiedForLightThemeSoftLandingMetadata>::GetCachedFeatureEnabledState(a1) == 2;
  wil::Feature<__WilFeatureTraits_Feature_SL_IsImageQualifiedForLightThemeSoftLandingMetadata>::ReportUsageToService(
    v1,
    v2,
    v3);
  return v1;
}
