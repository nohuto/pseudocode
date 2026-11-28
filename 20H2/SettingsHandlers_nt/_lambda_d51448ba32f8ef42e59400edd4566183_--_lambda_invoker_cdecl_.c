/*
 * XREFs of _lambda_d51448ba32f8ef42e59400edd4566183_::_lambda_invoker_cdecl_ @ 0x18003A1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z @ 0x18001BE68 (-OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z.c)
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x18001C1AC (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ @ 0x18001C84C (-EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_d51448ba32f8ef42e59400edd4566183_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        char *a2,
        PTP_TIMER a3)
{
  RTL_SRWLOCK *v4; // rdi
  int v5; // eax
  RTL_SRWLOCK *v6; // rcx

  if ( *a2 )
  {
    v4 = (RTL_SRWLOCK *)(a2 + 32);
    AcquireSRWLockExclusive((PSRWLOCK)a2 + 4);
    a2[65] = 0;
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
    if ( !wil::details::g_processShutdownInProgress )
    {
      v5 = (int)wil::details::g_pfnDllShutdownInProgress;
      if ( wil::details::g_pfnDllShutdownInProgress )
        v5 = wil::details::g_pfnDllShutdownInProgress();
      if ( !v5 && wil::details::FeatureStateManager::EnsureStateData((RTL_SRWLOCK *)a2) )
        wil::details_abi::SubscriptionList::OnSignaled(
          (LPCRITICAL_SECTION)(*((_QWORD *)a2 + 3) + 200LL),
          *((PSRWLOCK *)a2 + 3));
    }
    v6 = (RTL_SRWLOCK *)*((_QWORD *)a2 + 3);
    if ( v6 )
      wil::details_abi::FeatureStateData::RecordUsage(v6);
  }
}
