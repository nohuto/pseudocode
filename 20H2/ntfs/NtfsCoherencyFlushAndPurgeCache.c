/*
 * XREFs of NtfsCoherencyFlushAndPurgeCache @ 0x1C0116148
 * Callers:
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002EEC8 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsCommonCleanup @ 0x1C00EE980 (NtfsCommonCleanup.c)
 *     NtfsFlushAndPurgeScb @ 0x1C0114034 (NtfsFlushAndPurgeScb.c)
 *     NtfsFlushUserStream @ 0x1C0115FB8 (NtfsFlushUserStream.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0148B30 (NtfsCacheCoherencyFlush.c)
 * Callees:
 *     NtfsUnlockSystemFilePages @ 0x1C0016E30 (NtfsUnlockSystemFilePages.c)
 */

void __fastcall NtfsCoherencyFlushAndPurgeCache(
        __int64 a1,
        __int64 a2,
        LARGE_INTEGER *a3,
        ULONG a4,
        _IO_STATUS_BLOCK *IoStatus,
        ULONG a6)
{
  ULONG Flags; // ebx

  if ( (*(_BYTE *)(a2 + 4) & 0x20) != 0 && (*(_BYTE *)(a2 + 6) & 0x10) != 0 )
    Flags = a6;
  else
    Flags = a6 | 4;
  if ( (Flags & 1) == 0
    && NtfsUnlockSystemFilePages(a1, (_QWORD *)a2, 0, 2)
    && (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 24LL) & 0x1000) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(a2 + 176) + 24LL), 0xFFFFEFFF);
  }
  CcCoherencyFlushAndPurgeCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 272) + 16LL), a3, a4, IoStatus, Flags);
}
