/*
 * XREFs of ?GetCachedVariantState@?$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@CA?AW4Variant_AutoGameMode@@XZ @ 0x1801813B8
 * Callers:
 *     ?IsGameModeGame@BroadcastDVRComponent@@AEAA_NPEAUGameConfigInfo@@PEAW4GameModeReason@@@Z @ 0x1801826C4 (-IsGameModeGame@BroadcastDVRComponent@@AEAA_NPEAUGameConfigInfo@@PEAW4GameModeReason@@@Z.c)
 *     ?ReportVariantUsageToService@?$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@CAX_NW4Variant_AutoGameMode@@W4VariantReportingKind@2@_K@Z @ 0x180184958 (-ReportVariantUsageToService@-$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@CAX_NW4Va.c)
 *     ?__private_GetVariant@?$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@SA?AW4Variant_AutoGameMode@@W4VariantReportingKind@2@_N@Z @ 0x18018652C (-__private_GetVariant@-$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@SA-AW4Variant_Au.c)
 * Callees:
 *     ?SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeaturePropertyCache@@W4wil_FeatureChangeTime@@@Z @ 0x180013BFC (-SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwi.c)
 *     ?WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH@Z @ 0x180139508 (-WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH@Z.c)
 */

char __fastcall wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetCachedVariantState()
{
  char v0; // di
  int v1; // ebp
  unsigned __int8 FeatureVariant; // al
  char v3; // si
  int v4; // ebx
  int v5; // r14d
  unsigned int v6; // ebx
  unsigned int newCache; // [rsp+50h] [rbp+8h]
  int hasNotification; // [rsp+58h] [rbp+10h] BYREF
  unsigned int payloadId; // [rsp+60h] [rbp+18h] BYREF

  v0 = (*(_DWORD *)&`wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetFeatureVariantPropertyCache'::`2'::data.cache >> 7) & 0x3F;
  v1 = *(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetFeatureVariantPropertyCache'::`2'::data.cache & 3;
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetFeatureVariantPropertyCache'::`2'::data.cache & 3) == 0
    || (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetFeatureVariantPropertyCache'::`2'::data.cache & 0x30) == 0 )
  {
    hasNotification = 0;
    FeatureVariant = (unsigned __int8)wil::details::WilApi_GetFeatureVariant(
                                        11015710LL,
                                        0LL,
                                        &payloadId,
                                        &hasNotification);
    if ( (FeatureVariant & 0x7F) == 0 )
      payloadId = 0;
    v3 = FeatureVariant & 0x7F;
    v4 = *(_DWORD *)&`wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetFeatureVariantPropertyCache'::`2'::data.cache >> 2;
    v5 = (v0 != 0) + 1;
    if ( v1 )
    {
      v5 = v1;
      v3 = v0;
    }
    else
    {
      LOBYTE(v4) = (FeatureVariant & 0x80) != 0;
    }
    wil::details::EnabledStateManager::SubscribeFeaturePropertyCacheToEnabledStateChanges(
      (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
      &`wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetFeatureVariantPropertyCache'::`2'::data,
      wil_FeatureChangeTime_OnRead);
    newCache = (hasNotification != 0 ? 32 : 16) | *(_DWORD *)&`wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetFeatureVariantPropertyCache'::`2'::data.cache & 0xFFFFFFCF;
    if ( !v1 )
    {
      v6 = v5 | (hasNotification != 0 ? 32 : 16) & 0xFFFFFFF8 | *(_DWORD *)&`wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetFeatureVariantPropertyCache'::`2'::data.cache & 0xFFFFFFC8 | (4 * (v4 & 1));
      newCache = v6;
      if ( dword_1805D85CC != payloadId
        || ((*(_DWORD *)&`wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetFeatureVariantPropertyCache'::`2'::data.cache >> 7) & 0x3F) != v3 )
      {
        dword_1805D85CC = payloadId;
        newCache = v6 & 0xFFFFE03F | ((v3 & 0x3F) << 7);
      }
    }
    v0 = v3;
    if ( *(_DWORD *)&`wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetFeatureVariantPropertyCache'::`2'::data.cache != newCache )
      _InterlockedExchange(
        (volatile __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetFeatureVariantPropertyCache'::`2'::data,
        newCache);
  }
  return v0;
}
