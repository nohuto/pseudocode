/*
 * XREFs of ?StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017634C
 * Callers:
 *     wil::details::ScopeExitFn__lambda_e7791c5c785986a5aab19abc4574c534___::_ScopeExitFn__lambda_e7791c5c785986a5aab19abc4574c534___ @ 0x1801541C8 (wil--details--ScopeExitFn__lambda_e7791c5c785986a5aab19abc4574c534___--_ScopeExitFn__lambda_e779.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801589D0 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     wil::details::ScopeExitFn__lambda_42e1f06a3d384140b2ffaaf5016b1438___::_ScopeExitFn__lambda_42e1f06a3d384140b2ffaaf5016b1438___ @ 0x180163640 (wil--details--ScopeExitFn__lambda_42e1f06a3d384140b2ffaaf5016b1438___--_ScopeExitFn__lambda_42e1.c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180164B70 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800888FC (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TriggerAggregator::StopAggregation(
        Microsoft::Diagnostics::TriggerAggregator *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  int v4; // eax
  _Mtx_t v5; // [rsp+28h] [rbp-20h] BYREF
  char v6; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v5,
    (Microsoft::Diagnostics::TriggerAggregator *)((char *)this + 16));
  if ( *((_BYTE *)this + 8) )
  {
    Microsoft::Diagnostics::SystemStateManager::UnregisterConditionalTimer(
      *((Microsoft::Diagnostics::SystemStateManager **)&xmmword_1802D6888 + 1),
      (__int64)this + 336);
    *((_BYTE *)this + 8) = 0;
  }
  if ( v6 )
  {
    v4 = _Mtx_unlock(v5);
    if ( v4 )
      std::_Throw_C_error(v4);
  }
  Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents(this, 1, v2, v3);
}
