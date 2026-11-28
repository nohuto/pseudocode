/*
 * XREFs of UtcTenantApi_RegisterTelemetryTenant$dtor$0 @ 0x1801DCECF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UtcTenantApi_RegisterTelemetryTenant_dtor_0(__int64 a1, __int64 a2, __int64 a3)
{
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
    (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)(a2 + 64),
    a2,
    a3);
}
