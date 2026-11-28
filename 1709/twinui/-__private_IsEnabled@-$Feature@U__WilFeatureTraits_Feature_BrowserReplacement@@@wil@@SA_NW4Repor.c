/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x1800F8774
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@@Z @ 0x1800F82C0 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge.c)
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x1800F8A54 (-IsBrowserReplacementFeaturePresent@@YA_NXZ.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_SL_ImageMarginSoftLandingMetadata@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@@Z @ 0x1800F9E68 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_SL_ImageMarginSoftLandingMe.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_SL_IsImageQualifiedForLightThemeSoftLandingMetadata@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@@Z @ 0x1800F9EC0 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_SL_IsImageQualifiedForLight.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_SL_IsUserInteractionRequiredForDismissalSoftLandingMetadata@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@@Z @ 0x1800F9F18 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_SL_IsUserInteractionRequire.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_SL_LargeImageTwoButtonTemplateSupport@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@@Z @ 0x1800F9F70 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_SL_LargeImageTwoButtonTempl.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800F81F0 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@CA.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800F86A0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@CAX_NW4Rep.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_BrowserReplacement>::__private_IsEnabled(BOOL kind)
{
  bool v1; // bl
  wil::ReportingKind v2; // edx
  unsigned __int64 v3; // r8

  v1 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_BrowserReplacement>::GetCachedFeatureEnabledState(kind) == 2;
  wil::Feature<__WilFeatureTraits_Feature_BrowserReplacement>::ReportUsageToService(v1, v2, v3);
  return v1;
}
