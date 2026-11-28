/*
 * XREFs of ?GetAvailableBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z @ 0x1800E4EB4
 * Callers:
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x1800E4DEC (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 *     ?OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@KK_NAEA_K2@Z @ 0x18014D39C (-OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@KK_NAEA_K2@Z.c)
 *     ?UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180213B58 (-UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetTotalBufferBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z @ 0x180151D14 (-GetTotalBufferBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z.c)
 *     ?GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ @ 0x180152568 (-GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::TraceManager::GetAvailableBufferBudget(
        Microsoft::Diagnostics::TraceManager *this)
{
  unsigned __int64 TotalBufferBudgetInUse; // rbx
  unsigned int v2; // r8d
  Microsoft::Diagnostics::TraceManager *v3; // r9

  TotalBufferBudgetInUse = Microsoft::Diagnostics::TraceManager::GetTotalBufferBudgetInUse(this);
  return Microsoft::Diagnostics::TraceManager::GetTotalBufferBudgetCap(v3, v2) - TotalBufferBudgetInUse;
}
