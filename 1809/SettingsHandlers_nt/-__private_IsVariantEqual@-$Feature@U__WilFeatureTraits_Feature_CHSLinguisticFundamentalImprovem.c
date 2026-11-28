/*
 * XREFs of ?__private_IsVariantEqual@?$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements@@@wil@@SA_NW4Variant_CHSLinguisticFundamentalImprovements@@W4VariantReportingKind@2@_N@Z @ 0x18015F460
 * Callers:
 *     ?get_IsApplicable@CCHSPinyinIME_IsSuperAbbreviatedPinyinEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18015FFE0 (-get_IsApplicable@CCHSPinyinIME_IsSuperAbbreviatedPinyinEnabled@DataModel@SystemSettings@@UEAAJP.c)
 * Callees:
 *     ?GetCachedVariantState@?$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements@@@wil@@CA?AW4Variant_CHSLinguisticFundamentalImprovements@@XZ @ 0x180142370 (-GetCachedVariantState@-$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovement.c)
 *     ?ReportVariantUsageToService@?$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements@@@wil@@CAX_NW4Variant_CHSLinguisticFundamentalImprovements@@W4VariantReportingKind@2@_K@Z @ 0x180155F7C (-ReportVariantUsageToService@-$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImpro.c)
 */

unsigned __int8 wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::__private_IsVariantEqual()
{
  unsigned __int8 v0; // bl
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9

  v0 = wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetCachedVariantState() == 0;
  wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::ReportVariantUsageToService(
    v0,
    v1,
    v2,
    v3);
  return v0;
}
