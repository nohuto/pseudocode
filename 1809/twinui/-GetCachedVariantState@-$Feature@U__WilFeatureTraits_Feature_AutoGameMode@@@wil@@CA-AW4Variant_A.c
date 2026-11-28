/*
 * XREFs of ?GetCachedVariantState@?$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@CA?AW4Variant_AutoGameMode@@XZ @ 0x180165124
 * Callers:
 *     ?IsGameModeGame@BroadcastDVRComponent@@AEAA_NPEAUGameConfigInfo@@PEAW4GameModeReason@@@Z @ 0x180166568 (-IsGameModeGame@BroadcastDVRComponent@@AEAA_NPEAUGameConfigInfo@@PEAW4GameModeReason@@@Z.c)
 *     ?ReportVariantUsageToService@?$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@CAX_NW4Variant_AutoGameMode@@W4VariantReportingKind@2@_K@Z @ 0x180168904 (-ReportVariantUsageToService@-$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@CAX_NW4Va.c)
 *     ?__private_GetVariant@?$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@SA?AW4Variant_AutoGameMode@@W4VariantReportingKind@2@_N@Z @ 0x18016A3EC (-__private_GetVariant@-$Feature@U__WilFeatureTraits_Feature_AutoGameMode@@@wil@@SA-AW4Variant_Au.c)
 * Callees:
 *     ?SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeaturePropertyCache@@W4wil_FeatureChangeTime@@@Z @ 0x180046E30 (-SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwi.c)
 *     ?WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH@Z @ 0x180117BF8 (-WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH@Z.c)
 */

char wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetCachedVariantState()
{
  char v0; // bl
  int v1; // esi
  unsigned int FeatureVariant; // eax
  int v3; // ecx
  char v4; // al
  bool v5; // cf
  char v6; // di
  char v7; // al
  unsigned int v8; // ebx
  int v9; // ebp
  unsigned int v10; // ebx
  unsigned int v12; // [rsp+50h] [rbp+8h]
  unsigned int v13; // [rsp+58h] [rbp+10h] BYREF
  FEATURE_CHANGE_TIME v14; // [rsp+60h] [rbp+18h] BYREF

  v0 = ((unsigned int)`wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetFeatureVariantPropertyCache'::`2'::data >> 7) & 0x3F;
  v1 = `wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetFeatureVariantPropertyCache'::`2'::data & 3;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetFeatureVariantPropertyCache'::`2'::data & 3) == 0
    || (`wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetFeatureVariantPropertyCache'::`2'::data & 0x30) == 0 )
  {
    v13 = 0;
    FeatureVariant = (unsigned int)wil::details::WilApi_GetFeatureVariant(
                                     (wil::details *)0xA8161E,
                                     0LL,
                                     (__int64)&v14,
                                     &v13);
    v3 = (FeatureVariant >> 7) & 1;
    v4 = FeatureVariant & 0x7F;
    if ( !v4 )
      v14 = FEATURE_CHANGE_TIME_READ;
    v5 = v0 != 0;
    v6 = v4;
    v7 = v0;
    v8 = (unsigned int)`wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetFeatureVariantPropertyCache'::`2'::data >> 2;
    v9 = v5 + 1;
    if ( v1 )
    {
      v9 = v1;
      v6 = v7;
    }
    else
    {
      LOBYTE(v8) = v3;
    }
    wil::details::EnabledStateManager::SubscribeFeaturePropertyCacheToEnabledStateChanges(
      &wil::details::g_enabledStateManager,
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetFeatureVariantPropertyCache'::`2'::data,
      0);
    v12 = (v13 != 0 ? 32 : 16) | `wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetFeatureVariantPropertyCache'::`2'::data & 0xFFFFFFCF;
    if ( !v1 )
    {
      v10 = v9 | (v13 != 0 ? 32 : 16) & 0xFFFFFFF8 | `wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetFeatureVariantPropertyCache'::`2'::data & 0xFFFFFFC8 | (4 * (v8 & 1));
      v12 = v10;
      if ( dword_1805AE424 != v14
        || (((unsigned int)`wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetFeatureVariantPropertyCache'::`2'::data >> 7) & 0x3F) != v6 )
      {
        dword_1805AE424 = v14;
        v12 = v10 & 0xFFFFE03F | ((v6 & 0x3F) << 7);
      }
    }
    v0 = v6;
    if ( `wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetFeatureVariantPropertyCache'::`2'::data != v12 )
      _InterlockedExchange(
        &`wil::Feature<__WilFeatureTraits_Feature_AutoGameMode>::GetFeatureVariantPropertyCache'::`2'::data,
        v12);
  }
  return v0;
}
