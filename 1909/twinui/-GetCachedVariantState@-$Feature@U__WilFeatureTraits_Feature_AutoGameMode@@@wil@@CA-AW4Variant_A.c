/*
 * XREFs of ?GetCachedVariantState@?$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@CA?AW4Variant_AutoGameMode@@XZ @ 0x1801800E8
 * Callers:
 *     ?IsGameModeGame@BroadcastDVRComponent@@AEAA_NPEAUGameConfigInfo@@PEAW4GameModeReason@@@Z @ 0x180181408 (-IsGameModeGame@BroadcastDVRComponent@@AEAA_NPEAUGameConfigInfo@@PEAW4GameModeReason@@@Z.c)
 *     ?ReportVariantUsageToService@?$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@CAX_NW4Variant_AutoGameMode@@W4VariantReportingKind@2@_K@Z @ 0x180183698 (-ReportVariantUsageToService@-$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@CAX_NW4Va.c)
 *     ?__private_GetVariant@?$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@SA?AW4Variant_AutoGameMode@@W4VariantReportingKind@2@_N@Z @ 0x18018526C (-__private_GetVariant@-$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@SA-AW4Variant_Au.c)
 * Callees:
 *     ?SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeaturePropertyCache@@W4wil_FeatureChangeTime@@@Z @ 0x18001D050 (-SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwi.c)
 *     ?WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH@Z @ 0x18013A3A8 (-WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH@Z.c)
 */

char wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetCachedVariantState()
{
  char v0; // di
  int v1; // ebp
  unsigned __int8 FeatureVariant; // al
  char v3; // si
  unsigned int v4; // ebx
  int v5; // r14d
  unsigned int v6; // ebx
  unsigned int v8; // [rsp+50h] [rbp+8h]
  unsigned int v9; // [rsp+58h] [rbp+10h] BYREF
  FEATURE_CHANGE_TIME v10; // [rsp+60h] [rbp+18h] BYREF

  v0 = ((unsigned int)`wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetFeatureVariantPropertyCache'::`2'::data >> 7) & 0x3F;
  v1 = `wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetFeatureVariantPropertyCache'::`2'::data & 3;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetFeatureVariantPropertyCache'::`2'::data & 3) == 0
    || (`wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetFeatureVariantPropertyCache'::`2'::data & 0x30) == 0 )
  {
    v9 = 0;
    FeatureVariant = (unsigned __int8)wil::details::WilApi_GetFeatureVariant(
                                        (wil::details *)0xA8161E,
                                        0LL,
                                        (__int64)&v10,
                                        &v9);
    if ( (FeatureVariant & 0x7F) == 0 )
      v10 = FEATURE_CHANGE_TIME_READ;
    v3 = FeatureVariant & 0x7F;
    v4 = (unsigned int)`wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetFeatureVariantPropertyCache'::`2'::data >> 2;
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
      &wil::details::g_enabledStateManager,
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetFeatureVariantPropertyCache'::`2'::data,
      0);
    v8 = (v9 != 0 ? 32 : 16) | `wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetFeatureVariantPropertyCache'::`2'::data & 0xFFFFFFCF;
    if ( !v1 )
    {
      v6 = v5 | (v9 != 0 ? 32 : 16) & 0xFFFFFFF8 | `wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetFeatureVariantPropertyCache'::`2'::data & 0xFFFFFFC8 | (4 * (v4 & 1));
      v8 = v6;
      if ( dword_1805D65CC != v10
        || (((unsigned int)`wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetFeatureVariantPropertyCache'::`2'::data >> 7) & 0x3F) != v3 )
      {
        dword_1805D65CC = v10;
        v8 = v6 & 0xFFFFE03F | ((v3 & 0x3F) << 7);
      }
    }
    v0 = v3;
    if ( `wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetFeatureVariantPropertyCache'::`2'::data != v8 )
      _InterlockedExchange(
        &`wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetFeatureVariantPropertyCache'::`2'::data,
        v8);
  }
  return v0;
}
