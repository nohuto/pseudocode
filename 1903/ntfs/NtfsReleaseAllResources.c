/*
 * XREFs of NtfsReleaseAllResources @ 0x1C001DCE0
 * Callers:
 *     NtfsSetSparse @ 0x1C0124128 (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C0126734 (NtfsSetCompression.c)
 *     NtfsForEachVcb @ 0x1C012957C (NtfsForEachVcb.c)
 *     NtfsCommonFlushBuffers @ 0x1C012A4A0 (NtfsCommonFlushBuffers.c)
 *     NtfsMountVolume @ 0x1C015F4BC (NtfsMountVolume.c)
 *     NtfsCompleteLargeAllocation @ 0x1C01DD090 (NtfsCompleteLargeAllocation.c)
 *     NtfsCreateUsnJournal @ 0x1C01F0444 (NtfsCreateUsnJournal.c)
 *     TxfRedoRenameStream @ 0x1C0248444 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C0253D48 (TxfUndoRenameStream.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0255340 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsReleaseExclusiveFcbList @ 0x1C000FE68 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C001DD30 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsReleaseSharedResources @ 0x1C001E17C (NtfsReleaseSharedResources.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0020D84 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C002F9C0 (NtfsReleaseStorageReserveTable.c)
 */

__int64 __fastcall NtfsReleaseAllResources(__int64 a1)
{
  __int64 v2; // rcx

  NtfsPurgeFileRecordCache(a1);
  if ( *(_QWORD *)(a1 + 96) && (*(_DWORD *)(a1 + 4) & 0x20000) != 0 )
  {
    NtfsReleaseStorageReserveTable(v2);
    *(_DWORD *)(a1 + 4) &= ~0x20000u;
  }
  NtfsReleaseSharedResources(a1);
  NtfsReleaseSingleFileLocksInIrpContext(a1);
  return NtfsReleaseExclusiveFcbList(a1);
}
