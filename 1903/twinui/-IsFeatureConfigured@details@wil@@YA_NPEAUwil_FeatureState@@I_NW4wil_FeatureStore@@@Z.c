/*
 * XREFs of ?IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@@Z @ 0x180013B44
 * Callers:
 *     ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x180013AD0 (-WilApiImpl_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_T.c)
 *     ?WilApiImpl_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH@Z @ 0x18011E8B0 (-WilApiImpl_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH@Z.c)
 * Callees:
 *     ?SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeaturePropertyCache@@W4wil_FeatureChangeTime@@@Z @ 0x180013BFC (-SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwi.c)
 *     ?wil_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHW4wil_FeatureStore@@PEAH@Z @ 0x180013EA0 (-wil_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHW4wil_FeatureStore@@PEAH@Z.c)
 *     ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x180039A7C (-wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z.c)
 */

bool __fastcall wil::details::IsFeatureConfigured(
        wil_FeatureState *state,
        unsigned int featureId,
        bool featureRequiresSessionChange,
        wil_FeatureStore store)
{
  wil_details_FeaturePropertyCache *v4; // rdi
  int v5; // ebx
  int *p_areAnyFeaturesConfigured; // rax
  bool v8; // si
  int v9; // ebx
  int areAnyFeaturesConfigured; // [rsp+58h] [rbp+20h] BYREF

  v4 = &`wil::details::IsFeatureConfigured'::`2'::machineStoreProbe;
  if ( store )
    v4 = &`wil::details::IsFeatureConfigured'::`2'::userStoreProbe;
  v5 = *(_DWORD *)&v4->cache & 3;
  if ( v5 == 1 )
    return 0;
  p_areAnyFeaturesConfigured = &areAnyFeaturesConfigured;
  areAnyFeaturesConfigured = 1;
  if ( v5 )
    p_areAnyFeaturesConfigured = 0LL;
  v8 = wil_QueryFeatureState(state, featureId, featureRequiresSessionChange, store, p_areAnyFeaturesConfigured) != 0;
  if ( !v5 )
  {
    v9 = areAnyFeaturesConfigured;
    wil_details_ModifyFeatureData(
      v4,
      wil_details_SetEnabledAndHasNotificationStateCallback,
      (void *)((areAnyFeaturesConfigured != 0) + 1LL));
    if ( !v9 )
      wil::details::EnabledStateManager::SubscribeFeaturePropertyCacheToEnabledStateChanges(
        (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
        v4,
        wil_FeatureChangeTime_OnRead);
  }
  return v8;
}
