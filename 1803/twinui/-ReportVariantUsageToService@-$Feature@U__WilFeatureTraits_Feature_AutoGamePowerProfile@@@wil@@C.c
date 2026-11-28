/*
 * XREFs of ?ReportVariantUsageToService@?$Feature@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@wil@@CAX_NW4Variant_AutoGamePowerProfile@@W4VariantReportingKind@2@_K@Z @ 0x180111338
 * Callers:
 *     ?__private_GetVariant@?$Feature@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@wil@@SA?AW4Variant_AutoGamePowerProfile@@W4VariantReportingKind@2@_N@Z @ 0x180113400 (-__private_GetVariant@-$Feature@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@wil@@SA-AW4Va.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportVariantUsageToService@@YAXPEAUwil_details_FeatureVariantPropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HEW4wil_VariantReportingKind@@_K@Z @ 0x1800C34F4 (-wil_details_FeaturePropertyCache_ReportVariantUsageToService@@YAXPEAUwil_details_FeatureVariant.c)
 *     ?GetCachedVariantState@?$Feature@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@wil@@CA?AW4Variant_AutoGamePowerProfile@@XZ @ 0x18010D3F8 (-GetCachedVariantState@-$Feature@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@wil@@CA-AW4V.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_AutoGamePowerProfile>::ReportVariantUsageToService(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4)
{
  unsigned __int8 v5; // di
  int v6; // [rsp+40h] [rbp-18h] BYREF
  __int16 v7; // [rsp+44h] [rbp-14h]
  __int16 v8; // [rsp+7Ch] [rbp+24h]

  HIBYTE(v8) = BYTE5(a4);
  v5 = a2;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_AutoGamePowerProfile>::GetFeatureVariantPropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_AutoGamePowerProfile>::GetCachedVariantState(a1, a2);
  LOBYTE(v8) = 3;
  v6 = 0;
  v7 = v8;
  wil_details_FeaturePropertyCache_ReportVariantUsageToService(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_AutoGamePowerProfile>::GetFeatureVariantPropertyCache'::`2'::data,
    0xDA0F72u,
    (const struct FEATURE_LOGGED_TRAITS *)&v6,
    1,
    v5,
    a3);
}
