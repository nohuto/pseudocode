/*
 * XREFs of ?CanCollectAnyTelemetry@AuthorizationInfo@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800BFC6C
 * Callers:
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180032E6C (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::AuthorizationInfo::CanCollectAnyTelemetry(
        Microsoft::Diagnostics::AuthorizationInfo *this)
{
  return *(_DWORD *)this & 1;
}
