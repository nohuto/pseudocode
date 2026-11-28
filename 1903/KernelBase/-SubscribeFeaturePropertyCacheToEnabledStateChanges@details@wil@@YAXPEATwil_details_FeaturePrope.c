/*
 * XREFs of ?SubscribeFeaturePropertyCacheToEnabledStateChanges@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@W4wil_FeatureChangeTime@@@Z @ 0x1800DB070
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Servicing_2008c_27529029@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18008E8A0 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_Servicing_2008c_27529029@@@w.c)
 * Callees:
 *     ?RtlAcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007F0F8 (-RtlAcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_R.c)
 *     _guard_dispatch_icall_nop @ 0x180091180 (_guard_dispatch_icall_nop.c)
 *     ?OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ @ 0x1800DAFD8 (-OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ.c)
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x1800DB1B0 (-reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 */

void __fastcall wil::details::SubscribeFeaturePropertyCacheToEnabledStateChanges(__int64 a1, int a2)
{
  void *v4; // r10
  unsigned __int64 v5; // rdx
  __int64 v6; // r8
  unsigned __int64 v7; // rdx
  void (*v8)(struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **, void (*)(void *), void *); // rax
  int Source; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+28h] [rbp-10h]
  PRTL_SRWLOCK SRWLock; // [rsp+50h] [rbp+18h] BYREF

  if ( !wil::details::g_enabledStateManager )
    return;
  if ( !a1 )
  {
    wil::details::EnabledStateManager::OnStateChange((_RTL_SRWLOCK *)&wil::details::g_enabledStateManager);
    return;
  }
  wil::RtlAcquireSRWLockExclusive(&SRWLock, (_RTL_SRWLOCK *)&unk_18026D6B8);
  v4 = Destination;
  v5 = qword_18026D710;
  v6 = qword_18026D710 - qword_18026D700;
  v10 = a1;
  Source = a2;
  if ( (unsigned __int64)Destination - qword_18026D700 + 16 >= qword_18026D710 - qword_18026D700 )
  {
    v7 = 16LL;
    if ( (unsigned __int64)(2 * v6) > 0x10 )
      v7 = 2 * v6;
    if ( !wil::details_abi::heap_buffer::reserve((wil::details_abi::heap_buffer *)&qword_18026D700, v7) )
      goto LABEL_9;
    v5 = qword_18026D710;
    v4 = Destination;
  }
  memcpy_s(v4, (v5 - (_QWORD)v4) & -(__int64)((unsigned __int64)v4 < v5), &Source, 0x10uLL);
  Destination = (char *)Destination + 16;
LABEL_9:
  if ( !qword_18026D6D0 )
  {
    qword_18026D6D0 = 0LL;
    v8 = g_wil_details_internalSubscribeFeatureStateChangeNotification;
    if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
      || (v8 = g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
    {
      ((void (__fastcall *)(__int64 *, void (__fastcall *)(wil::details::EnabledStateManager *), void *))v8)(
        &qword_18026D6D0,
        lambda_42ed7cb8e6cd03c5242b9a63c40e80d6_::_lambda_invoker_cdecl_,
        &wil::details::g_enabledStateManager);
    }
  }
  if ( SRWLock )
    RtlReleaseSRWLockExclusive(SRWLock);
}
