/*
 * XREFs of ?__private_GetVariant@?$Feature@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@wil@@SA?AW4Variant_AutoGamePowerProfile@@W4VariantReportingKind@2@_N@Z @ 0x180113400
 * Callers:
 *     ?GetGameModeRequest@BroadcastDVRComponent@@AEAAX_NPEAUGameConfigInfo@@PEAU_RM_GAME_MODE_RESOURCE_REQUEST@@@Z @ 0x18010D99C (-GetGameModeRequest@BroadcastDVRComponent@@AEAAX_NPEAUGameConfigInfo@@PEAU_RM_GAME_MODE_RESOURCE.c)
 *     ?IsGameModeGame@BroadcastDVRComponent@@AEAA_NPEAUGameConfigInfo@@@Z @ 0x18010E7B0 (-IsGameModeGame@BroadcastDVRComponent@@AEAA_NPEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?GetCachedVariantState@?$Feature@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@wil@@CA?AW4Variant_AutoGamePowerProfile@@XZ @ 0x18010D3F8 (-GetCachedVariantState@-$Feature@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@wil@@CA-AW4V.c)
 *     ?ReportVariantUsageToService@?$Feature@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@wil@@CAX_NW4Variant_AutoGamePowerProfile@@W4VariantReportingKind@2@_K@Z @ 0x180111338 (-ReportVariantUsageToService@-$Feature@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@wil@@C.c)
 */

char __fastcall wil::Feature<__WilFeatureTraits_Feature_AutoGamePowerProfile>::__private_GetVariant(
        __int64 a1,
        __int64 a2)
{
  int v2; // ebx
  __int64 v3; // rdx
  char v4; // di
  __int64 v5; // rcx
  __int64 v6; // r9

  v2 = a1;
  LOBYTE(v3) = wil::Feature<__WilFeatureTraits_Feature_AutoGamePowerProfile>::GetCachedVariantState(a1, a2);
  v4 = v3;
  wil::Feature<__WilFeatureTraits_Feature_AutoGamePowerProfile>::ReportVariantUsageToService(v5, v3, v2, v6);
  return v4;
}
