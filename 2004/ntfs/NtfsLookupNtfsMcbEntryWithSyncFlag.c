/*
 * XREFs of NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0020350
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C000CF28 (NtfsPrepareComplexBuffers.c)
 *     NtfsPrefetchIndex @ 0x1C0011EC4 (NtfsPrefetchIndex.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C001F4E0 (NtfsLookupRealAllocationInternal.c)
 *     NtfsPagingFileIo @ 0x1C0031950 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C0046C78 (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C00CA370 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsGetRetrievalPointers @ 0x1C00CEC78 (NtfsGetRetrievalPointers.c)
 *     NtfsOffloadRead @ 0x1C00F61A0 (NtfsOffloadRead.c)
 *     NtfsSetSparse @ 0x1C00F7E2C (NtfsSetSparse.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C010FB84 (NtfsGetAllocatedClustersCount.c)
 *     NtfsIsRangeAllocated @ 0x1C0110CC4 (NtfsIsRangeAllocated.c)
 *     NtfsDeleteAllocation @ 0x1C0120FF4 (NtfsDeleteAllocation.c)
 *     NtfsDeallocateClusters @ 0x1C012623C (NtfsDeallocateClusters.c)
 *     NtfsGetNextHoleToFill @ 0x1C01294C0 (NtfsGetNextHoleToFill.c)
 *     NtfsCountClustersToFill @ 0x1C01296CC (NtfsCountClustersToFill.c)
 *     NtfsBuildMappingPairs @ 0x1C01398A8 (NtfsBuildMappingPairs.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C0139B6C (NtfsGetSizeForMappingPairs.c)
 *     NtfsCheckpointVolume @ 0x1C0139EF0 (NtfsCheckpointVolume.c)
 *     NtfsTagFileForStorageNotification @ 0x1C015FE0C (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C01601C4 (NtfsPrepareForCriticalIo.c)
 *     NtfsQueryRetrievalPointers @ 0x1C0160530 (NtfsQueryRetrievalPointers.c)
 *     OpenAttributeForRestart @ 0x1C017903C (OpenAttributeForRestart.c)
 *     NtfsDeleteAllocationForward @ 0x1C01EA364 (NtfsDeleteAllocationForward.c)
 *     NtfsMergeFileRecords2 @ 0x1C01F01FC (NtfsMergeFileRecords2.c)
 *     NtfsPerformHotFix @ 0x1C0209770 (NtfsPerformHotFix.c)
 *     NtfsOffloadWrite @ 0x1C0219C20 (NtfsOffloadWrite.c)
 *     NtfsQueryFileRegionsAlignment @ 0x1C021CD80 (NtfsQueryFileRegionsAlignment.c)
 *     NtfsRepairCopiesInternal @ 0x1C0221194 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C02236F0 (NtfsScrubDataInternal.c)
 *     NtfsShuffleFile @ 0x1C0229588 (NtfsShuffleFile.c)
 *     RedoPass @ 0x1C023EEC4 (RedoPass.c)
 * Callees:
 *     <none>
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
  __int64 v12; // rbx
  int v13; // r10d
  __int64 v14; // r14
  unsigned int v15; // ebp
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rsi
  __int64 v19; // rbx
  _QWORD *v20; // rax
  PLONGLONG v21; // r12
  PLONGLONG v22; // r13
  __int64 *v23; // rax
  __int64 *v25; // rax
  PSLIST_ENTRY i; // rdx
  _QWORD *v27; // rax
  __int64 v28; // rcx
  __int64 *v29; // rax
  PULONG v30; // rdi
  _WORD *v31; // rcx
  PSLIST_ENTRY *v32; // rax
  LONGLONG Vbn; // [rsp+90h] [rbp+8h] BYREF
  LONGLONG v34; // [rsp+98h] [rbp+10h] BYREF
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
  if ( v19 )
  {
    v20 = *(_QWORD **)(v19 + 32);
    if ( a2 <= v20[1] && a2 >= *v20 )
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
            Vbn = 0LL;
            v34 = 0LL;
            FsRtlLookupLastBaseMcbEntry((PBASE_MCB)(v19 + 40), &Vbn, &v34);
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
      if ( !*(_QWORD *)(v19 + 8)
        || PoolType != PagedPool
        || (__int64)((unsigned int)dword_1C0095050 * (MEMORY[0xFFFFF78000000320] - *(_QWORD *)(v19 + 16))) < 30000000
        || !KeTryToAcquireGuardedMutex(&NtfsMcbMutex) )
      {
        goto LABEL_12;
      }
      for ( i = ExpInterlockedPopEntrySList(&NtfsUnchainedMcbQueue);
            i;
            i = ExpInterlockedPopEntrySList(&NtfsUnchainedMcbQueue) )
      {
        v31 = (_WORD *)*((_QWORD *)&i[1].Next + 1);
        if ( v31[5] != 1 || (*(_DWORD *)(*(_QWORD *)v31 + 496LL) & 0x400000) != 0 )
        {
          *((_QWORD *)&i->Next + 1) = 0LL;
        }
        else
        {
          i[1].Next = (_SLIST_ENTRY *)MEMORY[0xFFFFF78000000320];
          v32 = (PSLIST_ENTRY *)qword_1C0094BC8;
          if ( *(PVOID **)qword_1C0094BC8 != &NtfsMcbLruQueue )
            goto LABEL_54;
          ++NtfsMcbCurrentLevel;
          i->Next = (_SLIST_ENTRY *)&NtfsMcbLruQueue;
          *((_QWORD *)&i->Next + 1) = v32;
          *v32 = i;
          qword_1C0094BC8 = (__int64)i;
        }
      }
      if ( *(_WORD *)(a1 + 10) == 1 )
      {
        v27 = *(_QWORD **)(v19 + 8);
        if ( !v27 )
          goto LABEL_28;
        v28 = *(_QWORD *)v19;
        if ( *(_QWORD *)(*(_QWORD *)v19 + 8LL) != v19 || *v27 != v19 )
          goto LABEL_54;
        --NtfsMcbCurrentLevel;
        *v27 = v28;
        *(_QWORD *)(v28 + 8) = v27;
        *(_QWORD *)(v19 + 8) = 0LL;
        if ( *(_WORD *)(a1 + 10) == 1 )
        {
LABEL_28:
          if ( (*(_DWORD *)(*(_QWORD *)a1 + 496LL) & 0x400000) == 0 )
          {
            *(_QWORD *)(v19 + 16) = MEMORY[0xFFFFF78000000320];
            v29 = (__int64 *)qword_1C0094BC8;
            if ( *(PVOID **)qword_1C0094BC8 == &NtfsMcbLruQueue )
            {
              ++NtfsMcbCurrentLevel;
              *(_QWORD *)v19 = &NtfsMcbLruQueue;
              *(_QWORD *)(v19 + 8) = v29;
              *v29 = v19;
              qword_1C0094BC8 = v19;
LABEL_31:
              KeReleaseGuardedMutex(&NtfsMcbMutex);
LABEL_12:
              ExReleaseAutoExpandPushLockShared(v14, 0LL);
              return 1;
            }
LABEL_54:
            __fastfail(3u);
          }
        }
      }
      *(_QWORD *)(v19 + 8) = 0LL;
      goto LABEL_31;
    }
  }
  v25 = a7;
  if ( a7 )
  {
    *a7 = v19;
    if ( !v15 )
      *v25 = 1LL;
  }
  ExReleaseAutoExpandPushLockShared(v14, 0LL);
  return 0;
}
