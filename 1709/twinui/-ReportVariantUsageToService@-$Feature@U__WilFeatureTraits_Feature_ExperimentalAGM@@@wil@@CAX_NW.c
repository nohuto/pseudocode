/*
 * XREFs of ?ReportVariantUsageToService@?$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@CAX_NW4Variant_ExperimentalAGM@@W4VariantReportingKind@2@_K@Z @ 0x1801D1174
 * Callers:
 *     ?__private_GetVariant@?$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@SA?AW4Variant_ExperimentalAGM@@W4VariantReportingKind@2@_N@Z @ 0x1801D20C8 (-__private_GetVariant@-$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@SA-AW4Variant.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportVariantUsageToService@@YAXPEAUwil_details_FeatureVariantPropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HEW4wil_VariantReportingKind@@_K@Z @ 0x180182EE8 (-wil_details_FeaturePropertyCache_ReportVariantUsageToService@@YAXPEAUwil_details_FeatureVariant.c)
 *     ?GetCachedVariantState@?$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@CA?AW4Variant_ExperimentalAGM@@XZ @ 0x1801CEAF4 (-GetCachedVariantState@-$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@CA-AW4Varian.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::ReportVariantUsageToService(
        __int64 variant,
        FEATURE_CHANGE_TIME enabled,
        wil::VariantReportingKind a3,
        unsigned __int64 kind)
{
  unsigned __int8 v4; // bl
  wil_VariantReportingKind v5; // [rsp+28h] [rbp-30h]
  FEATURE_LOGGED_TRAITS loggedTraits; // [rsp+40h] [rbp-18h] BYREF
  __int16 v7; // [rsp+7Ch] [rbp+24h]

  HIBYTE(v7) = BYTE5(kind);
  v4 = enabled;
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::GetFeatureVariantPropertyCache'::`2'::data.cache & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::GetCachedVariantState(variant, enabled);
  LOBYTE(v7) = 3;
  *(_DWORD *)&loggedTraits.version = 0;
  *(_WORD *)&loggedTraits.stage = v7;
  wil_details_FeaturePropertyCache_ReportVariantUsageToService(
    (wil_details_FeatureVariantPropertyCache *)&`wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::GetFeatureVariantPropertyCache'::`2'::data,
    0xA8161Eu,
    &loggedTraits,
    1,
    v4,
    v5);
}
