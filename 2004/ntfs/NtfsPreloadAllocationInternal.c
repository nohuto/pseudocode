/*
 * XREFs of NtfsPreloadAllocationInternal @ 0x1C0139014
 * Callers:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsFlushStreamThroughCache @ 0x1C0007348 (NtfsFlushStreamThroughCache.c)
 *     NtfsRestoreScbSnapshots @ 0x1C000B5E4 (NtfsRestoreScbSnapshots.c)
 *     NtfsPrepareComplexBuffers @ 0x1C000CF28 (NtfsPrepareComplexBuffers.c)
 *     NtfsReserveClusters @ 0x1C00170DC (NtfsReserveClusters.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C00CA370 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsGetRetrievalPointers @ 0x1C00CEC78 (NtfsGetRetrievalPointers.c)
 *     NtfsAddSparseAllocation @ 0x1C00D1AF4 (NtfsAddSparseAllocation.c)
 *     NtfsOpenFile @ 0x1C00D6BD0 (NtfsOpenFile.c)
 *     NtfsFileLevelTrim @ 0x1C00F5034 (NtfsFileLevelTrim.c)
 *     NtfsOffloadRead @ 0x1C00F61A0 (NtfsOffloadRead.c)
 *     NtfsSetSparse @ 0x1C00F7E2C (NtfsSetSparse.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C010FB84 (NtfsGetAllocatedClustersCount.c)
 *     NtfsQueryAllocatedRanges @ 0x1C011020C (NtfsQueryAllocatedRanges.c)
 *     NtfsDeleteAllocation @ 0x1C0120FF4 (NtfsDeleteAllocation.c)
 *     NtfsReallocateRange @ 0x1C0125D18 (NtfsReallocateRange.c)
 *     NtfsAddAllocation @ 0x1C01272BC (NtfsAddAllocation.c)
 *     NtfsSetAllocationInfo @ 0x1C013C4EC (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C013EA30 (NtfsSetEndOfFileInfo.c)
 *     NtfsCreateNewFile @ 0x1C0149AF0 (NtfsCreateNewFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0154EA0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsSendFileTypeNotification @ 0x1C015F9A8 (NtfsSendFileTypeNotification.c)
 *     NtfsQueryRetrievalPointers @ 0x1C0160530 (NtfsQueryRetrievalPointers.c)
 *     TxfInitializeTopsStream @ 0x1C01865A4 (TxfInitializeTopsStream.c)
 *     NtfsMountVolume @ 0x1C0194D70 (NtfsMountVolume.c)
 *     NtfsInitializeSecurity @ 0x1C019B668 (NtfsInitializeSecurity.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C019ECC8 (TxfMarkObjectAsClfsLog.c)
 *     NtfsSetupUsnJournal @ 0x1C01A3B90 (NtfsSetupUsnJournal.c)
 *     NtfsDeleteAllocationForward @ 0x1C01EA364 (NtfsDeleteAllocationForward.c)
 *     NtfsMoveAllocationRange @ 0x1C01EA86C (NtfsMoveAllocationRange.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01ED840 (NtfsConsolidateAllFileRecords.c)
 *     NtfsMergeFileRecords2 @ 0x1C01F01FC (NtfsMergeFileRecords2.c)
 *     NtfsRenameAttributePriv @ 0x1C01F277C (NtfsRenameAttributePriv.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0206EB8 (NtfsEncryptDecryptOnline.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C020AC6C (NtfsQueryDaxExtentsInternal.c)
 *     NtfsSetSfioReservation @ 0x1C020EC24 (NtfsSetSfioReservation.c)
 *     NtfsChangeVolumeSize @ 0x1C0211408 (NtfsChangeVolumeSize.c)
 *     NtfsOffloadWrite @ 0x1C0219C20 (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C021B43C (NtfsQueryBadRanges.c)
 *     NtfsQueryFileRegionsAlignment @ 0x1C021CD80 (NtfsQueryFileRegionsAlignment.c)
 *     NtfsReadRawEncrypted @ 0x1C021E4E8 (NtfsReadRawEncrypted.c)
 *     NtfsRepairCopiesInternal @ 0x1C0221194 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C02236F0 (NtfsScrubDataInternal.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C02248B8 (NtfsSetBitmapBitsFromScb.c)
 *     NtfsShuffleFile @ 0x1C0229588 (NtfsShuffleFile.c)
 *     NtfsWriteRawEncrypted @ 0x1C022C434 (NtfsWriteRawEncrypted.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C025A0E8 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0003720 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C001F4E0 (NtfsLookupRealAllocationInternal.c)
 *     NtfsNumberOfRunsInRange @ 0x1C002157C (NtfsNumberOfRunsInRange.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0021880 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsPurgeCacheSection @ 0x1C0110F98 (NtfsPurgeCacheSection.c)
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
      NtfsPurgeCacheSection(a1, (_QWORD *)a2, 0LL, 0, 0);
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
