/*
 * XREFs of UtcWerHelperApi_FetchReportCount$dtor$0 @ 0x1802B5A84
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UtcWerHelperApi_FetchReportCount_dtor_0(__int64 a1, __int64 a2, __int64 a3)
{
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
    (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)(a2 + 32),
    a2,
    a3);
}
