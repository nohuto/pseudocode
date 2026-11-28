/*
 * XREFs of UtcApi_QueryDiagnosticCollectionState$dtor$0 @ 0x1801DB557
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UtcApi_QueryDiagnosticCollectionState_dtor_0(__int64 a1, __int64 a2, __int64 a3)
{
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
    (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)(a2 + 40),
    a2,
    a3);
}
