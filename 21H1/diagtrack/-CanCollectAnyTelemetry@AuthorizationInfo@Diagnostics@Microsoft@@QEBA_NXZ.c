/*
 * XREFs of ?CanCollectAnyTelemetry@AuthorizationInfo@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180132698
 * Callers:
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801AC0E0 (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::AuthorizationInfo::CanCollectAnyTelemetry(
        Microsoft::Diagnostics::AuthorizationInfo *this)
{
  return *(_BYTE *)this & 1;
}
