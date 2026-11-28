/*
 * XREFs of NtfsCommonClose @ 0x1C0105F00
 * Callers:
 *     NtfsFsdClose @ 0x1C00FD9D0 (NtfsFsdClose.c)
 *     NtfsFspCloseInternal @ 0x1C010C980 (NtfsFspCloseInternal.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireResourceShared @ 0x1C0002034 (NtfsAcquireResourceShared.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     NtfsGetNextChildScb @ 0x1C0005648 (NtfsGetNextChildScb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C001B460 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C001BC90 (NtfsDecrementCloseCounts.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001BD90 (NtfsReleaseFcbWithPaging.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C00281FC (NtfsReleaseVcbCheckDelete.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     NtfsWriteFileSizes @ 0x1C00BD230 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00EA2A4 (NtfsWriteUsnJournalChanges.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C011963C (NtfsAcquireExclusiveVcb.c)
 *     NtOfsFreeReadContext @ 0x1C011D268 (NtOfsFreeReadContext.c)
 *     TxfDeleteTxfFo @ 0x1C012DA14 (TxfDeleteTxfFo.c)
 *     NtfsCleanupFailedTransaction @ 0x1C01D8F8C (NtfsCleanupFailedTransaction.c)
 */

__int64 __fastcall NtfsCommonClose(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        PSLIST_ENTRY *a5,
        __int64 a6,
        int a7,
        char a8,
        char a9)
{
  struct _ERESOURCE *v13; // r12
  struct _ERESOURCE *v14; // r8
  char v15; // r15
  unsigned int v16; // edx
  int v17; // edx
  __int64 v18; // rax
  __int64 v19; // rax
  PSLIST_ENTRY v20; // rdx
  __int64 v21; // r12
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // r12
  PSLIST_ENTRY v25; // rcx
  int v26; // edx
  PSLIST_ENTRY v27; // rcx
  char v28; // r15
  __int64 v29; // rax
  __int64 v30; // rdx
  _SLIST_ENTRY *v31; // rcx
  PSLIST_ENTRY v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rdx
  _SLIST_ENTRY *v35; // rcx
  _WORD *v36; // rcx
  bool v37; // bl
  struct _WORK_QUEUE_ITEM *PoolWithTag; // rax
  void *v39; // rcx
  void *v40; // rcx
  __int64 v41; // rax
  void *v42; // rcx
  PSLIST_ENTRY NextChildScb; // rax
  SECTION_OBJECT_POINTERS *v44; // rcx
  bool v45; // zf
  __int64 v46; // rdx
  __int64 v47; // rax
  __int64 v48; // rdx
  _QWORD *v49; // rcx
  __int64 *v50; // rdx
  _SLIST_ENTRY *v51; // rdx
  __int64 v52; // r9
  int v54; // eax
  void *v55; // rcx
  __int64 v56; // r8
  char v57; // [rsp+41h] [rbp-B7h] BYREF
  char v58; // [rsp+42h] [rbp-B6h]
  unsigned int v59; // [rsp+44h] [rbp-B4h]
  char v60; // [rsp+48h] [rbp-B0h]
  BOOLEAN v61; // [rsp+49h] [rbp-AFh]
  char v62; // [rsp+4Ah] [rbp-AEh]
  bool v63; // [rsp+4Bh] [rbp-ADh]
  char v64; // [rsp+4Ch] [rbp-ACh]
  PSLIST_ENTRY ListEntry; // [rsp+50h] [rbp-A8h]
  _SLIST_ENTRY *Next; // [rsp+58h] [rbp-A0h]
  PERESOURCE Resource; // [rsp+60h] [rbp-98h]
  __int64 v68; // [rsp+78h] [rbp-80h]
  PSLIST_ENTRY *v69; // [rsp+80h] [rbp-78h]
  PSLIST_ENTRY *v70; // [rsp+88h] [rbp-70h]
  PSLIST_ENTRY *v71; // [rsp+90h] [rbp-68h]
  PSLIST_ENTRY *v72; // [rsp+98h] [rbp-60h]
  PSLIST_ENTRY *v73; // [rsp+A0h] [rbp-58h]

  v73 = a5;
  v72 = a5;
  v71 = a5;
  v70 = a5;
  v69 = a5;
  v58 = 0;
  v57 = 0;
  v60 = 0;
  LODWORD(v13) = 0;
  v59 = 0;
  LODWORD(Next) = 2 * ((*(_DWORD *)(a1 + 8) & 1) == 0) + 9;
  v14 = (struct _ERESOURCE *)(a4 + 2152);
  Resource = (PERESOURCE)(a4 + 2152);
  while ( 1 )
  {
    v15 = 0;
    if ( (*(_DWORD *)(a4 + 4) & 0x800) != 0 )
    {
      if ( !(unsigned __int8)NtfsAcquireExclusiveVcb(a1, a4, 0LL) )
      {
        if ( !NtfsStatusDebugFlags )
          return 259LL;
        v56 = 525449LL;
        goto LABEL_170;
      }
      v58 = 1;
    }
    else
    {
      v16 = *(_DWORD *)(a1 + 256);
      if ( v16 )
      {
        do
        {
          *(_DWORD *)(a1 + 256) = --v16;
          v55 = *(void **)(a1 + 16 * (v16 + 17LL));
          if ( v55 )
          {
            CcUnpinData(v55);
            *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
            v16 = *(_DWORD *)(a1 + 256);
          }
        }
        while ( v16 );
        v14 = (struct _ERESOURCE *)(a4 + 2152);
      }
      if ( !ExAcquireResourceSharedLite(v14, *(_BYTE *)(a1 + 8) & 1) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v56 = 525456LL;
          goto LABEL_170;
        }
        return 259LL;
      }
    }
    if ( !NtfsAcquireExclusiveFcb(a1, a3, 0LL, (char)Next) )
    {
      ExReleaseResourceLite(Resource);
      if ( !NtfsStatusDebugFlags )
        return 259LL;
      v56 = 525486LL;
LABEL_170:
      NtfsStatusTraceAndDebugInternal(0LL, 259LL, v56);
      return 259LL;
    }
    v64 = 1;
    v17 = *(_DWORD *)(a2 + 496);
    if ( (v17 & 0x10000) != 0
      || (*(_BYTE *)(a4 + 4) & 2) != 0
      || (v17 & 0x80000) == 0
      || !*(_WORD *)(a3 + 172)
      || (v17 & 0x1000040) != 0 )
    {
      goto LABEL_8;
    }
    v15 = 1;
    NtfsReleaseFcbEx(a1, a3, 0);
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    if ( !(unsigned __int8)NtfsAcquireFcbWithPaging(a1, a3, 0LL, (int)Next) )
    {
      ExReleaseResourceLite(Resource);
      if ( !NtfsStatusDebugFlags )
        return 259LL;
      v56 = 525529LL;
      goto LABEL_170;
    }
    v64 = 1;
    v54 = *(_DWORD *)(a2 + 496);
    if ( (v54 & 0x80000) == 0 || !*(_WORD *)(a3 + 172) || (v54 & 0x1000040) != 0 )
      v15 = 0;
LABEL_8:
    if ( v58 || (*(_DWORD *)(a4 + 4) & 0x800) == 0 )
      break;
    NtfsReleaseFcbWithPaging(a1, a3);
    ExReleaseResourceLite((PERESOURCE)(a4 + 2152));
    v14 = (struct _ERESOURCE *)(a4 + 2152);
  }
  *(_DWORD *)(a1 + 8) |= 1u;
  if ( !*(_QWORD *)(a3 + 272) )
    goto LABEL_17;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
  v18 = *(_QWORD *)(a3 + 272);
  if ( v18 && *(_DWORD *)(v18 + 248) )
    v60 = 1;
  if ( (ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL)), *(_DWORD *)(a3 + 20))
    || (v19 = *(_QWORD *)(a3 + 304)) != 0 && *(_QWORD *)(v19 + 24)
    || !v60
    || (*(_BYTE *)(a1 + 8) & 4) != 0
    || (*(_DWORD *)(a2 + 496) & 0x1010000) != 0
    || (*(_BYTE *)(a4 + 4) & 2) != 0 )
  {
LABEL_17:
    if ( v15 )
    {
      NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 0);
      NtfsCheckpointCurrentTransaction(a1);
      *(_DWORD *)(a2 + 496) &= ~0x80000u;
      if ( v59 == 259 )
        goto LABEL_136;
    }
    if ( *(_DWORD *)(a1 + 24) )
      NtfsCheckpointCurrentTransaction(a1);
    if ( a6 )
    {
      v20 = *a5;
      v21 = *(_QWORD *)(a2 + 168);
      v68 = v21;
      Next = 0LL;
      if ( v20 )
      {
        v22 = (__int64)(&v20->Next + 1);
        if ( (*(_DWORD *)(&v20->Next + 1) & 1) != 0 )
        {
LABEL_23:
          if ( v20 )
            _InterlockedAnd((volatile signed __int32 *)v22, 0xFFFFFFFE);
          if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v21 + 96) + 64LL)) )
            v61 = 0;
          else
            v61 = NtfsAcquireResourceShared(v23, v21, 1u);
          v24 = a6 - 16;
          v25 = *(PSLIST_ENTRY *)(a2 + 512);
          ListEntry = v25;
          if ( v25 )
          {
            Next = v25[4].Next;
            ExAcquireResourceExclusiveLite((PERESOURCE)Next[8].Next, 1u);
            v25 = ListEntry;
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v24 + 64), 0xFFFFFFFF) == 1
            && a6 != *(_QWORD *)(a2 + 272) + 16LL
            && ((*(_DWORD *)(v24 + 68) & 1) == 0
              ? (ExFreeToNPagedLookasideList(&NtfsScbNonpagedLookasideList, (PVOID)(a6 - 16)), v25 = ListEntry)
              : (PSLIST_ENTRY)(*(_WORD *)v24 = 0),
                v25 && (v51 = v25[7].Next) != 0LL && v51->Next == (_SLIST_ENTRY *)v24) )
          {
            ExFreeToNPagedLookasideList(&TxfDefaultReaderSectionLookasideList, v51);
            LODWORD(v13) = 0;
            ListEntry[7].Next = 0LL;
          }
          else
          {
            LODWORD(v13) = 0;
          }
          if ( Next )
            ExReleaseResourceLite((PERESOURCE)Next[8].Next);
          if ( v61 )
          {
            if ( *(_WORD *)v68 == 1794 )
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v68 + 96) + 64LL));
            else
              ExReleaseResourceLite(*(PERESOURCE *)(v68 + 8));
          }
          goto LABEL_34;
        }
      }
      else
      {
        v22 = 8LL;
      }
      if ( !v20 && (*(_DWORD *)(v21 + 4) & 4) == 0 )
        goto LABEL_23;
      LODWORD(v13) = 0;
    }
