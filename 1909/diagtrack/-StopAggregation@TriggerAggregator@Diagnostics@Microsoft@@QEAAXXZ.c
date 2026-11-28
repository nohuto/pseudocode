/*
 * XREFs of ?StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801D218C
 * Callers:
 *     wil::details::lambda_call__lambda_e7791c5c785986a5aab19abc4574c534___::_lambda_call__lambda_e7791c5c785986a5aab19abc4574c534___ @ 0x1801B3DEC (wil--details--lambda_call__lambda_e7791c5c785986a5aab19abc4574c534___--_lambda_call__lambda_e779.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801B7DE4 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     wil::details::lambda_call__lambda_42e1f06a3d384140b2ffaaf5016b1438___::_lambda_call__lambda_42e1f06a3d384140b2ffaaf5016b1438___ @ 0x1801BE4F0 (wil--details--lambda_call__lambda_42e1f06a3d384140b2ffaaf5016b1438___--_lambda_call__lambda_42e1.c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801BFB50 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800993B0 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TriggerAggregator::StopAggregation(
        Microsoft::Diagnostics::TriggerAggregator *this)
{
  char *v2; // rdx
  __int64 v3; // rax
  int v4; // eax
  __m128i v5; // [rsp+30h] [rbp-28h] BYREF
  _Mtx_t v6; // [rsp+40h] [rbp-18h] BYREF
  char v7; // [rsp+48h] [rbp-10h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v6,
    (Microsoft::Diagnostics::TriggerAggregator *)((char *)this + 16));
  if ( *((_BYTE *)this + 8) )
  {
    v2 = (char *)this + 336;
    if ( *((_QWORD *)this + 45) >= 8uLL )
      v2 = (char *)*((_QWORD *)this + 42);
    v3 = *((_QWORD *)this + 44);
    v5.m128i_i64[0] = (__int64)v2;
    v5.m128i_i64[1] = v3;
    Microsoft::Diagnostics::SystemStateManager::UnregisterConditionalTimer((__int64 **)xmmword_1803863F0, &v5);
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
