/*
 * XREFs of UtcWerHelperApi_FetchReportData2$dtor$0 @ 0x1801DD547
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UtcWerHelperApi_FetchReportData2_dtor_0(__int64 a1, __int64 a2, __int64 a3)
{
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
    (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)(a2 + 48),
    a2,
    a3);
}
