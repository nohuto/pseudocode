/*
 * XREFs of NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000AD30
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C00046E0 (NtfsPrepareComplexBuffers.c)
 *     NtfsLookupRealAllocation @ 0x1C0009F70 (NtfsLookupRealAllocation.c)
 *     NtfsPrefetchIndex @ 0x1C002253C (NtfsPrefetchIndex.c)
 *     NtfsPagingFileIo @ 0x1C002C028 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C003EEA8 (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsDeleteAllocationForward @ 0x1C00A5684 (NtfsDeleteAllocationForward.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C00AF5E0 (NtfsGetAllocatedClustersCount.c)
 *     NtfsSetSparse @ 0x1C00B0948 (NtfsSetSparse.c)
 *     NtfsDeallocateClusters @ 0x1C00B60E4 (NtfsDeallocateClusters.c)
 *     NtfsGetNextHoleToFill @ 0x1C00BA078 (NtfsGetNextHoleToFill.c)
 *     NtfsCountClustersToFill @ 0x1C00BA1FC (NtfsCountClustersToFill.c)
 *     NtfsCheckpointVolume @ 0x1C00C7130 (NtfsCheckpointVolume.c)
 *     NtfsOffloadRead @ 0x1C00E31C8 (NtfsOffloadRead.c)
 *     NtfsDeleteAllocation @ 0x1C00EBE74 (NtfsDeleteAllocation.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00EF6A0 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00EFA60 (NtfsBuildMappingPairs.c)
 *     NtfsIsRangeAllocated @ 0x1C0118A4C (NtfsIsRangeAllocated.c)
 *     NtfsTagFileForStorageNotification @ 0x1C011E4EC (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C011F95C (NtfsPrepareForCriticalIo.c)
 *     NtfsQueryRetrievalPointers @ 0x1C011FC80 (NtfsQueryRetrievalPointers.c)
 *     NtfsMergeFileRecords2 @ 0x1C0136850 (NtfsMergeFileRecords2.c)
 *     NtfsPerformHotFix @ 0x1C01B56C0 (NtfsPerformHotFix.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C01BBDE0 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsGetRetrievalPointers @ 0x1C01C17CC (NtfsGetRetrievalPointers.c)
 *     NtfsOffloadWrite @ 0x1C01C472C (NtfsOffloadWrite.c)
 *     NtfsQueryFileRegionsAlignment @ 0x1C01C82C4 (NtfsQueryFileRegionsAlignment.c)
 *     NtfsRepairCopiesInternal @ 0x1C01CB790 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C01CDAEC (NtfsScrubDataInternal.c)
 *     OpenAttributeForRestart @ 0x1C01E4314 (OpenAttributeForRestart.c)
 *     RedoPass @ 0x1C01E5AA8 (RedoPass.c)
 * Callees:
 *     NtfsEnchainNewMcbs @ 0x1C0020CE4 (NtfsEnchainNewMcbs.c)
 */

