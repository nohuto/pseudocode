/*
 * XREFs of ?__private_GetVariant@?$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@SA?AW4Variant_ExperimentalAGM@@W4VariantReportingKind@2@_N@Z @ 0x18011342C
 * Callers:
 *     ?IsGameModeGame@BroadcastDVRComponent@@AEAA_NPEAUGameConfigInfo@@@Z @ 0x18010E7B0 (-IsGameModeGame@BroadcastDVRComponent@@AEAA_NPEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?GetCachedVariantState@?$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@CA?AW4Variant_ExperimentalAGM@@XZ @ 0x18010D560 (-GetCachedVariantState@-$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@CA-AW4Varian.c)
 *     ?ReportVariantUsageToService@?$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@CAX_NW4Variant_ExperimentalAGM@@W4VariantReportingKind@2@_K@Z @ 0x1801113A4 (-ReportVariantUsageToService@-$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@CAX_NW.c)
 */

char __fastcall wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::__private_GetVariant(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  char v3; // bl
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9

  LOBYTE(v2) = wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::GetCachedVariantState(a1, a2);
  v3 = v2;
  wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::ReportVariantUsageToService(v4, v2, v5, v6);
  return v3;
}
