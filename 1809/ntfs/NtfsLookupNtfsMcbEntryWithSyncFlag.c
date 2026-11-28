/*
 * XREFs of NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000E9C0
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C0005684 (NtfsPrepareComplexBuffers.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C000DB90 (NtfsLookupRealAllocationInternal.c)
 *     NtfsPrefetchIndex @ 0x1C001316C (NtfsPrefetchIndex.c)
 *     NtfsPagingFileIo @ 0x1C00303F0 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C0042CB4 (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsGetRetrievalPointers @ 0x1C00AF214 (NtfsGetRetrievalPointers.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00B80F0 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00B84A0 (NtfsBuildMappingPairs.c)
 *     LookupLcns @ 0x1C00D9048 (LookupLcns.c)
 *     NtfsOffloadRead @ 0x1C0103F1C (NtfsOffloadRead.c)
 *     NtfsSetSparse @ 0x1C01054C4 (NtfsSetSparse.c)
 *     NtfsDeleteAllocation @ 0x1C010908C (NtfsDeleteAllocation.c)
 *     NtfsDeallocateClusters @ 0x1C010B210 (NtfsDeallocateClusters.c)
 *     NtfsGetNextHoleToFill @ 0x1C01100D4 (NtfsGetNextHoleToFill.c)
 *     NtfsCountClustersToFill @ 0x1C01102C4 (NtfsCountClustersToFill.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C012C84C (NtfsGetAllocatedClustersCount.c)
 *     NtfsIsRangeAllocated @ 0x1C0134498 (NtfsIsRangeAllocated.c)
 *     NtfsMergeFileRecords2 @ 0x1C0146C44 (NtfsMergeFileRecords2.c)
 *     NtfsTagFileForStorageNotification @ 0x1C0178168 (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C0179A80 (NtfsPrepareForCriticalIo.c)
 *     NtfsQueryRetrievalPointers @ 0x1C0179DCC (NtfsQueryRetrievalPointers.c)
 *     NtfsDeleteAllocationForward @ 0x1C01B1954 (NtfsDeleteAllocationForward.c)
 *     NtfsPerformHotFix @ 0x1C01D1A30 (NtfsPerformHotFix.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C01D95A0 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsOffloadWrite @ 0x1C01E28A0 (NtfsOffloadWrite.c)
 *     NtfsQueryFileRegionsAlignment @ 0x1C01E66A4 (NtfsQueryFileRegionsAlignment.c)
 *     NtfsRepairCopiesInternal @ 0x1C01EA8E4 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C01ECCC8 (NtfsScrubDataInternal.c)
 *     NtfsShuffleFile @ 0x1C01F2C78 (NtfsShuffleFile.c)
 *     OpenAttributeForRestart @ 0x1C02089AC (OpenAttributeForRestart.c)
 *     RedoPass @ 0x1C020A604 (RedoPass.c)
 * Callees:
 *     NtfsEnchainNewMcbs @ 0x1C00144AC (NtfsEnchainNewMcbs.c)
 */

