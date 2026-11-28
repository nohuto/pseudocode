/*
 * XREFs of UtcEventTranscriptApi_IsSampledIn$dtor$0 @ 0x1801DC8EE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UtcEventTranscriptApi_IsSampledIn_dtor_0(__int64 a1, __int64 a2, __int64 a3)
{
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
    (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)(a2 + 112),
    a2,
    a3);
}
