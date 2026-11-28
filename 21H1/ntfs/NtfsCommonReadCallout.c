/*
 * XREFs of NtfsCommonReadCallout @ 0x1C004F310
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C0006684 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0008874 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCommonRead @ 0x1C000CE60 (NtfsCommonRead.c)
 */

void __fastcall NtfsCommonReadCallout(PVOID Parameter)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonRead(*(void **)Parameter, *((_IRP **)Parameter + 1));
}
