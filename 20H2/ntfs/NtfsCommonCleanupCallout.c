/*
 * XREFs of NtfsCommonCleanupCallout @ 0x1C015CDB0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x1C0020554 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0022744 (NtfsExceptionFilter.c)
 *     NtfsCommonCleanup @ 0x1C00EE980 (NtfsCommonCleanup.c)
 */

void __fastcall NtfsCommonCleanupCallout(_DWORD **Parameter)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonCleanup(*Parameter, (_IRP *)Parameter[1]);
}
