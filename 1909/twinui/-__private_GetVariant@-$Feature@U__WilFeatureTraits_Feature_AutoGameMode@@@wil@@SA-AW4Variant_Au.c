/*
 * XREFs of ?__private_GetVariant@?$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@SA?AW4Variant_AutoGameMode@@W4VariantReportingKind@2@_N@Z @ 0x18018526C
 * Callers:
 *     ?IsGameModeGame@BroadcastDVRComponent@@AEAA_NPEAUGameConfigInfo@@PEAW4GameModeReason@@@Z @ 0x180181408 (-IsGameModeGame@BroadcastDVRComponent@@AEAA_NPEAUGameConfigInfo@@PEAW4GameModeReason@@@Z.c)
 * Callees:
 *     ?GetCachedVariantState@?$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@CA?AW4Variant_AutoGameMode@@XZ @ 0x1801800E8 (-GetCachedVariantState@-$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@CA-AW4Variant_A.c)
 *     ?ReportVariantUsageToService@?$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@CAX_NW4Variant_AutoGameMode@@W4VariantReportingKind@2@_K@Z @ 0x180183698 (-ReportVariantUsageToService@-$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@CAX_NW4Va.c)
 */

char wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::__private_GetVariant()
{
  char CachedVariantState; // bl
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9

  CachedVariantState = wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetCachedVariantState();
  wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::ReportVariantUsageToService(v1, CachedVariantState, v2, v3);
  return CachedVariantState;
}
