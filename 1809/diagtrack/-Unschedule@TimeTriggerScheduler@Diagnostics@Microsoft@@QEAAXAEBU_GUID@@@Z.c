/*
 * XREFs of ?Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x18015E714
 * Callers:
 *     ?UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011FF48 (-UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180064C0C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     _lambda_953b1df28822545431dca4e688878210_::operator() @ 0x18015DE0C (_lambda_953b1df28822545431dca4e688878210_--operator().c)
 *     ?RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015E294 (-RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TimeTriggerScheduler::Unschedule(
        Microsoft::Diagnostics::TimeTriggerScheduler *this,
        const struct _GUID *a2)
{
  __int64 *v4; // rsi
  __int64 *v5; // rdi
  __int64 *i; // rbx
  __int64 *v7; // rbx
  __int64 *v8; // rsi
  __int64 *j; // rbx
  std::_Ref_count_base *v10; // rcx
  int v11; // eax
  _Mtx_t v12; // [rsp+28h] [rbp-30h] BYREF
  char v13; // [rsp+30h] [rbp-28h]
  const struct _GUID *v14; // [rsp+60h] [rbp+8h] BYREF
  const struct _GUID *v15; // [rsp+68h] [rbp+10h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v12,
    (Microsoft::Diagnostics::TimeTriggerScheduler *)((char *)this + 8));
  v4 = (__int64 *)*((_QWORD *)this + 12);
  v5 = (__int64 *)*((_QWORD *)this + 11);
  v15 = a2;
  v14 = a2;
  while ( v5 != v4 && !lambda_953b1df28822545431dca4e688878210_::operator()(&v14, (__int64)v5) )
    v5 += 2;
  if ( v5 != v4 )
  {
    for ( i = v5 + 2; i != v4; i += 2 )
    {
      if ( !lambda_953b1df28822545431dca4e688878210_::operator()(&v15, (__int64)i) )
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
      while ( v4 != v7 )
      {
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          v5,
          v4);
        v5 += 2;
        v4 += 2;
      }
      v8 = (__int64 *)*((_QWORD *)this + 12);
      for ( j = v5; j != v8; j += 2 )
      {
        v10 = (std::_Ref_count_base *)j[1];
        if ( v10 )
          std::_Ref_count_base::_Decref(v10);
      }
      *((_QWORD *)this + 12) = v5;
    }
  }
  Microsoft::Diagnostics::TimeTriggerScheduler::RecalculateNextWakeup(this);
  if ( v13 )
  {
    v11 = _Mtx_unlock(v12);
    if ( v11 )
      std::_Throw_C_error(v11);
  }
}
