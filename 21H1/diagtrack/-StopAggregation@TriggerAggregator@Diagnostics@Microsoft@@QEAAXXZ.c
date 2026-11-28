/*
 * XREFs of ?StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x180233154
 * Callers:
 *     wil::details::lambda_call__lambda_e7791c5c785986a5aab19abc4574c534___::_lambda_call__lambda_e7791c5c785986a5aab19abc4574c534___ @ 0x180226F38 (wil--details--lambda_call__lambda_e7791c5c785986a5aab19abc4574c534___--_lambda_call__lambda_e779.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180228840 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     wil::details::lambda_call__lambda_42e1f06a3d384140b2ffaaf5016b1438___::_lambda_call__lambda_42e1f06a3d384140b2ffaaf5016b1438___ @ 0x18022B55C (wil--details--lambda_call__lambda_42e1f06a3d384140b2ffaaf5016b1438___--_lambda_call__lambda_42e1.c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x18022C798 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18010C6B0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180111130 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18019B3B8 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerAggregator::StopAggregation(
        Microsoft::Diagnostics::TriggerAggregator *this)
{
  _QWORD *v2; // rax
  __m128i v3; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v4[24]; // [rsp+30h] [rbp-18h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v4,
    (Microsoft::Diagnostics::TriggerAggregator *)((char *)this + 16));
  if ( *((_BYTE *)this + 8) )
  {
    v2 = (_QWORD *)((char *)this + 336);
    if ( *((_QWORD *)this + 45) >= 8uLL )
      v2 = (_QWORD *)*v2;
    v3.m128i_i64[1] = *((_QWORD *)this + 44);
    v3.m128i_i64[0] = (__int64)v2;
    Microsoft::Diagnostics::SystemStateManager::UnregisterConditionalTimer(
      *((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180380880 + 1),
      &v3);
    *((_BYTE *)this + 8) = 0;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v4);
  Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents((__int64 **)this, 1);
}
