/*
 * XREFs of ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_InputServiceLogon@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180015328
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180002E90 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180006170 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 * Callees:
 *     ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x1800013A0 (-wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z.c)
 *     ?SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeaturePropertyCache@@W4wil_FeatureChangeTime@@@Z @ 0x180019AB8 (-SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwi.c)
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x18001A628 (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetCachedFeatureEnabledState(
        __int64 a1,
        unsigned int a2,
        enum FEATURE_CHANGE_TIME a3)
{
  unsigned int v3; // ebx
  enum FEATURE_ENABLED_STATE FeatureEnabledState; // eax
  int v5; // esi
  int v6; // ecx
  unsigned int v7; // eax
  unsigned int v8; // edi
  int v9; // ebp
  unsigned int (__fastcall *v10)(signed __int32 *, void *); // rdx
  void *v11; // r8

  v3 = `wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetFeaturePropertyCache'::`2'::data & 3;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetFeaturePropertyCache'::`2'::data & 3) == 0
    || (`wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
  {
    FeatureEnabledState = wil::details::WilApi_GetFeatureEnabledState((wil::details *)0xC76993, a2, a3);
    v5 = FeatureEnabledState & 0x80;
    v6 = ((unsigned int)FeatureEnabledState >> 6) & 1;
    v7 = FeatureEnabledState & 0xFFFFFF3F;
    if ( !v7 || (v8 = 2, v7 != 2) )
      v8 = 1;
    v9 = (`wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetFeaturePropertyCache'::`2'::data >> 2) & 1;
    if ( v3 )
      v8 = v3;
    else
      v9 = v6;
    wil::details::EnabledStateManager::SubscribeFeaturePropertyCacheToEnabledStateChanges(
      &wil::details::g_enabledStateManager,
      &`wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetFeaturePropertyCache'::`2'::data,
      0LL);
    if ( v3 )
    {
      v10 = (unsigned int (__fastcall *)(signed __int32 *, void *))wil_details_SetHasNotificationStateCallback;
      v11 = (void *)((v5 != 0) + 1LL);
    }
    else
    {
      v10 = (unsigned int (__fastcall *)(signed __int32 *, void *))wil_details_SetEnabledAndHasNotificationStateCallback;
      v11 = (void *)(v8 | (unsigned int)(v9 << 16) | ((-(__int64)(v5 != 0) & 0x100) + 256));
    }
    wil_details_ModifyFeatureData(
      (union wil_details_FeaturePropertyCache *)&`wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetFeaturePropertyCache'::`2'::data,
      v10,
      v11);
    return v8;
  }
  return v3;
}
