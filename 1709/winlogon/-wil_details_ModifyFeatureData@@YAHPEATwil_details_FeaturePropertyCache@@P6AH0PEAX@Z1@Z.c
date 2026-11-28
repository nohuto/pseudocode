/*
 * XREFs of ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x140002264
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x140001270 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestric.c)
 *     ?IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@@Z @ 0x1400013CC (-IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@@Z.c)
 *     ?wil_details_RecordUsageInPropertyCache@@YA?AUwil_details_RecordUsageResult@@PEATwil_details_FeaturePropertyCache@@W4wil_details_ServiceReportingKind@@II@Z @ 0x1400021C0 (-wil_details_RecordUsageInPropertyCache@@YA-AUwil_details_RecordUsageResult@@PEATwil_details_Fea.c)
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x14002D164 (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ.c)
 *     ?OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ @ 0x14004B108 (-OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetting@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x140060E80 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetting@@.c)
 * Callees:
 *     ?wil_details_SetEnabledAndHasNotificationStateCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z @ 0x1400022F0 (-wil_details_SetEnabledAndHasNotificationStateCallback@@YAHPEATwil_details_FeaturePropertyCache@.c)
 *     ?wil_details_SetPropertyFlagCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z @ 0x140002330 (-wil_details_SetPropertyFlagCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x140034D00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil_details_ModifyFeatureData(
        union wil_details_FeaturePropertyCache *a1,
        __int64 (__fastcall *a2)(union wil_details_FeaturePropertyCache *, void *),
        void *a3)
{
  signed __int32 v6; // ebp
  int v7; // eax
  signed __int32 v9; // [rsp+30h] [rbp+8h] BYREF

  while ( 1 )
  {
    v9 = *(_DWORD *)a1;
    v9 = *(_DWORD *)a1;
    v6 = v9;
    if ( a2 == wil_details_SetPropertyFlagCallback )
      v7 = wil_details_SetPropertyFlagCallback((union wil_details_FeaturePropertyCache *)&v9, a3);
    else
      v7 = a2 == wil_details_SetEnabledAndHasNotificationStateCallback
         ? wil_details_SetEnabledAndHasNotificationStateCallback((union wil_details_FeaturePropertyCache *)&v9, a3)
         : a2((union wil_details_FeaturePropertyCache *)&v9, a3);
    if ( !v7 )
      break;
    if ( v6 == _InterlockedCompareExchange((volatile signed __int32 *)a1, v9, v6) )
      return 1LL;
  }
  return 0LL;
}
