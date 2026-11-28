/*
 * XREFs of UtcApi_GetActiveScenarioList$dtor$0 @ 0x1801DA67E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UtcApi_GetActiveScenarioList_dtor_0(__int64 a1, __int64 a2, __int64 a3)
{
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
    (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)(a2 + 40),
    a2,
    a3);
}
