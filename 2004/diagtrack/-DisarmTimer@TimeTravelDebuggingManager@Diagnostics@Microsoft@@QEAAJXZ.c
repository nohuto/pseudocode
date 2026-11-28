/*
 * XREFs of ?DisarmTimer@TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802171D4
 * Callers:
 *     ?FreeSlot@TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180217248 (-FreeSlot@TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180279170 (-Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1801096E0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801110D0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TimeTravelDebuggingManager::DisarmTimer(PTP_TIMER *this)
{
  unsigned int v2; // ebx
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v4,
    (struct _Mtx_internal_imp_t *)(this + 10));
  v2 = 0;
  if ( *((_BYTE *)this + 16) )
  {
    SetThreadpoolTimer(*this, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*this, 1);
  }
  else
  {
    v2 = -2017128435;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v4);
  return v2;
}
