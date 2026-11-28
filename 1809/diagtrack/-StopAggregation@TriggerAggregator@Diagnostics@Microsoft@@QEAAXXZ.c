/*
 * XREFs of ?StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801CB284
 * Callers:
 *     wil::details::ScopeExitFn__lambda_e7791c5c785986a5aab19abc4574c534___::_ScopeExitFn__lambda_e7791c5c785986a5aab19abc4574c534___ @ 0x1801A5D54 (wil--details--ScopeExitFn__lambda_e7791c5c785986a5aab19abc4574c534___--_ScopeExitFn__lambda_e779.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801AA988 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     wil::details::ScopeExitFn__lambda_42e1f06a3d384140b2ffaaf5016b1438___::_ScopeExitFn__lambda_42e1f06a3d384140b2ffaaf5016b1438___ @ 0x1801B63CC (wil--details--ScopeExitFn__lambda_42e1f06a3d384140b2ffaaf5016b1438___--_ScopeExitFn__lambda_42e1.c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801B7B30 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800A1778 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TriggerAggregator::StopAggregation(
        Microsoft::Diagnostics::TriggerAggregator *this)
{
  unsigned __int16 *v2; // rcx
  unsigned __int16 *v3; // rax
  int v4; // eax
  unsigned __int16 *v5[2]; // [rsp+30h] [rbp-28h] BYREF
  _Mtx_t v6; // [rsp+40h] [rbp-18h] BYREF
  char v7; // [rsp+48h] [rbp-10h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v6,
    (Microsoft::Diagnostics::TriggerAggregator *)((char *)this + 16));
  if ( *((_BYTE *)this + 8) )
  {
    v2 = (unsigned __int16 *)((char *)this + 336);
    if ( *((_QWORD *)this + 45) >= 8uLL )
      v2 = (unsigned __int16 *)*((_QWORD *)this + 42);
    v3 = (unsigned __int16 *)*((_QWORD *)this + 44);
    v5[0] = v2;
    v5[1] = v3;
    Microsoft::Diagnostics::SystemStateManager::UnregisterConditionalTimer((__int64 **)xmmword_180344FF0, v5);
    *((_BYTE *)this + 8) = 0;
  }
  if ( v7 )
  {
    v4 = _Mtx_unlock(v6);
    if ( v4 )
      std::_Throw_C_error(v4);
  }
  Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents(this, 1);
}
