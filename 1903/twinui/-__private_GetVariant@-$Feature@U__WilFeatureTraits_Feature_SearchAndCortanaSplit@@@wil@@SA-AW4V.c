/*
 * XREFs of ?__private_GetVariant@?$Feature@U__WilFeatureTraits_Feature_SearchAndCortanaSplit@@@wil@@SA?AW4Variant_SearchAndCortanaSplit@@W4VariantReportingKind@2@_N@Z @ 0x180268B6C
 * Callers:
 *     ?IsSearchAndCortanaSplitEnabled@@YAEXZ @ 0x18025F24C (-IsSearchAndCortanaSplitEnabled@@YAEXZ.c)
 *     ?IsWideSearchBoxWidthEnabled@@YAEXZ @ 0x18025F480 (-IsWideSearchBoxWidthEnabled@@YAEXZ.c)
 * Callees:
 *     ?GetCachedVariantState@?$Feature@U__WilFeatureTraits_Feature_SearchAndCortanaSplit@@@wil@@CA?AW4Variant_SearchAndCortanaSplit@@XZ @ 0x18025E9F0 (-GetCachedVariantState@-$Feature@U__WilFeatureTraits_Feature_SearchAndCortanaSplit@@@wil@@CA-AW4.c)
 *     ?ReportVariantUsageToService@?$Feature@U__WilFeatureTraits_Feature_SearchAndCortanaSplit@@@wil@@CAX_NW4Variant_SearchAndCortanaSplit@@W4VariantReportingKind@2@_K@Z @ 0x18025F9F4 (-ReportVariantUsageToService@-$Feature@U__WilFeatureTraits_Feature_SearchAndCortanaSplit@@@wil@@.c)
 */

char __fastcall wil::Feature<__WilFeatureTraits_Feature_SearchAndCortanaSplit>::__private_GetVariant(
        wil::VariantReportingKind kind,
        bool implicit)
{
  Variant_SearchAndCortanaSplit v2; // edx
  char v3; // bl
  bool v4; // cl
  wil::VariantReportingKind v5; // r8d
  unsigned __int64 v6; // r9

  LOBYTE(v2) = wil::Feature<__WilFeatureTraits_Feature_SearchAndCortanaSplit>::GetCachedVariantState();
  v3 = v2;
  wil::Feature<__WilFeatureTraits_Feature_SearchAndCortanaSplit>::ReportVariantUsageToService(v4, v2, v5, v6);
  return v3;
}
