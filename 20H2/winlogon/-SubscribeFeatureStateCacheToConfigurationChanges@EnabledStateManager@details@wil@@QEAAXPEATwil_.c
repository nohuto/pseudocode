/*
 * XREFs of ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x140016AD0
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1400029E4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRes.c)
 *     ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x140029610 (-WilApiImpl_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_T.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WebSignInForStubAccounts@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x14002B1E8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_WebSignInForStubAccounts.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RdpPasswordless@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x14003C174 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RdpPasswordles.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x14003C254 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserPr.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_WinlogonExpiringNotification@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x14003C918 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_WinlogonExpiri.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_UserSwitchTokenSwap@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1400690C0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_UserSwitchTokenSwap@@@de.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetting@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x14007A51C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetti.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_QueueOobeTelemetryForUpload@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x140083FA0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_QueueOobeTelemetryForUpl.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_HotKeyTraceCollection@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x140088088 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_HotKeyTraceCollection@@@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x14003D970 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
        __int64 a1,
        volatile signed __int32 *a2,
        int a3,
        int a4)
{
  RTL_SRWLOCK *v8; // rbp
  char *v9; // r10
  char *v10; // rdx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rsi
  HANDLE ProcessHeap; // rax
  char *v16; // rdi
  HANDLE v17; // rax
  const void *v18; // r8
  rsize_t v19; // r14
  void *v20; // r15
  rsize_t v21; // rdx
  HANDLE v22; // rax
  unsigned int v23; // eax
  int Source; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v25; // [rsp+28h] [rbp-20h]

  if ( *(_BYTE *)a1 )
  {
    v8 = (RTL_SRWLOCK *)(a1 + 8);
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 8));
    if ( a4 && a4 == *(_DWORD *)(a1 + 28) )
    {
      v9 = *(char **)(a1 + 88);
      v10 = *(char **)(a1 + 96);
      v11 = (unsigned __int64)&v10[-*(_QWORD *)(a1 + 80)];
      v12 = (unsigned __int64)&v9[-*(_QWORD *)(a1 + 80) + 16];
      Source = a3;
      v25 = a2;
      if ( v12 < v11 )
        goto LABEL_14;
      v13 = 16LL;
      if ( 2 * v11 > 0x10 )
        v13 = 2 * v11;
      if ( v11 >= v13 )
        goto LABEL_14;
      v14 = (v13 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
      ProcessHeap = GetProcessHeap();
      v16 = (char *)HeapAlloc(ProcessHeap, 0, v14);
      if ( wil::details::g_pfnRtlDisownModuleHeapAllocation )
      {
        v17 = GetProcessHeap();
        ((void (__fastcall *)(HANDLE, char *))wil::details::g_pfnRtlDisownModuleHeapAllocation)(v17, v16);
      }
      if ( v16 )
      {
        v18 = *(const void **)(a1 + 80);
        v19 = *(_QWORD *)(a1 + 88) - (_QWORD)v18;
        memcpy_s(v16, v14, v18, v19);
        v20 = *(void **)(a1 + 104);
        *(_QWORD *)(a1 + 104) = v16;
        if ( v20 )
        {
          v22 = GetProcessHeap();
          HeapFree(v22, 0, v20);
        }
        v9 = &v16[v19];
        *(_QWORD *)(a1 + 80) = v16;
        v10 = &v16[v14];
        *(_QWORD *)(a1 + 88) = &v16[v19];
        *(_QWORD *)(a1 + 96) = &v16[v14];
LABEL_14:
        if ( v9 >= v10 )
          v21 = 0LL;
        else
          v21 = v10 - v9;
        memcpy_s(v9, v21, &Source, 0x10uLL);
        *(_QWORD *)(a1 + 88) += 16LL;
LABEL_17:
        if ( v8 )
          ReleaseSRWLockExclusive(v8);
        return;
      }
    }
    v23 = -520;
    if ( a3 )
      v23 = -3;
    _InterlockedAnd(a2, v23);
    goto LABEL_17;
  }
}
