/*
 * XREFs of ?ReportVariantUsageToService@?$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@CAX_NW4Variant_ExperimentalAGM@@W4VariantReportingKind@2@_K@Z @ 0x1801113A4
 * Callers:
 *     ?__private_GetVariant@?$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@SA?AW4Variant_ExperimentalAGM@@W4VariantReportingKind@2@_N@Z @ 0x18011342C (-__private_GetVariant@-$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@SA-AW4Variant.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportVariantUsageToService@@YAXPEAUwil_details_FeatureVariantPropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HEW4wil_VariantReportingKind@@_K@Z @ 0x1800C34F4 (-wil_details_FeaturePropertyCache_ReportVariantUsageToService@@YAXPEAUwil_details_FeatureVariant.c)
 *     ?GetCachedVariantState@?$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@CA?AW4Variant_ExperimentalAGM@@XZ @ 0x18010D560 (-GetCachedVariantState@-$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@CA-AW4Varian.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::ReportVariantUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int8 v4; // bl
  int v5; // [rsp+40h] [rbp-18h] BYREF
  __int16 v6; // [rsp+44h] [rbp-14h]
  __int16 v7; // [rsp+7Ch] [rbp+24h]

  HIBYTE(v7) = BYTE5(a4);
  v4 = a2;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::GetFeatureVariantPropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::GetCachedVariantState(a1, a2);
  LOBYTE(v7) = 3;
  v5 = 0;
  v6 = v7;
  wil_details_FeaturePropertyCache_ReportVariantUsageToService(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::GetFeatureVariantPropertyCache'::`2'::data,
    0xA8161Eu,
    (const struct FEATURE_LOGGED_TRAITS *)&v5,
    1,
    v4,
    2);
}
