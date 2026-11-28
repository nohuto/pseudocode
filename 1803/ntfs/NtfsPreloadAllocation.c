/*
 * XREFs of NtfsPreloadAllocation @ 0x1C00EDD3C
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C0001A04 (NtfsFlushStreamThroughCache.c)
 *     NtfsReserveClusters @ 0x1C0002E7C (NtfsReserveClusters.c)
 *     NtfsPrepareComplexBuffers @ 0x1C00046E0 (NtfsPrepareComplexBuffers.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRestoreScbSnapshots @ 0x1C001D964 (NtfsRestoreScbSnapshots.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C00418E0 (NtfsQueryDirectAccessExtents.c)
 *     NtfsDeleteAllocationForward @ 0x1C00A5684 (NtfsDeleteAllocationForward.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C00AF5E0 (NtfsGetAllocatedClustersCount.c)
 *     NtfsSetSparse @ 0x1C00B0948 (NtfsSetSparse.c)
 *     NtfsSetAllocationInfo @ 0x1C00BD950 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00BFB64 (NtfsSetEndOfFileInfo.c)
 *     NtfsCreateNewFile @ 0x1C00DFDC0 (NtfsCreateNewFile.c)
 *     NtfsOffloadRead @ 0x1C00E31C8 (NtfsOffloadRead.c)
 *     NtfsReallocateRange @ 0x1C00EBA98 (NtfsReallocateRange.c)
 *     NtfsDeleteAllocation @ 0x1C00EBE74 (NtfsDeleteAllocation.c)
 *     NtfsAddAllocation @ 0x1C00EFFAC (NtfsAddAllocation.c)
 *     NtfsOpenFile @ 0x1C00F19D0 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00F37A0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsQueryAllocatedRanges @ 0x1C0118068 (NtfsQueryAllocatedRanges.c)
 *     NtfsSendFileTypeNotification @ 0x1C011E194 (NtfsSendFileTypeNotification.c)
 *     NtfsFileLevelTrim @ 0x1C011E854 (NtfsFileLevelTrim.c)
 *     NtfsQueryRetrievalPointers @ 0x1C011FC80 (NtfsQueryRetrievalPointers.c)
 *     NtfsMergeFileRecords2 @ 0x1C0136850 (NtfsMergeFileRecords2.c)
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 *     NtfsInitializeSecurity @ 0x1C014642C (NtfsInitializeSecurity.c)
 *     TxfInitializeTopsStream @ 0x1C014AA28 (TxfInitializeTopsStream.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C0158A6C (TxfMarkObjectAsClfsLog.c)
 *     NtfsSetupUsnJournal @ 0x1C015FCB8 (NtfsSetupUsnJournal.c)
 *     NtfsAddSparseAllocation @ 0x1C0197528 (NtfsAddSparseAllocation.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C0199160 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRenameAttributePriv @ 0x1C019D590 (NtfsRenameAttributePriv.c)
 *     NtfsSetSfioReservation @ 0x1C01B8F94 (NtfsSetSfioReservation.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C01BBDE0 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsChangeVolumeSize @ 0x1C01BCA54 (NtfsChangeVolumeSize.c)
 *     NtfsGetRetrievalPointers @ 0x1C01C17CC (NtfsGetRetrievalPointers.c)
 *     NtfsOffloadWrite @ 0x1C01C472C (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C01C5D64 (NtfsQueryBadRanges.c)
 *     NtfsQueryFileRegionsAlignment @ 0x1C01C82C4 (NtfsQueryFileRegionsAlignment.c)
 *     NtfsReadRawEncrypted @ 0x1C01C9AEC (NtfsReadRawEncrypted.c)
 *     NtfsRepairCopiesInternal @ 0x1C01CB790 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C01CDAEC (NtfsScrubDataInternal.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C01CEBAC (NtfsSetBitmapBitsFromScb.c)
 *     NtfsWriteRawEncrypted @ 0x1C01D480C (NtfsWriteRawEncrypted.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01FCB20 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     NtfsLookupRealAllocation @ 0x1C0009F70 (NtfsLookupRealAllocation.c)
 *     NtfsNumberOfRunsInRange @ 0x1C0014F30 (NtfsNumberOfRunsInRange.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0014FE0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsPurgeCacheSection @ 0x1C002328C (NtfsPurgeCacheSection.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 */

__int64 __fastcall NtfsPreloadAllocation(__int64 a1, __int64 a2, LONGLONG a3, __int64 a4)
{
  unsigned int v8; // edi
  __int64 v9; // rdx
  LONGLONG v10; // rax
  __int64 v11; // rax
  __int64 v12; // r13
  __int64 v13; // rcx
  NTSTATUS v14; // eax
  ULONG v16; // [rsp+44h] [rbp-74h] BYREF
  int v17; // [rsp+48h] [rbp-70h]
  LONGLONG v18; // [rsp+50h] [rbp-68h] BYREF
  __int64 v19; // [rsp+58h] [rbp-60h] BYREF
  __int64 v20; // [rsp+60h] [rbp-58h] BYREF
  __int64 v21; // [rsp+68h] [rbp-50h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+70h] [rbp-48h] BYREF

  v8 = 0;
  v17 = 0;
  v18 = a3;
  v9 = *(_QWORD *)(a2 + 168);
  v10 = a3;
  if ( (*(_BYTE *)(v9 + 4) & 2) != 0 )
    v10 = 0LL;
  v18 = v10;
  NtfsAcquireSharedFcb(a1, v9, a2, 0);
  v11 = v18;
  while ( v11 <= a4 )
  {
    v12 = v11;
    NtfsLookupRealAllocation(a1, a2, v11, &v21, &v20, (__int64)&v19, &v16);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x100) != 0 )
    {
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 272) + 16LL), 0LL, 0, &IoStatus);
      if ( IoStatus.Status < 0 )
      {
        *(_DWORD *)(a1 + 20) = IoStatus.Status;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)IoStatus.Status, 65721LL);
        v14 = FsRtlNormalizeNtstatus(IoStatus.Status, -1073741591);
        ExRaiseStatus(v14);
      }
      NtfsPurgeCacheSection(v13, a2, 0LL, 0, 0);
    }
    if ( !NtfsNumberOfRunsInRange(a2 + 384, v19, &v16) )
      break;
    if ( !v16 )
      break;
    NtfsGetNextNtfsMcbEntry(a2 + 384, &v19, v16 - 1, &v18, &v21, &v20);
    v11 = v20 + v18;
    v18 = v11;
    if ( v11 == v12 )
      break;
    v17 = ++v8;
  }
  if ( !a3 && a4 == 0x7FFFFFFFFFFFFFFFLL )
  {
    _InterlockedAnd((volatile signed __int32 *)(a2 + 184), 0xFFFEFFFF);
    v8 = v17;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
  return v8;
}
