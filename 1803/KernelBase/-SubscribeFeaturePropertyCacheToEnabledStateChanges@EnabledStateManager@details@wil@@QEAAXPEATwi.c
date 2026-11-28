/*
 * XREFs of ?SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeaturePropertyCache@@W4wil_FeatureChangeTime@@@Z @ 0x1800CB6A8
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_SuspendPerAppBroker@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800CB4B8 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_SuspendPerAppBroker@@@wil@@C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 *     ?OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ @ 0x1800CB614 (-OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ.c)
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x1800CB7A8 (-reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 */

void __fastcall wil::details::EnabledStateManager::SubscribeFeaturePropertyCacheToEnabledStateChanges(
        _RTL_SRWLOCK *a1,
        __int64 a2)
{
  _RTL_SRWLOCK *v4; // rsi
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  _RTL_SRWLOCK *v8; // rcx
  void (*v9)(struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **, void (*)(void *), void *); // rax
  int Source; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+28h] [rbp-10h]

  if ( LOBYTE(a1->Ptr) )
  {
    if ( a2 )
    {
      v4 = a1 + 1;
      RtlAcquireSRWLockExclusive(a1 + 1);
      v11 = a2;
      v5 = (char *)a1[11].Ptr - (char *)a1[10].Ptr + 16;
      v6 = (char *)a1[12].Ptr - (char *)a1[10].Ptr;
      Source = 3;
      if ( v5 < v6 )
        goto LABEL_7;
      v7 = 16LL;
      if ( 2 * v6 > 0x10 )
        v7 = 2 * v6;
      if ( wil::details_abi::heap_buffer::reserve((wil::details_abi::heap_buffer *)&a1[10], v7) )
      {
LABEL_7:
        memcpy_s(
          a1[11].Ptr,
          ((char *)a1[12].Ptr - (char *)a1[11].Ptr) & -(__int64)(a1[11].Ptr < a1[12].Ptr),
          &Source,
          0x10uLL);
        a1[11].Ptr = (char *)a1[11].Ptr + 16;
      }
      v8 = a1 + 4;
      if ( !a1[4].Ptr )
      {
        v8->Ptr = 0LL;
        v9 = g_wil_details_internalSubscribeFeatureStateChangeNotification;
        if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
          || (v9 = g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
        {
          ((void (__fastcall *)(_RTL_SRWLOCK *, void (__fastcall *)(wil::details::EnabledStateManager *), _RTL_SRWLOCK *))v9)(
            v8,
            lambda_42ed7cb8e6cd03c5242b9a63c40e80d6_::_lambda_invoker_cdecl_,
            a1);
        }
      }
      if ( v4 )
        RtlReleaseSRWLockExclusive(v4);
    }
    else
    {
      wil::details::EnabledStateManager::OnStateChange(a1);
    }
  }
}
