/*
 * XREFs of UtcApi_IsEscalationRunning$dtor$0 @ 0x1801DB30E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UtcApi_IsEscalationRunning_dtor_0(__int64 a1, __int64 a2, __int64 a3)
{
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
    (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)(a2 + 80),
    a2,
    a3);
}
