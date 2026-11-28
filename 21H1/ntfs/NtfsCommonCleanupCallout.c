/*
 * XREFs of NtfsCommonCleanupCallout @ 0x1C015BDB0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C0006684 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0008874 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCommonCleanup @ 0x1C00EF2F0 (NtfsCommonCleanup.c)
 */

void __fastcall NtfsCommonCleanupCallout(_DWORD **Parameter)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonCleanup(*Parameter, (_IRP *)Parameter[1]);
}
