/*
 * XREFs of ?Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x18011B4F0
 * Callers:
 *     ?UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXAEBVStateDef@23@@Z @ 0x1800F3D98 (-UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXAEBVStateDef@23@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005179C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     _lambda_fa99e0c9ad6ca83f7fa5b0e8f003548b_::operator() @ 0x18011ABC8 (_lambda_fa99e0c9ad6ca83f7fa5b0e8f003548b_--operator().c)
 *     ?RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011B06C (-RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TimeTriggerScheduler::Unschedule(
        Microsoft::Diagnostics::TimeTriggerScheduler *this,
        const struct _GUID *a2)
{
  __int64 *v4; // rsi
  __int64 *v5; // rdi
  __int64 *i; // rbx
  __int64 *v7; // rbp
  __int64 *j; // rbx
  std::_Ref_count_base *v9; // rcx
  int v10; // eax
  _Mtx_t v11; // [rsp+28h] [rbp-30h] BYREF
  char v12; // [rsp+30h] [rbp-28h]
  const struct _GUID *v13; // [rsp+60h] [rbp+8h] BYREF
  const struct _GUID *v14; // [rsp+68h] [rbp+10h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v11,
    (Microsoft::Diagnostics::TimeTriggerScheduler *)((char *)this + 8));
  v4 = (__int64 *)*((_QWORD *)this + 12);
  v5 = (__int64 *)*((_QWORD *)this + 11);
  v14 = a2;
  v13 = a2;
  while ( v5 != v4 && !lambda_fa99e0c9ad6ca83f7fa5b0e8f003548b_::operator()(&v13, (__int64)v5) )
    v5 += 2;
  if ( v5 != v4 )
  {
    for ( i = v5 + 2; i != v4; i += 2 )
    {
      if ( !lambda_fa99e0c9ad6ca83f7fa5b0e8f003548b_::operator()(&v14, (__int64)i) )
      {
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          v5,
          i);
        v5 += 2;
      }
    }
    if ( v5 != v4 )
    {
      v7 = (__int64 *)*((_QWORD *)this + 12);
      if ( v4 != v7 )
      {
        do
        {
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            v5,
            v4);
          v5 += 2;
          v4 += 2;
        }
        while ( v4 != v7 );
        v7 = (__int64 *)*((_QWORD *)this + 12);
      }
      for ( j = v5; j != v7; j += 2 )
      {
        v9 = (std::_Ref_count_base *)j[1];
        if ( v9 )
          std::_Ref_count_base::_Decref(v9);
      }
      *((_QWORD *)this + 12) = v5;
    }
  }
  Microsoft::Diagnostics::TimeTriggerScheduler::RecalculateNextWakeup(this);
  if ( v12 )
  {
    v10 = _Mtx_unlock(v11);
    if ( v10 )
      std::_Throw_C_error(v10);
  }
}
