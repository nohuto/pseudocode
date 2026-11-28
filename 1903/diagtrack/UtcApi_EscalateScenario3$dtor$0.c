/*
 * XREFs of UtcApi_EscalateScenario3$dtor$0 @ 0x1801D9FFD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UtcApi_EscalateScenario3_dtor_0(__int64 a1, __int64 a2, __int64 a3)
{
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
    (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)(a2 + 112),
    a2,
    a3);
}
