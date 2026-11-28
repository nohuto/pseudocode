/*
 * XREFs of ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetting@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x140060E80
 * Callers:
 *     ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x140029020 (-PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAI.c)
 * Callees:
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x140001328 (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 *     ?SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeaturePropertyCache@@W4wil_FeatureChangeTime@@@Z @ 0x140001E20 (-SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwi.c)
 *     ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x140002264 (-wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z.c)
 *     ?wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestState@@@Z @ 0x14004CF10 (-wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestSt.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_AutomaticSignOnLockSetting>::GetCachedFeatureEnabledState(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int v3; // ebx
  unsigned int v4; // edi
  enum FEATURE_ENABLED_STATE FeatureEnabledState; // eax
  unsigned int v6; // esi
  unsigned int v7; // ecx
  int v8; // eax
  __int64 (__fastcall *v9)(union wil_details_FeaturePropertyCache *, void *); // rdx
  unsigned __int64 v10; // r8
  __int128 v12; // [rsp+20h] [rbp-28h] BYREF

  v3 = `wil::Feature<__WilFeatureTraits_Feature_AutomaticSignOnLockSetting>::GetFeaturePropertyCache'::`2'::data & 3;
  v4 = v3;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_AutomaticSignOnLockSetting>::GetFeaturePropertyCache'::`2'::data & 3) == 0
    || (`wil::Feature<__WilFeatureTraits_Feature_AutomaticSignOnLockSetting>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
  {
    FeatureEnabledState = wil::details::WilApi_GetFeatureEnabledState(0xA9BD6FuLL, 0LL, a3);
    v6 = ((FeatureEnabledState & 0x80u) != 0) + 1;
    v7 = FeatureEnabledState & 0xFFFFFF7F;
    if ( (FeatureEnabledState & 0xFFFFFF7F) == 0 || (v8 = 2, v7 != 2) )
      v8 = 1;
    if ( !v3 )
      v4 = v8;
    wil::details::EnabledStateManager::SubscribeFeaturePropertyCacheToEnabledStateChanges(
      (__int64)&wil::details::g_enabledStateManager,
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_AutomaticSignOnLockSetting>::GetFeaturePropertyCache'::`2'::data,
      0);
    if ( !g_wil_details_testStates || !(unsigned int)wil_details_HasTestState(11124079, 0, &v12) )
    {
      if ( v3 )
      {
        v10 = v6;
        v9 = wil_details_SetHasNotificationStateCallback;
      }
      else
      {
        v9 = wil_details_SetEnabledAndHasNotificationStateCallback;
        v10 = v4 | (unsigned __int64)(v6 << 8);
      }
      wil_details_ModifyFeatureData(
        (union wil_details_FeaturePropertyCache *)&`wil::Feature<__WilFeatureTraits_Feature_AutomaticSignOnLockSetting>::GetFeaturePropertyCache'::`2'::data,
        v9,
        (void *)v10);
    }
  }
  return v4;
}
