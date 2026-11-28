/*
 * XREFs of ?OnAggregationTimerWake@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x180175D18
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_323d7b1fa61bb009502de36f5fa9e97d__void_::_Do_call @ 0x180176470 (std--_Func_impl_no_alloc__lambda_323d7b1fa61bb009502de36f5fa9e97d__void_--_Do_call.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18017510C (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801762C0 (-StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
void __fastcall Microsoft::Diagnostics::TriggerAggregator::OnAggregationTimerWake(
        Microsoft::Diagnostics::TriggerAggregator *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  int v4; // eax
  int v5; // eax
  _Mtx_t v6; // [rsp+30h] [rbp-48h] BYREF
  char v7; // [rsp+38h] [rbp-40h]
  __int64 v8; // [rsp+40h] [rbp-38h]
  _BYTE pData[32]; // [rsp+48h] [rbp-30h] BYREF

  v8 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v6,
    (Microsoft::Diagnostics::TriggerAggregator *)((char *)this + 16));
  if ( *((_BYTE *)this + 8) )
  {
    Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents(this, 0, v2, v3);
    Microsoft::Diagnostics::TriggerAggregator::StartAggregationTimer(this);
    if ( v7 )
    {
      v5 = _Mtx_unlock(v6);
      if ( v5 )
        std::_Throw_C_error(v5);
    }
  }
  else
  {
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 1) != 0 && (qword_1802D0108 & 1) == qword_1802D0108 )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802372EA, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    if ( v7 )
    {
      v4 = _Mtx_unlock(v6);
      if ( v4 )
        std::_Throw_C_error(v4);
    }
  }
}
