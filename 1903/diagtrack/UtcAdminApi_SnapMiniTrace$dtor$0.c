/*
 * XREFs of UtcAdminApi_SnapMiniTrace$dtor$0 @ 0x1801D95E7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UtcAdminApi_SnapMiniTrace_dtor_0(__int64 a1, __int64 a2, __int64 a3)
{
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
    (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)(a2 + 40),
    a2,
    a3);
}
