/*
 * XREFs of NtfsCommonCleanupCallout @ 0x1C018A5B0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C00087F8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C000ABE8 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCommonCleanup @ 0x1C011B520 (NtfsCommonCleanup.c)
 */

void __fastcall NtfsCommonCleanupCallout(PVOID Parameter)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonCleanup(*(__int64 **)Parameter, *((_IRP **)Parameter + 1));
}