char __fastcall NtfsLookupNtfsMcbEntryWithSyncFlag(
        __int64 a1,
        __int64 a2,
        LONGLONG *a3,
        LONGLONG *a4,
        PLONGLONG StartingLbn,
        PLONGLONG SectorCountFromStartingLbn,
        __int64 *a7,
        PULONG Index,
        unsigned int a9)
{
  __int64 v11; // rax
  unsigned int v12; // edx
  __int64 v13; // rdi
  int v14; // r11d
  int v15; // r10d
  __int64 v16; // rbp
  unsigned int v17; // r9d
  unsigned int v18; // ecx
  __int64 v19; // rax
  __int64 v20; // r8
  __int64 v21; // rsi
  __int64 v22; // rdi
  _QWORD *v23; // rax
  PLONGLONG v24; // r12
  PULONG v25; // r13
  PLONGLONG v26; // r15
  __int64 *v27; // rax
  __int64 v29; // rbx
  _QWORD *v30; // rax
  __int64 v31; // rcx
  __int64 *v32; // rax
  __int64 *v33; // rax
  bool v34; // cf
  LONGLONG Vbn; // [rsp+90h] [rbp+8h] BYREF
  LONGLONG v36; // [rsp+98h] [rbp+10h] BYREF
  PLONGLONG Lbn; // [rsp+A0h] [rbp+18h]
  PLONGLONG SectorCountFromLbn; // [rsp+A8h] [rbp+20h]

  SectorCountFromLbn = a4;
  Lbn = a3;
  v11 = ExAcquireAutoExpandPushLockShared(a1 + 32, 0LL);
  v12 = 0;
  v13 = *(_QWORD *)(a1 + 24);
  v14 = *(_DWORD *)(a1 + 12) - 1;
  v15 = v14;
  v16 = v11;
  while ( 1 )
  {
    while ( 1 )
    {
      v17 = v15 + v12;
      a9 = v15 + v12;
      v18 = (v15 + v12) >> 1;
      v19 = 32LL * v18;
      v20 = *(_QWORD *)(v19 + v13);
      if ( v20 <= a2 || !v18 )
        break;
      v15 = v18 - 1;
    }
    if ( *(_QWORD *)(v19 + v13 + 8) >= a2 || v18 == v14 )
      break;
    v12 = v18 + 1;
  }
  v21 = 32LL * (v17 >> 1);
  v22 = *(_QWORD *)(v21 + v13 + 16);
  if ( v22 )
  {
    v23 = *(_QWORD **)(v22 + 32);
    if ( a2 <= v23[1] && a2 >= *v23 )
    {
      v24 = StartingLbn;
      v25 = Index;
      v26 = SectorCountFromStartingLbn;
      if ( !FsRtlLookupBaseMcbEntry(
              (PBASE_MCB)(v22 + 40),
              a2 - v20,
              Lbn,
              SectorCountFromLbn,
              StartingLbn,
              SectorCountFromStartingLbn,
              Index) )
      {
        if ( Lbn )
          *Lbn = -1LL;
        if ( SectorCountFromLbn )
          *SectorCountFromLbn = *(_QWORD *)(v21 + *(_QWORD *)(a1 + 24) + 8) - a2 + 1;
        if ( v24 )
          *v24 = -1LL;
        if ( v25 )
          *v25 = FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v22 + 40));
        if ( v26 )
        {
          *v26 = *(_QWORD *)(v21 + *(_QWORD *)(a1 + 24) + 8) - *(_QWORD *)(v21 + *(_QWORD *)(a1 + 24)) + 1LL;
          if ( FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v22 + 40)) )
          {
            FsRtlLookupLastBaseMcbEntry((PBASE_MCB)(v22 + 40), &Vbn, &v36);
            *v26 += -1 - Vbn;
          }
        }
      }
      v27 = a7;
      if ( a7 )
      {
        v34 = a9 < 2;
        *a7 = v22;
        if ( v34 )
          *v27 = 1LL;
      }
      if ( !*(_QWORD *)(v22 + 8) )
        goto LABEL_10;
      v29 = MEMORY[0xFFFFF78000000320];
      if ( KeQueryTimeIncrement() * (v29 - *(_QWORD *)(v22 + 16)) < 30000000
        || !KeTryToAcquireGuardedMutex(&NtfsMcbMutex) )
      {
        goto LABEL_10;
      }
      NtfsEnchainNewMcbs();
      v30 = *(_QWORD **)(v22 + 8);
      if ( v30 )
      {
        v31 = *(_QWORD *)v22;
        if ( *(_QWORD *)(*(_QWORD *)v22 + 8LL) != v22 || *v30 != v22 )
          goto LABEL_45;
        --NtfsMcbCurrentLevel;
        *v30 = v31;
        *(_QWORD *)(v31 + 8) = v30;
        *(_QWORD *)(v22 + 8) = 0LL;
      }
      if ( *(_DWORD *)(a1 + 8) != 1 || (*(_DWORD *)(*(_QWORD *)a1 + 496LL) & 0x400000) != 0 )
      {
        *(_QWORD *)(v22 + 8) = 0LL;
        goto LABEL_21;
      }
      *(_QWORD *)(v22 + 16) = MEMORY[0xFFFFF78000000320];
      v32 = (__int64 *)qword_1C008FD08;
      if ( *(PVOID **)qword_1C008FD08 == &NtfsMcbLruQueue )
      {
        ++NtfsMcbCurrentLevel;
        *(_QWORD *)v22 = &NtfsMcbLruQueue;
        *(_QWORD *)(v22 + 8) = v32;
        *v32 = v22;
        qword_1C008FD08 = v22;
LABEL_21:
        KeReleaseGuardedMutex(&NtfsMcbMutex);
LABEL_10:
        ExReleaseAutoExpandPushLockShared(v16, 0LL);
        return 1;
      }
LABEL_45:
      __fastfail(3u);
    }
  }
  v33 = a7;
  if ( a7 )
  {
    *a7 = v22;
    if ( v17 < 2 )
      *v33 = 1LL;
  }
  ExReleaseAutoExpandPushLockShared(v16, 0LL);
  return 0;
}
