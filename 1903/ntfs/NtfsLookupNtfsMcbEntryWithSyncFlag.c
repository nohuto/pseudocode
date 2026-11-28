/*
 * XREFs of NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0013560
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C0002648 (NtfsPrepareComplexBuffers.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C0012700 (NtfsLookupRealAllocationInternal.c)
 *     NtfsPrefetchIndex @ 0x1C00214A8 (NtfsPrefetchIndex.c)
 *     NtfsPagingFileIo @ 0x1C002EC40 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C0044C18 (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsGetRetrievalPointers @ 0x1C00ADEF0 (NtfsGetRetrievalPointers.c)
 *     NtfsDeleteAllocationForward @ 0x1C00B07F4 (NtfsDeleteAllocationForward.c)
 *     NtfsDeleteAllocation @ 0x1C00B667C (NtfsDeleteAllocation.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00BAC60 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00BB000 (NtfsBuildMappingPairs.c)
 *     NtfsGetNextHoleToFill @ 0x1C00BD85C (NtfsGetNextHoleToFill.c)
 *     NtfsCountClustersToFill @ 0x1C00BDA4C (NtfsCountClustersToFill.c)
 *     NtfsDeallocateClusters @ 0x1C00C5044 (NtfsDeallocateClusters.c)
 *     LookupLcns @ 0x1C00C8060 (LookupLcns.c)
 *     OpenAttributeForRestart @ 0x1C0123984 (OpenAttributeForRestart.c)
 *     NtfsSetSparse @ 0x1C0124128 (NtfsSetSparse.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C0132A70 (NtfsGetAllocatedClustersCount.c)
 *     NtfsMergeFileRecords2 @ 0x1C01381D8 (NtfsMergeFileRecords2.c)
 *     NtfsOffloadRead @ 0x1C0141B2C (NtfsOffloadRead.c)
 *     NtfsIsRangeAllocated @ 0x1C014B4E8 (NtfsIsRangeAllocated.c)
 *     NtfsTagFileForStorageNotification @ 0x1C017E668 (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C017EA08 (NtfsPrepareForCriticalIo.c)
 *     NtfsQueryRetrievalPointers @ 0x1C017ED54 (NtfsQueryRetrievalPointers.c)
 *     NtfsPerformHotFix @ 0x1C01E40A0 (NtfsPerformHotFix.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C01ECAEC (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsOffloadWrite @ 0x1C01F547C (NtfsOffloadWrite.c)
 *     NtfsQueryFileRegionsAlignment @ 0x1C01F9680 (NtfsQueryFileRegionsAlignment.c)
 *     NtfsRepairCopiesInternal @ 0x1C01FD964 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C01FFD4C (NtfsScrubDataInternal.c)
 *     NtfsShuffleFile @ 0x1C0205C30 (NtfsShuffleFile.c)
 *     RedoPass @ 0x1C0216D74 (RedoPass.c)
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
  __int64 v28; // rbx
  __int64 *v30; // rax
  bool v31; // cf
  PSLIST_ENTRY i; // rdx
  _QWORD *v33; // rax
  __int64 v34; // rcx
  __int64 *v35; // rax
  _DWORD *v36; // rcx
  PSLIST_ENTRY *v37; // rax
  LONGLONG Vbn; // [rsp+90h] [rbp+8h] BYREF
  LONGLONG v39; // [rsp+98h] [rbp+10h] BYREF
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
            FsRtlLookupLastBaseMcbEntry((PBASE_MCB)(v22 + 40), &Vbn, &v39);
            *v26 += -1 - Vbn;
          }
        }
      }
      v27 = a7;
      if ( a7 )
      {
        v31 = a9 < 2;
        *a7 = v22;
        if ( v31 )
          *v27 = 1LL;
      }
      if ( !*(_QWORD *)(v22 + 8) )
        goto LABEL_11;
      v28 = MEMORY[0xFFFFF78000000320];
      if ( KeQueryTimeIncrement() * (v28 - *(_QWORD *)(v22 + 16)) < 30000000
        || !KeTryToAcquireGuardedMutex(&NtfsMcbMutex) )
      {
        goto LABEL_11;
      }
      for ( i = ExpInterlockedPopEntrySList(&NtfsUnchainedMcbQueue);
            i;
            i = ExpInterlockedPopEntrySList(&NtfsUnchainedMcbQueue) )
      {
        v36 = (_DWORD *)*((_QWORD *)&i[1].Next + 1);
        if ( v36[2] != 1 || (*(_DWORD *)(*(_QWORD *)v36 + 496LL) & 0x400000) != 0 )
        {
          *((_QWORD *)&i->Next + 1) = 0LL;
        }
        else
        {
          i[1].Next = (_SLIST_ENTRY *)MEMORY[0xFFFFF78000000320];
          v37 = (PSLIST_ENTRY *)qword_1C008EC08;
          if ( *(PVOID **)qword_1C008EC08 != &NtfsMcbLruQueue )
            goto LABEL_53;
          ++NtfsMcbCurrentLevel;
          i->Next = (_SLIST_ENTRY *)&NtfsMcbLruQueue;
          *((_QWORD *)&i->Next + 1) = v37;
          *v37 = i;
          qword_1C008EC08 = (__int64)i;
        }
      }
      v33 = *(_QWORD **)(v22 + 8);
      if ( v33 )
      {
        v34 = *(_QWORD *)v22;
        if ( *(_QWORD *)(*(_QWORD *)v22 + 8LL) != v22 || *v33 != v22 )
          goto LABEL_53;
        --NtfsMcbCurrentLevel;
        *v33 = v34;
        *(_QWORD *)(v34 + 8) = v33;
        *(_QWORD *)(v22 + 8) = 0LL;
      }
      if ( *(_DWORD *)(a1 + 8) != 1 || (*(_DWORD *)(*(_QWORD *)a1 + 496LL) & 0x400000) != 0 )
      {
        *(_QWORD *)(v22 + 8) = 0LL;
        goto LABEL_30;
      }
      *(_QWORD *)(v22 + 16) = MEMORY[0xFFFFF78000000320];
      v35 = (__int64 *)qword_1C008EC08;
      if ( *(PVOID **)qword_1C008EC08 == &NtfsMcbLruQueue )
      {
        ++NtfsMcbCurrentLevel;
        *(_QWORD *)v22 = &NtfsMcbLruQueue;
        *(_QWORD *)(v22 + 8) = v35;
        *v35 = v22;
        qword_1C008EC08 = v22;
LABEL_30:
        KeReleaseGuardedMutex(&NtfsMcbMutex);
LABEL_11:
        ExReleaseAutoExpandPushLockShared(v16, 0LL);
        return 1;
      }
LABEL_53:
      __fastfail(3u);
    }
  }
  v30 = a7;
  if ( a7 )
  {
    *a7 = v22;
    if ( v17 < 2 )
      *v30 = 1LL;
  }
  ExReleaseAutoExpandPushLockShared(v16, 0LL);
  return 0;
}
