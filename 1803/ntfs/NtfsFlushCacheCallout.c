/*
 * XREFs of NtfsFlushCacheCallout @ 0x1C003C290
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsFlushCacheCallout(PVOID Parameter)
{
  CcFlushCache(
    *(PSECTION_OBJECT_POINTERS *)Parameter,
    *((PLARGE_INTEGER *)Parameter + 1),
    *((_DWORD *)Parameter + 4),
    *((PIO_STATUS_BLOCK *)Parameter + 3));
}
