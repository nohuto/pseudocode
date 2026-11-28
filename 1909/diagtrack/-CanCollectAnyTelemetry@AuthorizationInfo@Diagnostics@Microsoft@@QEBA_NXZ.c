/*
 * XREFs of ?CanCollectAnyTelemetry@AuthorizationInfo@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800B5140
 * Callers:
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1800338E8 (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::AuthorizationInfo::CanCollectAnyTelemetry(
        Microsoft::Diagnostics::AuthorizationInfo *this)
{
  return *(_DWORD *)this & 1;
}