LABEL_34:
    v26 = *(_DWORD *)(a3 + 4);
    if ( (v26 & 4) != 0
      || a7 == 5
      || (v27 = *a5) != 0LL && ((*(_DWORD *)(&v27->Next + 1) & 4) != 0 || (v26 & 0x40000000) != 0) )
    {
      v28 = 1;
      v27 = *v69;
    }
    else
    {
      v28 = 0;
    }
    v62 = v28;
    if ( v27 )
    {
      v13 = (struct _ERESOURCE *)*((_QWORD *)&v27[4].Next + 1);
      Resource = v13;
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
      if ( *((_QWORD *)&(*a5)[4].Next + 1) )
      {
        v29 = (__int64)(&(*a5)[3].Next + 1);
        v30 = *(_QWORD *)v29;
        v31 = (*a5)[4].Next;
        if ( *(_QWORD *)(*(_QWORD *)v29 + 8LL) != v29 || v31->Next != (_SLIST_ENTRY *)v29 )
          __fastfail(3u);
        v31->Next = (_SLIST_ENTRY *)v30;
        *(_QWORD *)(v30 + 8) = v31;
        *((_QWORD *)&(*a5)[4].Next + 1) = 0LL;
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
      v32 = *a5;
      if ( LOWORD((*a5)->Next) == 1800 )
      {
        v39 = (void *)*((_QWORD *)&v32[9].Next + 1);
        if ( v39 )
        {
          if ( (HIDWORD(v32->Next) & 0x1000000) != 0 )
            NtOfsFreeReadContext(v39);
          else
            ExFreePoolWithTag(v39, 0);
          *((_QWORD *)&(*a5)[9].Next + 1) = 0LL;
          _InterlockedAnd((volatile signed __int32 *)&(*a5)->Next + 1, 0xFEFFFFFF);
          v32 = *v70;
          v28 = v62;
          LODWORD(v13) = (_DWORD)Resource;
        }
        v40 = (void *)*((_QWORD *)&v32[10].Next + 1);
        if ( v40 )
        {
          ExFreePoolWithTag(v40, 0);
          v32 = *v71;
        }
        v41 = *((_QWORD *)&v32[8].Next + 1);
        if ( v41 )
        {
          v42 = *(void **)(v41 + 96);
          if ( v42 != (void *)(v41 + 112) )
          {
            ExFreePoolWithTag(v42, 0);
            v32 = *v72;
          }
          ListEntry = (PSLIST_ENTRY)*((_QWORD *)&v32[8].Next + 1);
          ++dword_1C008BF9C;
          if ( ExQueryDepthSList(&NtfsIndexContextLookasideList) >= (unsigned __int16)word_1C008BF90 )
          {
            ++dword_1C008BFA0;
            ((void (__fastcall *)(PSLIST_ENTRY))qword_1C008BFB8)(ListEntry);
          }
          else
          {
            ExpInterlockedPushEntrySList(&NtfsIndexContextLookasideList, ListEntry);
          }
        }
      }
      if ( (HIDWORD((*a5)->Next) & 0x4000) != 0 )
        ExFreePoolWithTag(*((PVOID *)&(*a5)[1].Next + 1), 0);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
      v33 = (__int64)(&(*a5)[2].Next + 1);
      v34 = *(_QWORD *)v33;
      v35 = (*a5)[3].Next;
      if ( *(_QWORD *)(*(_QWORD *)v33 + 8LL) != v33 || v35->Next != (_SLIST_ENTRY *)v33 )
        __fastfail(3u);
      v35->Next = (_SLIST_ENTRY *)v34;
      *(_QWORD *)(v34 + 8) = v35;
      (*a5)[3].Next = (_SLIST_ENTRY *)2989;
      *((_QWORD *)&(*a5)[2].Next + 1) = 2989LL;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
      v36 = *a5;
      if ( (*a5)[5].Next )
      {
        TxfDeleteTxfFo(*(_QWORD *)(a3 + 288));
        v36 = *v73;
      }
      if ( v36 == (_WORD *)(a3 + 944) || v36 == (_WORD *)(a3 + 1080) )
      {
        *v36 = 0;
      }
      else if ( *v36 == 1800 )
      {
        *v36 = 0;
        ListEntry = *a5;
        ++dword_1C008CC9C;
        if ( ExQueryDepthSList(&NtfsCcbLookasideList) >= (unsigned __int16)word_1C008CC90 )
        {
          ++dword_1C008CCA0;
          ((void (__fastcall *)(PSLIST_ENTRY))qword_1C008CCB8)(ListEntry);
        }
        else
        {
          ExpInterlockedPushEntrySList(&NtfsCcbLookasideList, ListEntry);
        }
      }
      else
      {
        *v36 = 0;
        ListEntry = *a5;
        ++dword_1C008CC1C;
        if ( ExQueryDepthSList(&NtfsCcbDataLookasideList) >= (unsigned __int16)word_1C008CC10 )
        {
          ++dword_1C008CC20;
          ((void (__fastcall *)(PSLIST_ENTRY))qword_1C008CC38)(ListEntry);
        }
        else
        {
          ExpInterlockedPushEntrySList(&NtfsCcbDataLookasideList, ListEntry);
        }
      }
      *a5 = 0LL;
    }
    else
    {
      Resource = 0LL;
    }
    v37 = *(_WORD *)a2 == 1797 && *(_QWORD *)(a2 + 600);
    v63 = v37;
    NtfsDecrementCloseCounts(a1, a2, (int)v13, v28, a8, 0, &v57);
    if ( a9 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a4 + 4824));
      v37 = v63;
    }
    if ( !v57 && v37 && *(_DWORD *)(a2 + 196) == 1 )
    {
      PoolWithTag = (struct _WORK_QUEUE_ITEM *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x5A66744Eu);
      if ( PoolWithTag )
      {
        PoolWithTag[1].List.Flink = *(_LIST_ENTRY **)(a2 + 600);
        *(_QWORD *)(a2 + 600) = 0LL;
        PoolWithTag->WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsClosePosixMappedFileHandle;
        PoolWithTag->Parameter = PoolWithTag;
        PoolWithTag->List.Flink = 0LL;
        ExQueueWorkItem(PoolWithTag, DelayedWorkQueue);
      }
    }
    goto LABEL_136;
  }
  NextChildScb = 0LL;
  while ( 1 )
  {
    NextChildScb = (PSLIST_ENTRY)NtfsGetNextChildScb(a3, (__int64)NextChildScb, 1);
    ListEntry = NextChildScb;
    if ( !NextChildScb )
      break;
    if ( LODWORD(NextChildScb[15].Next) == 128 )
    {
      v44 = (SECTION_OBJECT_POINTERS *)&NextChildScb[17].Next[1];
      if ( v44->DataSectionObject )
      {
        v45 = MmCanFileBeTruncated(v44, &NtfsLarge0) == 0;
        NextChildScb = ListEntry;
        if ( v45 )
        {
          if ( ListEntry )
            goto LABEL_17;
          break;
        }
      }
    }
  }
  if ( ((unsigned __int8)Next & 2) == 0 )
  {
    NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x80000000, 0, 0LL, 0LL, 0LL);
    NtfsWriteUsnJournalChanges((_DWORD *)a1);
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    while ( 1 )
    {
      v46 = *(_QWORD *)(a1 + 112);
      v47 = a3 + 72;
      if ( v46 == a1 + 112 )
        break;
      if ( v47 == v46 )
      {
        v48 = *(_QWORD *)v47;
        v49 = *(_QWORD **)(a3 + 80);
        if ( *(_QWORD *)(*(_QWORD *)v47 + 8LL) != v47 || *v49 != v47 )
          __fastfail(3u);
        *v49 = v48;
        *(_QWORD *)(v48 + 8) = v49;
        *(_QWORD *)v47 = 0LL;
      }
      else
      {
        NtfsReleaseFcbEx(a1, v46 - 72, 0);
      }
    }
    if ( !*(_QWORD *)v47 )
    {
      v50 = *(__int64 **)(a1 + 120);
      if ( *v50 != a1 + 112 )
        __fastfail(3u);
      *(_QWORD *)v47 = a1 + 112;
      *(_QWORD *)(a3 + 80) = v50;
      *v50 = v47;
      *(_QWORD *)(a1 + 120) = v47;
    }
    goto LABEL_17;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 259LL, 525643LL);
  v59 = 259;
LABEL_136:
  if ( !v57 )
    NtfsReleaseFcbWithPaging(a1, a3);
  if ( v58 )
    NtfsReleaseVcbCheckDelete(a1, a4);
  else
    ExReleaseResourceLite((PERESOURCE)(a4 + 2152));
  if ( v59 != 259 )
  {
    if ( NtfsStatusDebugFlags )
    {
      if ( v59 )
        NtfsStatusTraceAndDebugInternal(a1, v59, 525955LL);
    }
    LOBYTE(v52) = 1;
    NtfsExtendedCompleteRequestInternal(a1, 0LL, v59, v52, 1);
  }
  return v59;
}
