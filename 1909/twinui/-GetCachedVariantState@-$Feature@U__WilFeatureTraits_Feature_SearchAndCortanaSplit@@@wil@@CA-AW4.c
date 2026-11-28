/*
 * XREFs of ?GetCachedVariantState@?$Feature@U__WilFeatureTraits_Feature_SearchAndCortanaSplit@@@wil@@CA?AW4Variant_SearchAndCortanaSplit@@XZ @ 0x18025D7E0
 * Callers:
 *     ?ReportVariantUsageToService@?$Feature@U__WilFeatureTraits_Feature_SearchAndCortanaSplit@@@wil@@CAX_NW4Variant_SearchAndCortanaSplit@@W4VariantReportingKind@2@_K@Z @ 0x18025E7E4 (-ReportVariantUsageToService@-$Feature@U__WilFeatureTraits_Feature_SearchAndCortanaSplit@@@wil@@.c)
 *     ?__private_GetVariant@?$Feature@U__WilFeatureTraits_Feature_SearchAndCortanaSplit@@@wil@@SA?AW4Variant_SearchAndCortanaSplit@@W4VariantReportingKind@2@_N@Z @ 0x18026796C (-__private_GetVariant@-$Feature@U__WilFeatureTraits_Feature_SearchAndCortanaSplit@@@wil@@SA-AW4V.c)
 * Callees:
 *     ?SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeaturePropertyCache@@W4wil_FeatureChangeTime@@@Z @ 0x18001D050 (-SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwi.c)
 *     ?WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH@Z @ 0x18013A3A8 (-WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH@Z.c)
 */

char wil::Feature<__WilFeatureTraits_Feature_SearchAndCortanaSplit>::GetCachedVariantState()
{
  char v0; // di
  int v1; // ebp
  unsigned __int8 FeatureVariant; // al
  char v3; // cl
  char v4; // si
  unsigned int v5; // ebx
  int v6; // r14d
  unsigned int v7; // ebx
  unsigned int v9; // [rsp+50h] [rbp+8h]
  unsigned int v10; // [rsp+58h] [rbp+10h] BYREF
  enum FEATURE_CHANGE_TIME v11; // [rsp+60h] [rbp+18h] BYREF

  v0 = ((unsigned int)`wil::Feature<__WilFeatureTraits_Feature_SearchAndCortanaSplit>::GetFeatureVariantPropertyCache'::`2'::data >> 7) & 0x3F;
  v1 = `wil::Feature<__WilFeatureTraits_Feature_SearchAndCortanaSplit>::GetFeatureVariantPropertyCache'::`2'::data & 3;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_SearchAndCortanaSplit>::GetFeatureVariantPropertyCache'::`2'::data & 3) == 0
    || (`wil::Feature<__WilFeatureTraits_Feature_SearchAndCortanaSplit>::GetFeatureVariantPropertyCache'::`2'::data & 0x30) == 0 )
  {
    v10 = 0;
    FeatureVariant = (unsigned __int8)wil::details::WilApi_GetFeatureVariant(
                                        (wil::details *)0x1126927,
                                        3LL,
                                        (__int64)&v11,
                                        &v10);
    v3 = FeatureVariant & 0x7F;
    if ( (FeatureVariant & 0x7F) == 0 )
    {
      v11 = FEATURE_CHANGE_TIME_READ;
      v3 = 2;
    }
    v4 = v3;
    v5 = (unsigned int)`wil::Feature<__WilFeatureTraits_Feature_SearchAndCortanaSplit>::GetFeatureVariantPropertyCache'::`2'::data >> 2;
    v6 = (v0 != 0) + 1;
    if ( v1 )
      v6 = v1;
    else
      LOBYTE(v5) = (FeatureVariant & 0x80) != 0;
    if ( v1 )
      v4 = v0;
    wil::details::EnabledStateManager::SubscribeFeaturePropertyCacheToEnabledStateChanges(
      &wil::details::g_enabledStateManager,
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_SearchAndCortanaSplit>::GetFeatureVariantPropertyCache'::`2'::data,
      3);
    v9 = (v10 != 0 ? 32 : 16) | `wil::Feature<__WilFeatureTraits_Feature_SearchAndCortanaSplit>::GetFeatureVariantPropertyCache'::`2'::data & 0xFFFFFFCF;
    if ( !v1 )
    {
      v7 = v6 | (v10 != 0 ? 32 : 16) & 0xFFFFFFF8 | `wil::Feature<__WilFeatureTraits_Feature_SearchAndCortanaSplit>::GetFeatureVariantPropertyCache'::`2'::data & 0xFFFFFFC8 | (4 * (v5 & 1));
      v9 = v7;
      if ( dword_1805D68B4 != v11
        || (((unsigned int)`wil::Feature<__WilFeatureTraits_Feature_SearchAndCortanaSplit>::GetFeatureVariantPropertyCache'::`2'::data >> 7) & 0x3F) != v4 )
      {
        dword_1805D68B4 = v11;
        v9 = v7 & 0xFFFFE03F | ((v4 & 0x3F) << 7);
      }
    }
    v0 = v4;
    if ( `wil::Feature<__WilFeatureTraits_Feature_SearchAndCortanaSplit>::GetFeatureVariantPropertyCache'::`2'::data != v9 )
      _InterlockedExchange(
        &`wil::Feature<__WilFeatureTraits_Feature_SearchAndCortanaSplit>::GetFeatureVariantPropertyCache'::`2'::data,
        v9);
  }
  return v0;
}
