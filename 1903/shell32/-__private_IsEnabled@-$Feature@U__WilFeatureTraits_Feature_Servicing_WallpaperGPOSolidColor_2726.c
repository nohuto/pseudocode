/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_WallpaperGPOSolidColor_27262876@@@wil@@SA_NXZ @ 0x180113AAC
 * Callers:
 *     ?CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ @ 0x1801C26FC (-CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Servicing_WallpaperGPOSolidColor_27262876@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1801137A4 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_Servicing_WallpaperGPOSolidC.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_Servicing_WallpaperGPOSolidColor_27262876@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180113A00 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_Servicing_WallpaperGPOSolidColor_272.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_Servicing_WallpaperGPOSolidColor_27262876>::__private_IsEnabled(
        __int64 a1)
{
  bool v1; // bl
  __int64 v2; // rcx

  v1 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_Servicing_WallpaperGPOSolidColor_27262876>::GetCachedFeatureEnabledState(a1) == 2;
  LOBYTE(v2) = v1;
  wil::Feature<__WilFeatureTraits_Feature_Servicing_WallpaperGPOSolidColor_27262876>::ReportUsageToService(v2);
  return v1;
}
