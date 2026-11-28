/*
 * XREFs of NtfsReleaseAllResources @ 0x1C00020C4
 * Callers:
 *     NtfsSetSparse @ 0x1C00B0948 (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C00B16CC (NtfsSetCompression.c)
 *     NtfsForEachVcb @ 0x1C00CA460 (NtfsForEachVcb.c)
 *     NtfsCommonFlushBuffers @ 0x1C00CBD3C (NtfsCommonFlushBuffers.c)
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 *     NtfsCompleteLargeAllocation @ 0x1C01AEDD0 (NtfsCompleteLargeAllocation.c)
 *     NtfsCreateUsnJournal @ 0x1C01BF248 (NtfsCreateUsnJournal.c)
 *     TxfRedoRenameStream @ 0x1C0213220 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C021E4F8 (TxfUndoRenameStream.c)
 *     NtfsDeleteUsnSpecial @ 0x1C02204A0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsReleaseExclusiveFcbList @ 0x1C0002D98 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C0002DD8 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseSharedResources @ 0x1C00FE220 (NtfsReleaseSharedResources.c)
 */

__int64 __fastcall NtfsReleaseAllResources(__int64 a1)
{
  NtfsPurgeFileRecordCache(a1);
  if ( *(_QWORD *)(a1 + 32) )
    NtfsReleaseSharedResources(a1);
  NtfsReleaseSingleFileLocksInIrpContext(a1);
  return NtfsReleaseExclusiveFcbList(a1);
}
