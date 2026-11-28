/*
 * XREFs of ?OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@UTraceStateOptions@23@@Z @ 0x18013CD48
 * Callers:
 *     ?CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x18013C4B0 (-CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E2BB0 (-ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CalculateTraceBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z @ 0x18014B14C (-CalculateTraceBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z.c)
 *     ?StartAutoTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180214580 (-StartAutoTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180214F98 (-UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TraceManager::OnTraceStopped(_QWORD *a1, unsigned __int8 a2, _BYTE *a3)
{
  unsigned int v4; // ebx
  std::_Mutex_base *v6; // rbp
  Microsoft::Diagnostics::TraceManager *v7; // rcx

  v4 = a2;
  v6 = (std::_Mutex_base *)(a1 + 34);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 34));
  a1[v4 + 45] = 0LL;
  if ( !a3[6] )
    a1[44] = Microsoft::Diagnostics::TraceManager::CalculateTraceBufferBudget(v7, 0);
  if ( !a3[1] )
    Microsoft::Diagnostics::TraceManager::UnthrottleHighestPriorityTraces((Microsoft::Diagnostics::TraceManager *)a1);
  Microsoft::Diagnostics::TraceManager::ConfigureExpirationTimer((Microsoft::Diagnostics::TraceManager *)a1);
  if ( !a3[4] )
    Microsoft::Diagnostics::TraceManager::StartAutoTraces((Microsoft::Diagnostics::TraceManager *)a1);
  std::_Mutex_base::unlock(v6);
}
