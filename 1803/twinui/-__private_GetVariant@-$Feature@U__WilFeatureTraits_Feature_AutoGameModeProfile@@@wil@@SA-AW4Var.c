/*
 * XREFs of ?__private_GetVariant@?$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@SA?AW4Variant_AutoGameModeProfile@@W4VariantReportingKind@2@_N@Z @ 0x1801133E4
 * Callers:
 *     ?GetGameModeRequest@BroadcastDVRComponent@@AEAAX_NPEAUGameConfigInfo@@PEAU_RM_GAME_MODE_RESOURCE_REQUEST@@@Z @ 0x18010D99C (-GetGameModeRequest@BroadcastDVRComponent@@AEAAX_NPEAUGameConfigInfo@@PEAU_RM_GAME_MODE_RESOURCE.c)
 * Callees:
 *     ?GetCachedVariantState@?$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@CA?AW4Variant_AutoGameModeProfile@@XZ @ 0x18010D290 (-GetCachedVariantState@-$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@CA-AW4Va.c)
 *     ?ReportVariantUsageToService@?$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@CAX_NW4Variant_AutoGameModeProfile@@W4VariantReportingKind@2@_K@Z @ 0x1801112D4 (-ReportVariantUsageToService@-$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@CA.c)
 */

char __fastcall wil::Feature<__WilFeatureTraits_Feature_AutoGameModeProfile>::__private_GetVariant(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rdx
  char v3; // bl
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9

  LOBYTE(v2) = wil::Feature<__WilFeatureTraits_Feature_AutoGameModeProfile>::GetCachedVariantState(a1, a2);
  v3 = v2;
  wil::Feature<__WilFeatureTraits_Feature_AutoGameModeProfile>::ReportVariantUsageToService(v4, v2, v5, v6);
  return v3;
}
