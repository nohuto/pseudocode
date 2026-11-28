/*
 * XREFs of NtfsFlushCacheCallout @ 0x1C00B15F0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExceptionFilter @ 0x1C0019EF8 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsFlushCacheCallout(PVOID Parameter)
{
  CcFlushCache(
    *(PSECTION_OBJECT_POINTERS *)Parameter,
    *((PLARGE_INTEGER *)Parameter + 1),
    *((_DWORD *)Parameter + 4),
    *((PIO_STATUS_BLOCK *)Parameter + 3));
}
