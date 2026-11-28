/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x180060E34
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x18006090C (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsRecommendNewEdge.c)
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x180061A2C (-IsBrowserReplacementFeaturePresent@@YA_NXZ.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_SL_ImageMarginSoftLandingMetadata@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x1800633E0 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_SL_ImageMarginSoftLandingMe.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_SL_IsImageQualifiedForLightThemeSoftLandingMetadata@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x18006344C (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_SL_IsImageQualifiedForLight.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_SL_IsUserInteractionRequiredForDismissalSoftLandingMetadata@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x1800634B8 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_SL_IsUserInteractionRequire.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_SL_LargeImageTwoButtonTemplateSupport@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x180063524 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_SL_LargeImageTwoButtonTempl.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180060834 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@CA.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180060D60 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@CAX_NW4Rep.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_BrowserReplacement>::__private_IsEnabled(__int64 a1)
{
  bool v1; // bl
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // r8

  v1 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_BrowserReplacement>::GetCachedFeatureEnabledState(a1) == 2;
  LOBYTE(v2) = v1;
  wil::Feature<__WilFeatureTraits_Feature_BrowserReplacement>::ReportUsageToService(v2, v3, v4);
  return v1;
}
