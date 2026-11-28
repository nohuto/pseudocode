/*
 * XREFs of ?ReportVariantUsageToService@?$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@CAX_NW4Variant_AutoGameModeProfile@@W4VariantReportingKind@2@_K@Z @ 0x1801849C0
 * Callers:
 *     ?__private_GetVariant@?$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@SA?AW4Variant_AutoGameModeProfile@@W4VariantReportingKind@2@_N@Z @ 0x180186550 (-__private_GetVariant@-$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@SA-AW4Var.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportVariantUsageToService@@YAXPEAUwil_details_FeatureVariantPropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HEW4wil_VariantReportingKind@@_K@Z @ 0x18013A44C (-wil_details_FeaturePropertyCache_ReportVariantUsageToService@@YAXPEAUwil_details_FeatureVariant.c)
 *     ?GetCachedVariantState@?$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@CA?AW4Variant_AutoGameModeProfile@@XZ @ 0x1801814F4 (-GetCachedVariantState@-$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@CA-AW4Va.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_AutoGameModeProfile>::ReportVariantUsageToService(
        bool variant,
        Variant_AutoGameModeProfile enabled,
        wil::VariantReportingKind a3,
        unsigned __int64 kind)
{
  unsigned __int8 v4; // bl
  FEATURE_LOGGED_TRAITS loggedTraits; // [rsp+40h] [rbp-18h] BYREF
  __int16 v6; // [rsp+7Ch] [rbp+24h]

  HIBYTE(v6) = BYTE5(kind);
  v4 = enabled;
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_AutoGameModeProfile>::GetFeatureVariantPropertyCache'::`2'::data.cache & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_AutoGameModeProfile>::GetCachedVariantState();
  LOBYTE(v6) = 3;
  *(_DWORD *)&loggedTraits.version = 0;
  *(_WORD *)&loggedTraits.stage = v6;
  wil_details_FeaturePropertyCache_ReportVariantUsageToService(
    (wil_details_FeatureVariantPropertyCache *)&`wil::Feature<__WilFeatureTraits_Feature_AutoGameModeProfile>::GetFeatureVariantPropertyCache'::`2'::data,
    0xB1C4D5u,
    &loggedTraits,
    1,
    v4,
    wil_VariantReportingKind_DeviceUsage);
}
