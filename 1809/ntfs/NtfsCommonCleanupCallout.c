/*
 * XREFs of NtfsCommonCleanupCallout @ 0x1C0184FE0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 */

void __fastcall NtfsCommonCleanupCallout(_QWORD **Parameter)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonCleanup(*Parameter, (_IRP *)Parameter[1]);
}
