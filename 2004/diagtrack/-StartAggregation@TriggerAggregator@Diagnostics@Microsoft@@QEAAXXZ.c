/*
 * XREFs of ?StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x180231BBC
 * Callers:
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1802271A0 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x18022B0F8 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1801096E0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801110D0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x180153064 (-StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@5@@Z @ 0x1801948C0 (-RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_W.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TriggerAggregator::StartAggregation(
        Microsoft::Diagnostics::TriggerAggregator *this)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx
  __m128i v4; // [rsp+20h] [rbp-60h] BYREF
  _BYTE v5[16]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v6[8]; // [rsp+40h] [rbp-40h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v5,
    (Microsoft::Diagnostics::TriggerAggregator *)((char *)this + 16));
  if ( !*((_BYTE *)this + 8) )
  {
    v6[0] = off_1802D50B0;
    v6[1] = this;
    v6[7] = v6;
    v2 = (_QWORD *)((char *)this + 336);
    v3 = *((_QWORD *)this + 44);
    if ( *((_QWORD *)this + 45) >= 8uLL )
      v2 = (_QWORD *)*v2;
    v4.m128i_i64[0] = (__int64)v2;
    v4.m128i_i64[1] = v3;
    Microsoft::Diagnostics::SystemStateManager::RegisterConditionalTimer(
      *((__int64 *)&xmmword_180382A10 + 1),
      &v4,
      (__int64)v6);
    *((_BYTE *)this + 8) = 1;
    Microsoft::Diagnostics::TriggerAggregator::StartAggregationTimer(this);
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v5);
}
