/*
 * XREFs of ?GetCachedVariantState@?$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements@@@wil@@CA?AW4Variant_CHSLinguisticFundamentalImprovements@@XZ @ 0x180135AAC
 * Callers:
 *     ?ReportVariantUsageToService@?$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements@@@wil@@CAX_NW4Variant_CHSLinguisticFundamentalImprovements@@W4VariantReportingKind@2@_K@Z @ 0x180147E0C (-ReportVariantUsageToService@-$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImpro.c)
 *     ?__private_IsVariantEqual@?$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements@@@wil@@SA_NW4Variant_CHSLinguisticFundamentalImprovements@@W4VariantReportingKind@2@_N@Z @ 0x180150878 (-__private_IsVariantEqual@-$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovem.c)
 * Callees:
 *     ?GetCurrentVariantState@?$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements@@@wil@@CA?AW4Variant_CHSLinguisticFundamentalImprovements@@PEAIPEAH1@Z @ 0x18004A0AC (-GetCurrentVariantState@-$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovemen.c)
 *     ?SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeaturePropertyCache@@W4wil_FeatureChangeTime@@@Z @ 0x1800B3DDC (-SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwi.c)
 *     ?wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestState@@@Z @ 0x1800B54C8 (-wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestSt.c)
 */

char wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetCachedVariantState()
{
  char v0; // di
  int v1; // ebp
  char CurrentVariantState; // cl
  unsigned int v3; // ebx
  int v4; // esi
  unsigned int v5; // ebx
  _OWORD v7[4]; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v8; // [rsp+70h] [rbp+8h]
  unsigned int v9; // [rsp+78h] [rbp+10h] BYREF
  unsigned int v10; // [rsp+80h] [rbp+18h] BYREF
  FEATURE_CHANGE_TIME v11; // [rsp+88h] [rbp+20h] BYREF

  v0 = ((unsigned int)`wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetFeatureVariantPropertyCache'::`2'::data >> 7) & 0x3F;
  v1 = `wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetFeatureVariantPropertyCache'::`2'::data & 3;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetFeatureVariantPropertyCache'::`2'::data & 3) == 0
    || (`wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetFeatureVariantPropertyCache'::`2'::data & 0x30) == 0 )
  {
    v10 = 0;
    v9 = 0;
    CurrentVariantState = wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetCurrentVariantState(
                            &v11,
                            &v10,
                            &v9);
    v3 = (unsigned int)`wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetFeatureVariantPropertyCache'::`2'::data >> 2;
    v4 = (v0 != 0) + 1;
    if ( v1 )
    {
      v4 = v1;
    }
    else
    {
      LOBYTE(v3) = v9;
      v0 = CurrentVariantState;
    }
    wil::details::EnabledStateManager::SubscribeFeaturePropertyCacheToEnabledStateChanges(
      (__int64)&wil::details::g_enabledStateManager,
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetFeatureVariantPropertyCache'::`2'::data,
      0);
    if ( g_wil_details_testStates && (unsigned int)wil_details_HasTestState(11132194, 0, v7) )
      v4 = 0;
    v8 = (v10 != 0 ? 32 : 16) | `wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetFeatureVariantPropertyCache'::`2'::data & 0xFFFFFFCF;
    if ( !v1 )
    {
      v5 = v4 | (v10 != 0 ? 32 : 16) & 0xFFFFFFF8 | `wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetFeatureVariantPropertyCache'::`2'::data & 0xFFFFFFC8 | (4 * (v3 & 1));
      v8 = v5;
      if ( dword_180471D9C != v11
        || (((unsigned int)`wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetFeatureVariantPropertyCache'::`2'::data >> 7) & 0x3F) != v0 )
      {
        dword_180471D9C = v11;
        v8 = v5 & 0xFFFFE03F | ((v0 & 0x3F) << 7);
      }
    }
    if ( `wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetFeatureVariantPropertyCache'::`2'::data != v8 )
      _InterlockedExchange(
        &`wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetFeatureVariantPropertyCache'::`2'::data,
        v8);
  }
  return v0;
}
