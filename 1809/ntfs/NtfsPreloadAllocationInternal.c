/*
 * XREFs of NtfsPreloadAllocationInternal @ 0x1C00B66A8
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C00023D8 (NtfsFlushStreamThroughCache.c)
 *     NtfsPrepareComplexBuffers @ 0x1C0005684 (NtfsPrepareComplexBuffers.c)
 *     NtfsReserveClusters @ 0x1C0011914 (NtfsReserveClusters.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRestoreScbSnapshots @ 0x1C001A424 (NtfsRestoreScbSnapshots.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C00457E4 (NtfsQueryDirectAccessExtents.c)
 *     NtfsGetRetrievalPointers @ 0x1C00AF214 (NtfsGetRetrievalPointers.c)
 *     NtfsReallocateRange @ 0x1C00B4664 (NtfsReallocateRange.c)
 *     NtfsAddAllocation @ 0x1C00B9058 (NtfsAddAllocation.c)
 *     NtfsOpenFile @ 0x1C00C3B30 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C52B0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00DC890 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00E06D4 (NtfsSetAllocationInfo.c)
 *     NtfsOffloadRead @ 0x1C0103F1C (NtfsOffloadRead.c)
 *     NtfsSetSparse @ 0x1C01054C4 (NtfsSetSparse.c)
 *     NtfsDeleteAllocation @ 0x1C010908C (NtfsDeleteAllocation.c)
 *     NtfsCreateNewFile @ 0x1C011A610 (NtfsCreateNewFile.c)
 *     NtfsAddSparseAllocation @ 0x1C0127C10 (NtfsAddSparseAllocation.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C012C84C (NtfsGetAllocatedClustersCount.c)
 *     NtfsQueryAllocatedRanges @ 0x1C0133A64 (NtfsQueryAllocatedRanges.c)
 *     NtfsMergeFileRecords2 @ 0x1C0146C44 (NtfsMergeFileRecords2.c)
 *     TxfInitializeTopsStream @ 0x1C0151E24 (TxfInitializeTopsStream.c)
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 *     NtfsInitializeSecurity @ 0x1C016C39C (NtfsInitializeSecurity.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C017118C (TxfMarkObjectAsClfsLog.c)
 *     NtfsSendFileTypeNotification @ 0x1C0177DE8 (NtfsSendFileTypeNotification.c)
 *     NtfsFileLevelTrim @ 0x1C0178500 (NtfsFileLevelTrim.c)
 *     NtfsQueryRetrievalPointers @ 0x1C0179DCC (NtfsQueryRetrievalPointers.c)
 *     NtfsSetupUsnJournal @ 0x1C017CF8C (NtfsSetupUsnJournal.c)
 *     NtfsDeleteAllocationForward @ 0x1C01B1954 (NtfsDeleteAllocationForward.c)
 *     NtfsMoveAllocationRange @ 0x1C01B1E40 (NtfsMoveAllocationRange.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01B41E0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRenameAttributePriv @ 0x1C01B87D0 (NtfsRenameAttributePriv.c)
 *     NtfsSetSfioReservation @ 0x1C01D5C54 (NtfsSetSfioReservation.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C01D95A0 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsChangeVolumeSize @ 0x1C01DA870 (NtfsChangeVolumeSize.c)
 *     NtfsOffloadWrite @ 0x1C01E28A0 (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C01E3F04 (NtfsQueryBadRanges.c)
 *     NtfsQueryFileRegionsAlignment @ 0x1C01E66A4 (NtfsQueryFileRegionsAlignment.c)
 *     NtfsReadRawEncrypted @ 0x1C01E7F34 (NtfsReadRawEncrypted.c)
 *     NtfsRepairCopiesInternal @ 0x1C01EA8E4 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C01ECCC8 (NtfsScrubDataInternal.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C01EDF3C (NtfsSetBitmapBitsFromScb.c)
 *     NtfsShuffleFile @ 0x1C01F2C78 (NtfsShuffleFile.c)
 *     NtfsWriteRawEncrypted @ 0x1C01F59F4 (NtfsWriteRawEncrypted.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C0224E40 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     NtfsNumberOfRunsInRange @ 0x1C0005F3C (NtfsNumberOfRunsInRange.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0006000 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C000DB90 (NtfsLookupRealAllocationInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsPreloadAllocationInternal(__int64 a1, __int64 a2, char a3, LONGLONG a4, LONGLONG a5, _QWORD *a6)
{
  __int64 v10; // rdx
  LONGLONG v11; // rax
  LONGLONG v12; // r15
  NTSTATUS v13; // eax
  unsigned int v15; // [rsp+44h] [rbp-74h]
  ULONG v16; // [rsp+48h] [rbp-70h] BYREF
  LONGLONG v17; // [rsp+50h] [rbp-68h] BYREF
  __int64 v18; // [rsp+58h] [rbp-60h] BYREF
  LONGLONG v19; // [rsp+60h] [rbp-58h] BYREF
  LONGLONG v20; // [rsp+68h] [rbp-50h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+70h] [rbp-48h] BYREF

  v15 = 0;
  v17 = a4;
  v10 = *(_QWORD *)(a2 + 168);
  v11 = a4;
  if ( (*(_BYTE *)(v10 + 4) & 2) != 0 )
    v11 = 0LL;
  v17 = v11;
  NtfsAcquireSharedFcb(a1, v10, a2, 0);
  while ( v17 <= a5 )
  {
    v12 = v17;
    NtfsLookupRealAllocationInternal(a1, a2, a3, v17, &v20, &v19, &v18, &v16);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x100) != 0 )
    {
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 272) + 16LL), 0LL, 0, &IoStatus);
      if ( IoStatus.Status < 0 )
      {
        *(_DWORD *)(a1 + 16) = IoStatus.Status;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)IoStatus.Status, 65731LL);
        v13 = FsRtlNormalizeNtstatus(IoStatus.Status, -1073741591);
        ExRaiseStatus(v13);
      }
      CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 272) + 16LL), 0LL, 0, 0);
    }
    if ( !NtfsNumberOfRunsInRange(a2 + 384, v18, &v16) )
      break;
    if ( !v16 )
      break;
    NtfsGetNextNtfsMcbEntry(a2 + 384, &v18, v16 - 1, &v17, &v20, &v19);
    v17 += v19;
    if ( v17 == v12 )
      break;
    ++v15;
  }
  if ( !a4 && a5 == 0x7FFFFFFFFFFFFFFFLL && (*(_DWORD *)(a2 + 184) & 0x10000) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2 + 184), 0xFFFEFFFF);
  if ( a6 )
    *a6 = v17 - 1;
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
  return v15;
}
