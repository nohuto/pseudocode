/*
 * XREFs of ?ReportUsage@?$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@SAXW4ReportingKind@2@_K@Z @ 0x1800AECDC
 * Callers:
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x180066030 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800AEC50 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_N.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(__int64 a1)
{
  unsigned __int8 v1; // bl
  __int64 v2; // rcx

  v1 = a1;
  wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsageToService(a1, 0);
  wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsageToService(v2, v1);
}
