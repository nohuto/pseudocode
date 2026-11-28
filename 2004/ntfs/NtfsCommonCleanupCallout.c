/*
 * XREFs of NtfsCommonCleanupCallout @ 0x1C0111950
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C000A604 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C000C7F4 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCommonCleanup @ 0x1C00EE3F0 (NtfsCommonCleanup.c)
 */

void __fastcall NtfsCommonCleanupCallout(_DWORD **Parameter)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonCleanup(*Parameter, (_IRP *)Parameter[1]);
}
