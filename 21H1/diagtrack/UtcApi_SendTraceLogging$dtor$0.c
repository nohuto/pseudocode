/*
 * XREFs of UtcApi_SendTraceLogging$dtor$0 @ 0x1802C3EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UtcApi_SendTraceLogging_dtor_0(__int64 a1, __int64 a2, __int64 a3)
{
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
    (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)(a2 + 160),
    a2,
    a3);
}
