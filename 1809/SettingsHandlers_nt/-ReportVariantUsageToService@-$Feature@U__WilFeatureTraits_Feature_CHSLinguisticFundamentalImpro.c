/*
 * XREFs of ?ReportVariantUsageToService@?$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements@@@wil@@CAX_NW4Variant_CHSLinguisticFundamentalImprovements@@W4VariantReportingKind@2@_K@Z @ 0x180155F7C
 * Callers:
 *     ?__private_IsVariantEqual@?$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements@@@wil@@SA_NW4Variant_CHSLinguisticFundamentalImprovements@@W4VariantReportingKind@2@_N@Z @ 0x18015F460 (-__private_IsVariantEqual@-$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovem.c)
 * Callees:
 *     ?ReportVariantUsageToService@details@wil@@YAXPEAUwil_details_FeatureVariantPropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HEW4wil_VariantReportingKind@@_K@Z @ 0x1800521F8 (-ReportVariantUsageToService@details@wil@@YAXPEAUwil_details_FeatureVariantPropertyCache@@IPEBUF.c)
 *     ?GetCachedVariantState@?$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements@@@wil@@CA?AW4Variant_CHSLinguisticFundamentalImprovements@@XZ @ 0x180142370 (-GetCachedVariantState@-$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovement.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::ReportVariantUsageToService(
        unsigned __int8 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // [rsp+40h] [rbp-18h] BYREF
  __int16 v6; // [rsp+44h] [rbp-14h]
  __int16 v7; // [rsp+7Ch] [rbp+24h]

  HIBYTE(v7) = BYTE5(a4);
  if ( (`wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetFeatureVariantPropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetCachedVariantState();
  LOBYTE(v7) = 3;
  v5 = 0;
  v6 = v7;
  wil::details::ReportVariantUsageToService(
    (union wil_details_FeaturePropertyCache *)&`wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetFeatureVariantPropertyCache'::`2'::data,
    0xA9DD22u,
    (const struct FEATURE_LOGGED_TRAITS *)&v5,
    a1,
    0,
    0);
}
