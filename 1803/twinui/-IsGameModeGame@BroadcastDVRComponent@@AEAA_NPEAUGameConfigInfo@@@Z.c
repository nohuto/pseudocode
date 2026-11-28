/*
 * XREFs of ?IsGameModeGame@BroadcastDVRComponent@@AEAA_NPEAUGameConfigInfo@@@Z @ 0x18010E7B0
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18010C6A8 (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 * Callees:
 *     ?GetCachedVariantState@?$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@CA?AW4Variant_ExperimentalAGM@@XZ @ 0x18010D560 (-GetCachedVariantState@-$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@CA-AW4Varian.c)
 *     ?IsUsingPowerProfile@BroadcastDVRComponent@@AEAA_NAEBU_GUID@@@Z @ 0x18010E8D8 (-IsUsingPowerProfile@BroadcastDVRComponent@@AEAA_NAEBU_GUID@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801111C0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@wil@@CAX_NW4R.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18011121C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@CAX_NW4Report.c)
 *     ?__private_GetVariant@?$Feature@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@wil@@SA?AW4Variant_AutoGamePowerProfile@@W4VariantReportingKind@2@_N@Z @ 0x180113400 (-__private_GetVariant@-$Feature@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@wil@@SA-AW4Va.c)
 *     ?__private_GetVariant@?$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@SA?AW4Variant_ExperimentalAGM@@W4VariantReportingKind@2@_N@Z @ 0x18011342C (-__private_GetVariant@-$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@SA-AW4Variant.c)
 */

char __fastcall BroadcastDVRComponent::IsGameModeGame(BroadcastDVRComponent *this, struct GameConfigInfo *a2)
{
  unsigned int v5; // edi
  const wchar_t *StringRawBuffer; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  const struct _GUID *v9; // rdx
  BroadcastDVRComponent *v10; // rcx
  __int64 v11; // rcx

  if ( *(_BYTE *)a2 && (unsigned int)(*((_DWORD *)a2 + 2) - 2) <= 1 && !*((_BYTE *)a2 + 1) )
    return 1;
  v5 = 0;
  if ( !WindowsIsStringEmpty(*((HSTRING *)a2 + 4)) )
  {
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(*((HSTRING *)a2 + 4), 0LL);
    v5 = wcstoul(StringRawBuffer, 0LL, 10);
  }
  if ( *(_BYTE *)a2
    && v5
    && *((_DWORD *)a2 + 2) != 1
    && ((wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::ReportUsageToService(),
         wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::GetCachedVariantState(v8, v7),
         v5 == dword_18055BE44)
     && (unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::__private_GetVariant() == 1
     || !*((_DWORD *)this + 115)
     && !BroadcastDVRComponent::IsUsingPowerProfile(v10, v9)
     && (wil::Feature<__WilFeatureTraits_Feature_AutoGamePowerProfile>::ReportUsageToService(v11, 0LL),
         (unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_AutoGamePowerProfile>::__private_GetVariant(0LL) == 3)) )
  {
    return 1;
  }
  else
  {
    return 0;
  }
}
