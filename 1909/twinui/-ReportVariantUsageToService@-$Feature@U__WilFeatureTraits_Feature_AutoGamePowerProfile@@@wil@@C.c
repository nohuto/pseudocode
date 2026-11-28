/*
 * XREFs of ?ReportVariantUsageToService@?$Feature@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@wil@@CAX_NW4Variant_AutoGamePowerProfile@@W4VariantReportingKind@2@_K@Z @ 0x180183768
 * Callers:
 *     ?__private_GetVariant@?$Feature@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@wil@@SA?AW4Variant_AutoGamePowerProfile@@W4VariantReportingKind@2@_N@Z @ 0x1801852B4 (-__private_GetVariant@-$Feature@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@wil@@SA-AW4Va.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportVariantUsageToService@@YAXPEAUwil_details_FeatureVariantPropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HEW4wil_VariantReportingKind@@_K@Z @ 0x18013B2EC (-wil_details_FeaturePropertyCache_ReportVariantUsageToService@@YAXPEAUwil_details_FeatureVariant.c)
 *     ?GetCachedVariantState@?$Feature@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@wil@@CA?AW4Variant_AutoGamePowerProfile@@XZ @ 0x180180360 (-GetCachedVariantState@-$Feature@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@wil@@CA-AW4V.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_AutoGamePowerProfile>::ReportVariantUsageToService(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // [rsp+40h] [rbp-18h] BYREF
  __int16 v6; // [rsp+44h] [rbp-14h]
  __int16 v7; // [rsp+7Ch] [rbp+24h]

  HIBYTE(v7) = BYTE5(a4);
  if ( (`wil::Feature<__WilFeatureTraits_Feature_AutoGamePowerProfile>::GetFeatureVariantPropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_AutoGamePowerProfile>::GetCachedVariantState();
  LOBYTE(v7) = 3;
  v5 = 0;
  v6 = v7;
  wil_details_FeaturePropertyCache_ReportVariantUsageToService(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_AutoGamePowerProfile>::GetFeatureVariantPropertyCache'::`2'::data,
    0xDA0F72u,
    (const struct FEATURE_LOGGED_TRAITS *)&v5,
    1,
    a2,
    2);
}
