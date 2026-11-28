/*
 * XREFs of ?__private_GetVariant@?$Feature@U__WilFeatureTraits_Feature_SearchAndCortanaSplit@@@wil@@SA?AW4Variant_SearchAndCortanaSplit@@W4VariantReportingKind@2@_N@Z @ 0x18026796C
 * Callers:
 *     ?IsSearchAndCortanaSplitEnabled@@YAEXZ @ 0x18025E03C (-IsSearchAndCortanaSplitEnabled@@YAEXZ.c)
 *     ?IsWideSearchBoxWidthEnabled@@YAEXZ @ 0x18025E270 (-IsWideSearchBoxWidthEnabled@@YAEXZ.c)
 * Callees:
 *     ?GetCachedVariantState@?$Feature@U__WilFeatureTraits_Feature_SearchAndCortanaSplit@@@wil@@CA?AW4Variant_SearchAndCortanaSplit@@XZ @ 0x18025D7E0 (-GetCachedVariantState@-$Feature@U__WilFeatureTraits_Feature_SearchAndCortanaSplit@@@wil@@CA-AW4.c)
 *     ?ReportVariantUsageToService@?$Feature@U__WilFeatureTraits_Feature_SearchAndCortanaSplit@@@wil@@CAX_NW4Variant_SearchAndCortanaSplit@@W4VariantReportingKind@2@_K@Z @ 0x18025E7E4 (-ReportVariantUsageToService@-$Feature@U__WilFeatureTraits_Feature_SearchAndCortanaSplit@@@wil@@.c)
 */

char wil::Feature<__WilFeatureTraits_Feature_SearchAndCortanaSplit>::__private_GetVariant()
{
  char CachedVariantState; // bl
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9

  CachedVariantState = wil::Feature<__WilFeatureTraits_Feature_SearchAndCortanaSplit>::GetCachedVariantState();
  wil::Feature<__WilFeatureTraits_Feature_SearchAndCortanaSplit>::ReportVariantUsageToService(
    v1,
    CachedVariantState,
    v2,
    v3);
  return CachedVariantState;
}
