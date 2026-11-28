/*
 * XREFs of ?StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801D21AC
 * Callers:
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801B80C4 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801BFD00 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@5@@Z @ 0x18008DE70 (-RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_W.c)
 *     ?StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D2280 (-StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TriggerAggregator::StartAggregation(
        Microsoft::Diagnostics::TriggerAggregator *this)
{
  char *v2; // rdx
  __int64 v3; // rax
  int v4; // eax
  __int128 v5; // [rsp+38h] [rbp-9h] BYREF
  _Mtx_t v6; // [rsp+48h] [rbp+7h] BYREF
  char v7; // [rsp+50h] [rbp+Fh]
  _QWORD v8[8]; // [rsp+58h] [rbp+17h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v6,
    (Microsoft::Diagnostics::TriggerAggregator *)((char *)this + 16));
  if ( !*((_BYTE *)this + 8) )
  {
    v8[0] = off_180298B60;
    v8[1] = this;
    v8[7] = v8;
    v2 = (char *)this + 336;
    if ( *((_QWORD *)this + 45) >= 8uLL )
      v2 = (char *)*((_QWORD *)this + 42);
    v3 = *((_QWORD *)this + 44);
    *(_QWORD *)&v5 = v2;
    *((_QWORD *)&v5 + 1) = v3;
    Microsoft::Diagnostics::SystemStateManager::RegisterConditionalTimer((__int64)xmmword_1803812E0, &v5, (__int64)v8);
    *((_BYTE *)this + 8) = 1;
    Microsoft::Diagnostics::TriggerAggregator::StartAggregationTimer(this);
  }
  if ( v7 )
  {
    v4 = _Mtx_unlock(v6);
    if ( v4 )
      std::_Throw_C_error(v4);
  }
}
