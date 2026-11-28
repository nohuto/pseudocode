/*
 * XREFs of ?GetDefaultTitlebarHeightForDpi@@YAHH@Z @ 0x1801F92B0
 * Callers:
 *     ?PointOnHint@EdgeUiHint@@UEAA_NUtagPOINT@@@Z @ 0x1801FA570 (-PointOnHint@EdgeUiHint@@UEAA_NUtagPOINT@@@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_NormalizeTitlebarHeight@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801F9394 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_NormalizeTitlebarHeight@@@wil@@CAX_N.c)
 */

int __fastcall GetDefaultTitlebarHeightForDpi(int dpi, wil::ReportingKind a2, unsigned __int64 a3)
{
  wil::Feature<__WilFeatureTraits_Feature_NormalizeTitlebarHeight>::ReportUsageToService(dpi, a2, a3);
  return MulDiv(31, dpi, 96);
}
