/*
 * XREFs of ?get_IsApplicable@CCHSPinyinIME_IsSuperAbbreviatedPinyinEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180151320
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180147D54 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements.c)
 *     ?__private_IsVariantEqual@?$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements@@@wil@@SA_NW4Variant_CHSLinguisticFundamentalImprovements@@W4VariantReportingKind@2@_N@Z @ 0x180150878 (-__private_IsVariantEqual@-$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovem.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsSuperAbbreviatedPinyinEnabled::get_IsApplicable(
        SystemSettings::DataModel::CCHSPinyinIME_IsSuperAbbreviatedPinyinEnabled *this,
        bool *a2,
        __int64 a3)
{
  wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::ReportUsageToService(
    (__int64)this,
    (__int64)a2,
    a3);
  *a2 = wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::__private_IsVariantEqual() != 0;
  return 0LL;
}
