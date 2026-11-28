/*
 * XREFs of ?DisarmTimer@TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18018D9A8
 * Callers:
 *     ?FreeSlot@TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018DA24 (-FreeSlot@TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180235510 (-Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::TimeTravelDebuggingManager::DisarmTimer(PTP_TIMER *this)
{
  unsigned int v2; // ebx
  int v3; // eax
  _Mtx_t v5; // [rsp+28h] [rbp-20h] BYREF
  char v6; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v5,
    (struct _Mtx_internal_imp_t *)(this + 10));
  if ( *((_BYTE *)this + 16) )
  {
    SetThreadpoolTimer(*this, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*this, 1);
    v2 = 0;
  }
  else
  {
    v2 = -2017128435;
  }
  if ( v6 )
  {
    v3 = _Mtx_unlock(v5);
    if ( v3 )
      std::_Throw_C_error(v3);
  }
  return v2;
}
