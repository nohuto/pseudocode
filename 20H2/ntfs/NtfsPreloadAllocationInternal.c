/*
 * XREFs of NtfsPreloadAllocationInternal @ 0x1C011FD34
 * Callers:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003C70 (NtfsAcquireExclusiveFcb.c)
 *     NtfsFlushStreamThroughCache @ 0x1C000664C (NtfsFlushStreamThroughCache.c)
 *     NtfsReserveClusters @ 0x1C000AC9C (NtfsReserveClusters.c)
 *     NtfsRestoreScbSnapshots @ 0x1C0021534 (NtfsRestoreScbSnapshots.c)
 *     NtfsPrepareComplexBuffers @ 0x1C0022E78 (NtfsPrepareComplexBuffers.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C00CB3E0 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsGetRetrievalPointers @ 0x1C00CFCE8 (NtfsGetRetrievalPointers.c)
 *     NtfsAddSparseAllocation @ 0x1C00D2BA8 (NtfsAddSparseAllocation.c)
 *     NtfsOpenFile @ 0x1C00D7180 (NtfsOpenFile.c)
 *     NtfsSetSparse @ 0x1C00F6EF4 (NtfsSetSparse.c)
 *     NtfsDeleteAllocation @ 0x1C0107DE4 (NtfsDeleteAllocation.c)
 *     NtfsReallocateRange @ 0x1C010CB08 (NtfsReallocateRange.c)
 *     NtfsAddAllocation @ 0x1C010E0AC (NtfsAddAllocation.c)
 *     NtfsSetAllocationInfo @ 0x1C012320C (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0125890 (NtfsSetEndOfFileInfo.c)
 *     NtfsCreateNewFile @ 0x1C01308D0 (NtfsCreateNewFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C013BC60 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsFileLevelTrim @ 0x1C0146094 (NtfsFileLevelTrim.c)
 *     NtfsOffloadRead @ 0x1C0147200 (NtfsOffloadRead.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C015AFEC (NtfsGetAllocatedClustersCount.c)
 *     NtfsQueryAllocatedRanges @ 0x1C015B674 (NtfsQueryAllocatedRanges.c)
 *     NtfsSendFileTypeNotification @ 0x1C01609C8 (NtfsSendFileTypeNotification.c)
 *     NtfsQueryRetrievalPointers @ 0x1C0161550 (NtfsQueryRetrievalPointers.c)
 *     NtfsMountVolume @ 0x1C01886C0 (NtfsMountVolume.c)
 *     TxfInitializeTopsStream @ 0x1C0192038 (TxfInitializeTopsStream.c)
 *     NtfsInitializeSecurity @ 0x1C019CC6C (NtfsInitializeSecurity.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C01A02C8 (TxfMarkObjectAsClfsLog.c)
 *     NtfsSetupUsnJournal @ 0x1C01A4CC0 (NtfsSetupUsnJournal.c)
 *     NtfsDeleteAllocationForward @ 0x1C01EB3A0 (NtfsDeleteAllocationForward.c)
 *     NtfsMoveAllocationRange @ 0x1C01EB8A8 (NtfsMoveAllocationRange.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01EE880 (NtfsConsolidateAllFileRecords.c)
 *     NtfsMergeFileRecords2 @ 0x1C01F12BC (NtfsMergeFileRecords2.c)
 *     NtfsRenameAttributePriv @ 0x1C01F383C (NtfsRenameAttributePriv.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0207F78 (NtfsEncryptDecryptOnline.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C020BD2C (NtfsQueryDaxExtentsInternal.c)
 *     NtfsSetSfioReservation @ 0x1C020FCE4 (NtfsSetSfioReservation.c)
 *     NtfsChangeVolumeSize @ 0x1C02124C8 (NtfsChangeVolumeSize.c)
 *     NtfsOffloadWrite @ 0x1C021ACE0 (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C021C4FC (NtfsQueryBadRanges.c)
 *     NtfsQueryFileRegionsAlignment @ 0x1C021DE40 (NtfsQueryFileRegionsAlignment.c)
 *     NtfsReadRawEncrypted @ 0x1C021F5A8 (NtfsReadRawEncrypted.c)
 *     NtfsRepairCopiesInternal @ 0x1C0222254 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C02247B0 (NtfsScrubDataInternal.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C0225978 (NtfsSetBitmapBitsFromScb.c)
 *     NtfsShuffleFile @ 0x1C022A644 (NtfsShuffleFile.c)
 *     NtfsWriteRawEncrypted @ 0x1C022D4F0 (NtfsWriteRawEncrypted.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C025B368 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C00036E0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C00130A0 (NtfsLookupRealAllocationInternal.c)
 *     NtfsNumberOfRunsInRange @ 0x1C001513C (NtfsNumberOfRunsInRange.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C00153D0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsPurgeCacheSection @ 0x1C015C3F8 (NtfsPurgeCacheSection.c)
 */

