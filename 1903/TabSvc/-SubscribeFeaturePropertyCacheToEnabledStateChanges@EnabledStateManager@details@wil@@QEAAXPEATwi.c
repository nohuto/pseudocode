/*
 * XREFs of ?SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeaturePropertyCache@@W4wil_FeatureChangeTime@@@Z @ 0x180019CE8
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Servicing_NoModernStandby_24788606@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18000CC78 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_Servicing_NoModernStandby_24.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800152B0 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost@@@w.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CtfmonWatchDog@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180015374 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CtfmonWatchDog@@@wil@@CA-AW4.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_InputServiceLogon@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180015438 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_InputServiceLogon@@@wil@@CA-.c)
 *     ?IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@@Z @ 0x180016278 (-IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@@Z.c)
 * Callees:
 *     ?OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ @ 0x180016FE0 (-OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ.c)
 *     ?WilApi_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x18001A8B0 (-WilApi_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBS.c)
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x18001B7C0 (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 */

void __fastcall wil::details::EnabledStateManager::SubscribeFeaturePropertyCacheToEnabledStateChanges(
        __int64 a1,
        __int64 a2,
        int a3)
{
  RTL_SRWLOCK *v6; // rdi
  void *v7; // r9
  wil::details *v8; // rcx
  int v9; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+28h] [rbp-10h]

  if ( *(_BYTE *)a1 )
  {
    if ( a2 )
    {
      v6 = (RTL_SRWLOCK *)(a1 + 8);
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 8));
      v9 = a3;
      v10 = a2;
      wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)(a1 + 80), &v9, 0x10uLL);
      v8 = (wil::details *)(a1 + 32);
      if ( !*(_QWORD *)(a1 + 32) )
      {
        *(_QWORD *)v8 = 0LL;
        wil::details::WilApi_SubscribeFeatureStateChangeNotification(
          v8,
          (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **)lambda_42ed7cb8e6cd03c5242b9a63c40e80d6_::_lambda_invoker_cdecl_,
          (void (*)(void *))a1,
          v7);
      }
      if ( v6 )
        ReleaseSRWLockExclusive(v6);
    }
    else
    {
      wil::details::EnabledStateManager::OnStateChange((RTL_SRWLOCK *)a1);
    }
  }
}
