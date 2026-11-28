/*
 * XREFs of UtcTenantApi_UnregisterTelemetryTenant$dtor$0 @ 0x1801DCE50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UtcTenantApi_UnregisterTelemetryTenant_dtor_0(__int64 a1, __int64 a2, __int64 a3)
{
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
    (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)(a2 + 56),
    a2,
    a3);
}
