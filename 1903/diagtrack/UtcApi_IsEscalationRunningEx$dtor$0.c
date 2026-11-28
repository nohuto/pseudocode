/*
 * XREFs of UtcApi_IsEscalationRunningEx$dtor$0 @ 0x1801DB42A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UtcApi_IsEscalationRunningEx_dtor_0(__int64 a1, __int64 a2, __int64 a3)
{
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
    (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)(a2 + 64),
    a2,
    a3);
}
