/*
 * XREFs of ?__private_GetVariant@?$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@SA?AW4Variant_ExperimentalAGM@@W4VariantReportingKind@2@_N@Z @ 0x1801D20C8
 * Callers:
 *     ?IsGameModeGame@BroadcastDVRComponent@@AEAA_NPEAUGameConfigInfo@@@Z @ 0x1801CF26C (-IsGameModeGame@BroadcastDVRComponent@@AEAA_NPEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?GetCachedVariantState@?$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@CA?AW4Variant_ExperimentalAGM@@XZ @ 0x1801CEAF4 (-GetCachedVariantState@-$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@CA-AW4Varian.c)
 *     ?ReportVariantUsageToService@?$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@CAX_NW4Variant_ExperimentalAGM@@W4VariantReportingKind@2@_K@Z @ 0x1801D1174 (-ReportVariantUsageToService@-$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@CAX_NW.c)
 */

char __fastcall wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::__private_GetVariant(
        __int64 kind,
        FEATURE_CHANGE_TIME implicit)
{
  FEATURE_CHANGE_TIME v2; // edx
  char v3; // bl
  __int64 v4; // rcx
  wil::VariantReportingKind v5; // r8d
  unsigned __int64 v6; // r9

  LOBYTE(v2) = wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::GetCachedVariantState(kind, implicit);
  v3 = v2;
  wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::ReportVariantUsageToService(v4, v2, v5, v6);
  return v3;
}
