/*
 * XREFs of NtfsCommonReadCallout @ 0x1C004ED40
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCommonRead @ 0x1C000E060 (NtfsCommonRead.c)
 *     NtfsProcessException @ 0x1C0020554 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0022744 (NtfsExceptionFilter.c)
 */

void __fastcall NtfsCommonReadCallout(PVOID Parameter)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonRead(*(void **)Parameter, *((_IRP **)Parameter + 1));
}
