/*
 * XREFs of ?__private_GetVariant@?$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@SA?AW4Variant_AutoGameMode@@W4VariantReportingKind@2@_N@Z @ 0x18018652C
 * Callers:
 *     ?IsGameModeGame@BroadcastDVRComponent@@AEAA_NPEAUGameConfigInfo@@PEAW4GameModeReason@@@Z @ 0x1801826C4 (-IsGameModeGame@BroadcastDVRComponent@@AEAA_NPEAUGameConfigInfo@@PEAW4GameModeReason@@@Z.c)
 * Callees:
 *     ?GetCachedVariantState@?$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@CA?AW4Variant_AutoGameMode@@XZ @ 0x1801813B8 (-GetCachedVariantState@-$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@CA-AW4Variant_A.c)
 *     ?ReportVariantUsageToService@?$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@CAX_NW4Variant_AutoGameMode@@W4VariantReportingKind@2@_K@Z @ 0x180184958 (-ReportVariantUsageToService@-$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@CAX_NW4Va.c)
 */

char __fastcall wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::__private_GetVariant(
        wil::VariantReportingKind kind,
        bool implicit)
{
  Variant_AutoGameMode v2; // edx
  char v3; // bl
  bool v4; // cl
  wil::VariantReportingKind v5; // r8d
  unsigned __int64 v6; // r9

  LOBYTE(v2) = wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetCachedVariantState();
  v3 = v2;
  wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::ReportVariantUsageToService(v4, v2, v5, v6);
  return v3;
}
