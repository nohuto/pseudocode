/*
 * XREFs of ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18013591C
 * Callers:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180147D54 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements.c)
 * Callees:
 *     ?wil_details_SetEnabledAndHasNotificationStateProperties@@YAXPEATwil_details_FeaturePropertyCache@@W4wil_details_CachedFeatureEnabledState@@W4wil_details_CachedHasNotificationState@@I@Z @ 0x1800298C0 (-wil_details_SetEnabledAndHasNotificationStateProperties@@YAXPEATwil_details_FeaturePropertyCach.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x180049F8C (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImp.c)
 *     ?SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeaturePropertyCache@@W4wil_FeatureChangeTime@@@Z @ 0x1800B3DDC (-SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwi.c)
 *     ?wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestState@@@Z @ 0x1800B54C8 (-wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestSt.c)
 *     ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x1800B55DC (-wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetCachedFeatureEnabledState(
        __int64 a1)
{
  int v1; // ebx
  unsigned int v2; // esi
  unsigned int CurrentFeatureEnabledState; // eax
  unsigned int v4; // edi
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v8; // [rsp+58h] [rbp+10h] BYREF

  LOBYTE(v7) = a1;
  v1 = `wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetFeaturePropertyCache'::`2'::data & 3;
  v2 = v1;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetFeaturePropertyCache'::`2'::data & 3) == 0
    || (`wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
  {
    v7 = 0;
    CurrentFeatureEnabledState = wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetCurrentFeatureEnabledState(
                                   a1,
                                   &v7,
                                   &v8);
    v4 = (`wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetFeaturePropertyCache'::`2'::data >> 2) & 1;
    if ( !v1 )
    {
      v4 = v8;
      v2 = CurrentFeatureEnabledState;
    }
    wil::details::EnabledStateManager::SubscribeFeaturePropertyCacheToEnabledStateChanges(
      (__int64)&wil::details::g_enabledStateManager,
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetFeaturePropertyCache'::`2'::data,
      0);
    if ( !g_wil_details_testStates || !(unsigned int)wil_details_HasTestState(11132194, 0, &v6) )
    {
      if ( v1 )
        wil_details_ModifyFeatureData(
          (union wil_details_FeaturePropertyCache *)&`wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetFeaturePropertyCache'::`2'::data,
          (unsigned int (__fastcall *)(signed __int32 *, void *))wil_details_SetHasNotificationStateCallback,
          (void *)v7);
      else
        wil_details_SetEnabledAndHasNotificationStateProperties(
          (union wil_details_FeaturePropertyCache *)&`wil::Feature<__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements>::GetFeaturePropertyCache'::`2'::data,
          v2,
          v7,
          v4);
    }
  }
  return v2;
}