char __fastcall NtfsLookupNtfsMcbEntryWithSyncFlag(
        __int64 a1,
        __int64 a2,
        LONGLONG *a3,
        LONGLONG *a4,
        PLONGLONG StartingLbn,
        PLONGLONG SectorCountFromStartingLbn,
        __int64 *a7,
        PULONG Index)
{
  __int64 v10; // rax
  unsigned int v11; // edx
  __int64 v12; // rdi
  int v13; // r10d
  __int64 v14; // r14
  unsigned int v15; // ebp
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rsi
  __int64 v19; // rdi
  _QWORD *v20; // rax
  PLONGLONG v21; // r12
  PLONGLONG v22; // r13
  __int64 *v23; // rax
  __int64 v25; // rbx
  _QWORD *v26; // rax
  __int64 v27; // rcx
  __int64 *v28; // rax
  __int64 *v29; // rax
  PULONG v30; // rbx
  LONGLONG Vbn; // [rsp+90h] [rbp+8h] BYREF
  LONGLONG v32; // [rsp+98h] [rbp+10h] BYREF
  PLONGLONG Lbn; // [rsp+A0h] [rbp+18h]
  PLONGLONG SectorCountFromLbn; // [rsp+A8h] [rbp+20h]

  SectorCountFromLbn = a4;
  Lbn = a3;
  v10 = ExAcquireAutoExpandPushLockShared(a1 + 32, 0LL);
  v11 = 0;
  v12 = *(_QWORD *)(a1 + 24);
  v13 = *(_DWORD *)(a1 + 12) - 1;
  v14 = v10;
  while ( 1 )
  {
    while ( 1 )
    {
      v15 = (v13 + v11) >> 1;
      v16 = 32LL * v15;
      v17 = *(_QWORD *)(v16 + v12);
      if ( v17 <= a2 || !v15 )
        break;
      v13 = v15 - 1;
    }
    if ( *(_QWORD *)(v16 + v12 + 8) >= a2 || v15 == *(_DWORD *)(a1 + 12) - 1 )
      break;
    v11 = v15 + 1;
  }
  v18 = 32LL * ((v13 + v11) >> 1);
  v19 = *(_QWORD *)(v18 + v12 + 16);
  if ( v19 && (v20 = *(_QWORD **)(v19 + 32), a2 <= v20[1]) && a2 >= *v20 )
  {
    v21 = SectorCountFromStartingLbn;
    v22 = StartingLbn;
    if ( !FsRtlLookupBaseMcbEntry(
            (PBASE_MCB)(v19 + 40),
            a2 - v17,
            Lbn,
            SectorCountFromLbn,
            StartingLbn,
            SectorCountFromStartingLbn,
            Index) )
    {
      if ( Lbn )
        *Lbn = -1LL;
      if ( SectorCountFromLbn )
        *SectorCountFromLbn = *(_QWORD *)(v18 + *(_QWORD *)(a1 + 24) + 8) - a2 + 1;
      if ( v22 )
        *v22 = -1LL;
      v30 = Index;
      if ( Index )
        *v30 = FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v19 + 40));
      if ( v21 )
      {
        *v21 = *(_QWORD *)(v18 + *(_QWORD *)(a1 + 24) + 8) - *(_QWORD *)(v18 + *(_QWORD *)(a1 + 24)) + 1LL;
        if ( FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v19 + 40)) )
        {
          FsRtlLookupLastBaseMcbEntry((PBASE_MCB)(v19 + 40), &Vbn, &v32);
          *v21 += -1 - Vbn;
        }
      }
    }
    v23 = a7;
    if ( a7 )
    {
      *a7 = v19;
      if ( !v15 )
        *v23 = 1LL;
    }
    if ( *(_QWORD *)(v19 + 8) )
    {
      v25 = MEMORY[0xFFFFF78000000320];
      if ( KeQueryTimeIncrement() * (v25 - *(_QWORD *)(v19 + 16)) >= 30000000 )
      {
        if ( KeTryToAcquireGuardedMutex(&NtfsMcbMutex) )
        {
          NtfsEnchainNewMcbs();
          v26 = *(_QWORD **)(v19 + 8);
          if ( v26 )
          {
            v27 = *(_QWORD *)v19;
            if ( *(_QWORD *)(*(_QWORD *)v19 + 8LL) != v19 || *v26 != v19 )
              __fastfail(3u);
            --NtfsMcbCurrentLevel;
            *v26 = v27;
            *(_QWORD *)(v27 + 8) = v26;
            *(_QWORD *)(v19 + 8) = 0LL;
          }
          if ( *(_DWORD *)(a1 + 8) != 1 || (*(_DWORD *)(*(_QWORD *)a1 + 496LL) & 0x400000) != 0 )
          {
            *(_QWORD *)(v19 + 8) = 0LL;
          }
          else
          {
            *(_QWORD *)(v19 + 16) = MEMORY[0xFFFFF78000000320];
            v28 = (__int64 *)qword_1C0086BC8;
            if ( *(PVOID **)qword_1C0086BC8 != &NtfsMcbLruQueue )
              __fastfail(3u);
            ++NtfsMcbCurrentLevel;
            *(_QWORD *)v19 = &NtfsMcbLruQueue;
            *(_QWORD *)(v19 + 8) = v28;
            *v28 = v19;
            qword_1C0086BC8 = v19;
          }
          KeReleaseGuardedMutex(&NtfsMcbMutex);
        }
      }
    }
    ExReleaseAutoExpandPushLockShared(v14, 0LL);
    return 1;
  }
  else
  {
    v29 = a7;
    if ( a7 )
    {
      *a7 = v19;
      if ( !v15 )
        *v29 = 1LL;
    }
    ExReleaseAutoExpandPushLockShared(v14, 0LL);
    return 0;
  }
}