__int64 __fastcall NtfsPreloadAllocationInternal(__int64 a1, __int64 a2, char a3, LONGLONG a4, LONGLONG a5, _QWORD *a6)
{
  __int64 v10; // rdx
  LONGLONG v11; // rax
  LONGLONG v12; // r15
  NTSTATUS Status; // ecx
  NTSTATUS v14; // eax
  ULONG v16; // [rsp+44h] [rbp-74h] BYREF
  unsigned int v17; // [rsp+48h] [rbp-70h]
  LONGLONG v18; // [rsp+50h] [rbp-68h] BYREF
  __int64 v19; // [rsp+58h] [rbp-60h] BYREF
  LONGLONG v20; // [rsp+60h] [rbp-58h] BYREF
  LONGLONG v21; // [rsp+68h] [rbp-50h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+70h] [rbp-48h] BYREF

  v21 = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  v16 = 0;
  v17 = 0;
  v18 = a4;
  v10 = *(_QWORD *)(a2 + 168);
  v11 = a4;
  if ( (*(_BYTE *)(v10 + 4) & 2) != 0 )
    v11 = 0LL;
  v18 = v11;
  NtfsAcquireSharedFcb(a1, v10, a2, 0);
  while ( v18 <= a5 )
  {
    v12 = v18;
    NtfsLookupRealAllocationInternal(a1, a2, a3, v18, &v21, &v20, &v19, &v16);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x100) != 0 )
    {
      IoStatus = 0LL;
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 272) + 16LL), 0LL, 0, &IoStatus);
      if ( IoStatus.Status < 0 )
      {
        *(_DWORD *)(a1 + 20) = IoStatus.Status;
        Status = IoStatus.Status;
        if ( NtfsStatusDebugFlags
          && (((IoStatus.Status - 294) & 0xFFFFFFFA) != 0 || IoStatus.Status == 295)
          && IoStatus.Status < 0xFFFFFFED
          && IoStatus.Status != -1073741608
          && IoStatus.Status != -1073741802
          && (unsigned int)(IoStatus.Status + 2147483643) > 1
          && IoStatus.Status != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)IoStatus.Status, 65731LL);
          Status = IoStatus.Status;
        }
        v14 = FsRtlNormalizeNtstatus(Status, -1073741591);
        ExRaiseStatus(v14);
      }
      NtfsPurgeCacheSection(a1, a2, 0LL, 0LL, 0);
    }
    if ( !NtfsNumberOfRunsInRange(a2 + 384, v19, &v16) )
      break;
    if ( !v16 )
      break;
    NtfsGetNextNtfsMcbEntry(a2 + 384, &v19, v16 - 1, &v18, &v21, &v20);
    v18 += v20;
    if ( v18 == v12 )
      break;
    ++v17;
  }
  if ( !a4 && a5 == 0x7FFFFFFFFFFFFFFFLL && (*(_DWORD *)(a2 + 184) & 0x10000) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2 + 184), 0xFFFEFFFF);
  if ( a6 )
    *a6 = v18 - 1;
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
  return v17;
}
