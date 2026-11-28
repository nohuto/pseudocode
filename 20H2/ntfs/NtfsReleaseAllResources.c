/*
 * XREFs of NtfsReleaseAllResources @ 0x1C000A7D8
 * Callers:
 *     NtfsSetSparse @ 0x1C00F6EF4 (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C00F97C0 (NtfsSetCompression.c)
 *     NtfsForEachVcb @ 0x1C0115B0C (NtfsForEachVcb.c)
 *     NtfsCommonFlushBuffers @ 0x1C011671C (NtfsCommonFlushBuffers.c)
 *     NtfsMountVolume @ 0x1C01886C0 (NtfsMountVolume.c)
 *     NtfsCompleteLargeAllocation @ 0x1C0205F2C (NtfsCompleteLargeAllocation.c)
 *     NtfsCreateUsnJournal @ 0x1C0215F14 (NtfsCreateUsnJournal.c)
 *     TxfRedoRenameStream @ 0x1C02738BC (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C027F2E0 (TxfUndoRenameStream.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0280780 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C000A828 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B778 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseSharedResources @ 0x1C001520C (NtfsReleaseSharedResources.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C00176A0 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C00332F0 (NtfsReleaseStorageReserveTable.c)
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
