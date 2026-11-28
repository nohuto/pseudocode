/*
 * XREFs of NtfsReleaseAllResources @ 0x1C0016C1C
 * Callers:
 *     NtfsSetSparse @ 0x1C00F7E2C (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C00FA6F0 (NtfsSetCompression.c)
 *     NtfsForEachVcb @ 0x1C012ED1C (NtfsForEachVcb.c)
 *     NtfsCommonFlushBuffers @ 0x1C012F92C (NtfsCommonFlushBuffers.c)
 *     NtfsMountVolume @ 0x1C0194D70 (NtfsMountVolume.c)
 *     NtfsCompleteLargeAllocation @ 0x1C0204E6C (NtfsCompleteLargeAllocation.c)
 *     NtfsCreateUsnJournal @ 0x1C0214E54 (NtfsCreateUsnJournal.c)
 *     TxfRedoRenameStream @ 0x1C027263C (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C027E060 (TxfUndoRenameStream.c)
 *     NtfsDeleteUsnSpecial @ 0x1C027F500 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C0016C6C (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0017BB8 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseSharedResources @ 0x1C002164C (NtfsReleaseSharedResources.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C0023B50 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C0033248 (NtfsReleaseStorageReserveTable.c)
 */

__int64 __fastcall NtfsReleaseAllResources(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx

  NtfsPurgeFileRecordCache(a1, a2, a3);
  if ( *(_QWORD *)(a1 + 96) && (*(_DWORD *)(a1 + 4) & 0x20000) != 0 )
  {
    NtfsReleaseStorageReserveTable(v4);
    *(_DWORD *)(a1 + 4) &= ~0x20000u;
  }
  NtfsReleaseSharedResources(a1);
  NtfsReleaseSingleFileLocksInIrpContext(a1);
  return NtfsReleaseExclusiveFcbList(a1);
}
