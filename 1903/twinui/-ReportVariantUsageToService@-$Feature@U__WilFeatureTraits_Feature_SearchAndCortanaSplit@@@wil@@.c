/*
 * XREFs of ?ReportVariantUsageToService@?$Feature@U__WilFeatureTraits_Feature_SearchAndCortanaSplit@@@wil@@CAX_NW4Variant_SearchAndCortanaSplit@@W4VariantReportingKind@2@_K@Z @ 0x18025F9F4
 * Callers:
 *     ?__private_GetVariant@?$Feature@U__WilFeatureTraits_Feature_SearchAndCortanaSplit@@@wil@@SA?AW4Variant_SearchAndCortanaSplit@@W4VariantReportingKind@2@_N@Z @ 0x180268B6C (-__private_GetVariant@-$Feature@U__WilFeatureTraits_Feature_SearchAndCortanaSplit@@@wil@@SA-AW4V.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportVariantUsageToService@@YAXPEAUwil_details_FeatureVariantPropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HEW4wil_VariantReportingKind@@_K@Z @ 0x18013A44C (-wil_details_FeaturePropertyCache_ReportVariantUsageToService@@YAXPEAUwil_details_FeatureVariant.c)
 *     ?GetCachedVariantState@?$Feature@U__WilFeatureTraits_Feature_SearchAndCortanaSplit@@@wil@@CA?AW4Variant_SearchAndCortanaSplit@@XZ @ 0x18025E9F0 (-GetCachedVariantState@-$Feature@U__WilFeatureTraits_Feature_SearchAndCortanaSplit@@@wil@@CA-AW4.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_SearchAndCortanaSplit>::ReportVariantUsageToService(
        bool variant,
        Variant_SearchAndCortanaSplit enabled,
        wil::VariantReportingKind a3,
        unsigned __int64 kind)
{
  unsigned __int8 v4; // bl
  FEATURE_LOGGED_TRAITS loggedTraits; // [rsp+40h] [rbp-18h] BYREF
  __int16 v6; // [rsp+7Ch] [rbp+24h]

  HIBYTE(v6) = BYTE5(kind);
  v4 = enabled;
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_SearchAndCortanaSplit>::GetFeatureVariantPropertyCache'::`2'::data.cache & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_SearchAndCortanaSplit>::GetCachedVariantState();
  LOBYTE(v6) = 3;
  *(_DWORD *)&loggedTraits.version = 2;
  *(_WORD *)&loggedTraits.stage = v6;
  wil_details_FeaturePropertyCache_ReportVariantUsageToService(
    (wil_details_FeatureVariantPropertyCache *)&`wil::Feature<__WilFeatureTraits_Feature_SearchAndCortanaSplit>::GetFeatureVariantPropertyCache'::`2'::data,
    0x1126927u,
    &loggedTraits,
    1,
    v4,
    wil_VariantReportingKind_DeviceUsage);
}
