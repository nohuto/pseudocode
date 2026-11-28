/*
 * XREFs of ?GetCachedVariantState@?$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@CA?AW4Variant_ExperimentalAGM@@XZ @ 0x18010D560
 * Callers:
 *     ?IsGameModeGame@BroadcastDVRComponent@@AEAA_NPEAUGameConfigInfo@@@Z @ 0x18010E7B0 (-IsGameModeGame@BroadcastDVRComponent@@AEAA_NPEAUGameConfigInfo@@@Z.c)
 *     ?ReportVariantUsageToService@?$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@CAX_NW4Variant_ExperimentalAGM@@W4VariantReportingKind@2@_K@Z @ 0x1801113A4 (-ReportVariantUsageToService@-$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@CAX_NW.c)
 *     ?__private_GetVariant@?$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@SA?AW4Variant_ExperimentalAGM@@W4VariantReportingKind@2@_N@Z @ 0x18011342C (-__private_GetVariant@-$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@SA-AW4Variant.c)
 * Callees:
 *     ?SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeaturePropertyCache@@W4wil_FeatureChangeTime@@@Z @ 0x18003A3BC (-SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwi.c)
 *     ?wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestState@@@Z @ 0x1800A8914 (-wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestSt.c)
 *     ?WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH@Z @ 0x1800C2388 (-WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH@Z.c)
 */

char __fastcall wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::GetCachedVariantState(__int64 a1, __int64 a2)
{
  char v2; // bl
  int v3; // esi
  unsigned int FeatureVariant; // eax
  int v5; // ecx
  char v6; // al
  bool v7; // cf
  char v8; // bp
  char v9; // al
  unsigned int v10; // ebx
  int v11; // edi
  unsigned int v12; // ebx
  _OWORD v14[4]; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v15; // [rsp+70h] [rbp+8h]
  unsigned int v16; // [rsp+78h] [rbp+10h] BYREF
  enum FEATURE_CHANGE_TIME v17; // [rsp+80h] [rbp+18h] BYREF

  v2 = ((unsigned int)`wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::GetFeatureVariantPropertyCache'::`2'::data >> 7) & 0x3F;
  v3 = `wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::GetFeatureVariantPropertyCache'::`2'::data & 3;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::GetFeatureVariantPropertyCache'::`2'::data & 3) == 0
    || (`wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::GetFeatureVariantPropertyCache'::`2'::data & 0x30) == 0 )
  {
    v16 = 0;
    FeatureVariant = (unsigned int)wil::details::WilApi_GetFeatureVariant(
                                     (wil::details *)0xA8161E,
                                     a2,
                                     (__int64)&v17,
                                     &v16);
    v5 = (FeatureVariant >> 7) & 1;
    v6 = FeatureVariant & 0x7F;
    if ( !v6 )
    {
      v17 = FEATURE_CHANGE_TIME_READ;
      v6 = 0;
    }
    v7 = v2 != 0;
    v8 = v6;
    v9 = v2;
    v10 = (unsigned int)`wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::GetFeatureVariantPropertyCache'::`2'::data >> 2;
    v11 = v7 + 1;
    if ( v3 )
    {
      v11 = v3;
      v8 = v9;
    }
    else
    {
      LOBYTE(v10) = v5;
    }
    wil::details::EnabledStateManager::SubscribeFeaturePropertyCacheToEnabledStateChanges(
      (__int64)&wil::details::g_enabledStateManager,
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::GetFeatureVariantPropertyCache'::`2'::data,
      0);
    if ( g_wil_details_testStates && (unsigned int)wil_details_HasTestState(11015710, 0, v14) )
      v11 = 0;
    v15 = (v16 != 0 ? 32 : 16) | `wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::GetFeatureVariantPropertyCache'::`2'::data & 0xFFFFFFCF;
    if ( !v3 )
    {
      v12 = v11 | (v16 != 0 ? 32 : 16) & 0xFFFFFFF8 | `wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::GetFeatureVariantPropertyCache'::`2'::data & 0xFFFFFFC8 | (4 * (v10 & 1));
      v15 = v12;
      if ( dword_18055BE44 != v17
        || (((unsigned int)`wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::GetFeatureVariantPropertyCache'::`2'::data >> 7) & 0x3F) != v8 )
      {
        dword_18055BE44 = v17;
        v15 = v12 & 0xFFFFE03F | ((v8 & 0x3F) << 7);
      }
    }
    v2 = v8;
    if ( `wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::GetFeatureVariantPropertyCache'::`2'::data != v15 )
      _InterlockedExchange(
        &`wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::GetFeatureVariantPropertyCache'::`2'::data,
        v15);
  }
  return v2;
}
