/*
 * XREFs of ?__private_GetVariant@?$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@SA?AW4Variant_AutoGameModeProfile@@W4VariantReportingKind@2@_N@Z @ 0x180186550
 * Callers:
 *     ?GetGameModeRequest@BroadcastDVRComponent@@AEAAXW4GameModeReason@@PEAUGameConfigInfo@@PEAU_RM_GAME_MODE_RESOURCE_REQUEST@@@Z @ 0x180181BB0 (-GetGameModeRequest@BroadcastDVRComponent@@AEAAXW4GameModeReason@@PEAUGameConfigInfo@@PEAU_RM_GA.c)
 * Callees:
 *     ?GetCachedVariantState@?$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@CA?AW4Variant_AutoGameModeProfile@@XZ @ 0x1801814F4 (-GetCachedVariantState@-$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@CA-AW4Va.c)
 *     ?ReportVariantUsageToService@?$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@CAX_NW4Variant_AutoGameModeProfile@@W4VariantReportingKind@2@_K@Z @ 0x1801849C0 (-ReportVariantUsageToService@-$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@CA.c)
 */

char __fastcall wil::Feature<__WilFeatureTraits_Feature_AutoGameModeProfile>::__private_GetVariant(
        wil::VariantReportingKind kind,
        bool implicit)
{
  Variant_AutoGameModeProfile v2; // edx
  char v3; // bl
  bool v4; // cl
  wil::VariantReportingKind v5; // r8d
  unsigned __int64 v6; // r9

  LOBYTE(v2) = wil::Feature<__WilFeatureTraits_Feature_AutoGameModeProfile>::GetCachedVariantState();
  v3 = v2;
  wil::Feature<__WilFeatureTraits_Feature_AutoGameModeProfile>::ReportVariantUsageToService(v4, v2, v5, v6);
  return v3;
}
