/*
 * XREFs of ?ReportVariantUsageToService@?$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements@@@wil@@CAX_NW4Variant_CHSLinguisticFundamentalImprovements@@W4VariantReportingKind@2@_K@Z @ 0x180147E0C
 * Callers:
 *     ?__private_IsVariantEqual@?$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements@@@wil@@SA_NW4Variant_CHSLinguisticFundamentalImprovements@@W4VariantReportingKind@2@_N@Z @ 0x180150878 (-__private_IsVariantEqual@-$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovem.c)
 * Callees:
 *     ?GetCachedVariantState@?$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements@@@wil@@CA?AW4Variant_CHSLinguisticFundamentalImprovements@@XZ @ 0x180135AAC (-GetCachedVariantState@-$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovement.c)
 *     ?wil_details_FeaturePropertyCache_ReportVariantUsageToService@@YAXPEAUwil_details_FeatureVariantPropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HEW4wil_VariantReportingKind@@_K@Z @ 0x180151B98 (-wil_details_FeaturePropertyCache_ReportVariantUsageToService@@YAXPEAUwil_details_FeatureVariant.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::ReportVariantUsageToService(
        unsigned __int8 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v6; // [rsp+20h] [rbp-38h]
  int v7; // [rsp+40h] [rbp-18h] BYREF
  __int16 v8; // [rsp+44h] [rbp-14h]
  __int16 v9; // [rsp+7Ch] [rbp+24h]

  HIBYTE(v9) = BYTE5(a4);
  if ( (`wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetFeatureVariantPropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetCachedVariantState();
  LOBYTE(v9) = 3;
  v7 = 0;
  v6 = 0;
  v8 = v9;
  return wil_details_FeaturePropertyCache_ReportVariantUsageToService(
           &`wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetFeatureVariantPropertyCache'::`2'::data,
           11132194LL,
           &v7,
           a1,
           v6,
           0);
}
