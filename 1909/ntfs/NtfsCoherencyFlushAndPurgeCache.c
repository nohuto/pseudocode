/*
 * XREFs of NtfsCoherencyFlushAndPurgeCache @ 0x1C014329C
 * Callers:
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002BFE4 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0142E40 (NtfsCacheCoherencyFlush.c)
 *     NtfsFlushAndPurgeScb @ 0x1C0143180 (NtfsFlushAndPurgeScb.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsCoherencyFlushAndPurgeCache(
        __int64 a1,
        __int64 a2,
        LARGE_INTEGER *a3,
        ULONG a4,
        _IO_STATUS_BLOCK *IoStatus,
        ULONG a6)
{
  ULONG Flags; // eax

  if ( (*(_BYTE *)(a2 + 4) & 0x20) != 0 && (*(_BYTE *)(a2 + 6) & 0x10) != 0 )
    Flags = a6;
  else
    Flags = a6 | 4;
  CcCoherencyFlushAndPurgeCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 272) + 16LL), a3, a4, IoStatus, Flags);
}
