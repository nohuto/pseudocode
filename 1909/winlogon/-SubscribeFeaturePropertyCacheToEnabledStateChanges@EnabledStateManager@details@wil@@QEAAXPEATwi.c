/*
 * XREFs of ?SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeaturePropertyCache@@W4wil_FeatureChangeTime@@@Z @ 0x140004950
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x140004898 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestric.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Servicing_DisableCDMInWVD_33207241@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x14004D490 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_Servicing_DisableCDMInWVD_33.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Servicing_2109c_31083029@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x14004D788 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_Servicing_2109c_31083029@@@w.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_UserSwitchTokenSwap@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x14006B248 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_UserSwitchTokenSwap@@@wil@@C.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetting@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x14007B490 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetting@@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_HotKeyTraceCollection@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x140086C3C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_HotKeyTraceCollection@@@wil@.c)
 * Callees:
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x140005048 (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 *     ?OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ @ 0x14005FCF4 (-OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ.c)
 *     ?WilApi_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x140060D5C (-WilApi_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBS.c)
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
      wil::details::EnabledStateManager::OnStateChange((wil::details::EnabledStateManager *)a1);
    }
  }
}
