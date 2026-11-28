/*
 * XREFs of NtfsCommonClose @ 0x1C01233B0
 * Callers:
 *     NtfsFspCloseInternal @ 0x1C0122510 (NtfsFspCloseInternal.c)
 *     NtfsFsdClose @ 0x1C012C780 (NtfsFsdClose.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000D3AC (ExFreeToNPagedLookasideList.c)
 *     NtfsGetNextChildScb @ 0x1C0014D88 (NtfsGetNextChildScb.c)
 *     NtfsAcquireResourceShared @ 0x1C001B778 (NtfsAcquireResourceShared.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001BCF0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsDecrementCloseCounts @ 0x1C001E680 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C001EB60 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C002B7E0 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00C1BE4 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00C4720 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsWriteFileSizes @ 0x1C00F3950 (NtfsWriteFileSizes.c)
 *     NtOfsFreeReadContext @ 0x1C0102DE4 (NtOfsFreeReadContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     TxfDeleteTxfFo @ 0x1C0149BBC (TxfDeleteTxfFo.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C014A554 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCleanupFailedTransaction @ 0x1C020C8BC (NtfsCleanupFailedTransaction.c)
 */

__int64 __fastcall NtfsCommonClose(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        int a7,
        char a8,
        char a9)
{
  struct _ERESOURCE *v13; // r8
  char v14; // r15
  unsigned int v15; // edx
  __int64 **v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r12
  _QWORD *v23; // rcx
  int v24; // edx
  __int64 v25; // rcx
  __int64 *v26; // r15
  __int64 v27; // rax
  __int64 v28; // rdx
  _QWORD *v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rdx
  _QWORD *v33; // rcx
  _WORD *v34; // rcx
  bool v35; // zf
  _SLIST_ENTRY *v36; // r15
  bool v37; // bl
  struct _WORK_QUEUE_ITEM *PoolWithTag; // rax
  _QWORD *v39; // rcx
  __int64 v40; // rdx
  void *v41; // rcx
  __int64 v42; // rax
  void *v43; // rcx
  _SLIST_ENTRY *v44; // r15
  __int64 v45; // rdx
  _QWORD *NextChildScb; // rax
  SECTION_OBJECT_POINTERS *v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // rdx
  _QWORD *v52; // rcx
  __int64 *v53; // rcx
  _QWORD *v54; // rdx
  struct _ERESOURCE *v55; // rcx
  int v57; // eax
  void *v58; // rcx
  __int64 v59; // r8
  char v60; // [rsp+41h] [rbp-97h] BYREF
  char v61; // [rsp+42h] [rbp-96h]
  unsigned int v62; // [rsp+44h] [rbp-94h]
  char v63; // [rsp+48h] [rbp-90h]
  BOOLEAN v64; // [rsp+49h] [rbp-8Fh]
  char v65; // [rsp+4Ah] [rbp-8Eh]
  bool v66; // [rsp+4Bh] [rbp-8Dh]
  char v67; // [rsp+4Ch] [rbp-8Ch]
  _QWORD *v68; // [rsp+50h] [rbp-88h]
  __int64 v69; // [rsp+58h] [rbp-80h]
  PERESOURCE Resource; // [rsp+60h] [rbp-78h]
  __int64 *v71; // [rsp+70h] [rbp-68h]
  __int64 v72; // [rsp+78h] [rbp-60h]

  v71 = a5;
  v61 = 0;
  v60 = 0;
  v63 = 0;
  v62 = 0;
  LODWORD(v69) = 2 * ((*(_DWORD *)(a1 + 12) & 1) == 0) + 9;
  v13 = (struct _ERESOURCE *)(a4 + 2160);
  Resource = (PERESOURCE)(a4 + 2160);
  while ( 1 )
  {
    v14 = 0;
    if ( (*(_DWORD *)(a4 + 4) & 0x800) != 0 )
    {
      if ( !(unsigned __int8)NtfsAcquireExclusiveVcb(a1, a4, 0LL) )
      {
        if ( !NtfsStatusDebugFlags )
          return 259LL;
        v59 = 525604LL;
        goto LABEL_171;
      }
      v61 = 1;
    }
    else
    {
      v15 = *(_DWORD *)(a1 + 288);
      if ( v15 )
      {
        do
        {
          *(_DWORD *)(a1 + 288) = --v15;
          v58 = *(void **)(a1 + 16 * (v15 + 19LL));
          if ( v58 )
          {
            CcUnpinData(v58);
            *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
            v15 = *(_DWORD *)(a1 + 288);
          }
        }
        while ( v15 );
        v13 = (struct _ERESOURCE *)(a4 + 2160);
      }
      if ( !ExAcquireResourceSharedLite(v13, *(_BYTE *)(a1 + 12) & 1) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v59 = 525611LL;
          goto LABEL_171;
        }
        return 259LL;
      }
    }
    if ( !NtfsAcquireExclusiveFcb(a1, a3, 0LL, v69) )
    {
      ExReleaseResourceLite(Resource);
      if ( !NtfsStatusDebugFlags )
        return 259LL;
      v59 = 525641LL;
LABEL_171:
      NtfsStatusTraceAndDebugInternal(0LL, 259LL, v59);
      return 259LL;
    }
    v67 = 1;
    v16 = (__int64 **)*(unsigned int *)(a2 + 496);
    if ( ((unsigned int)v16 & 0x10000) != 0
      || (*(_BYTE *)(a4 + 4) & 2) != 0
      || ((unsigned int)v16 & 0x80000) == 0
      || !*(_WORD *)(a3 + 188)
      || ((unsigned int)v16 & 0x1000040) != 0 )
    {
      goto LABEL_8;
    }
    v14 = 1;
    NtfsReleaseFcbEx(a1, a3, 0);
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    if ( !(unsigned __int8)NtfsAcquireFcbWithPaging(a1, a3, 0LL, v69) )
    {
      ExReleaseResourceLite(Resource);
      if ( !NtfsStatusDebugFlags )
        return 259LL;
      v59 = 525684LL;
      goto LABEL_171;
    }
    v67 = 1;
    v57 = *(_DWORD *)(a2 + 496);
    if ( (v57 & 0x80000) == 0 || !*(_WORD *)(a3 + 188) || (v57 & 0x1000040) != 0 )
      v14 = 0;
LABEL_8:
    if ( v61 || (*(_DWORD *)(a4 + 4) & 0x800) == 0 )
      break;
    NtfsReleaseFcbWithPaging(a1, a3);
    ExReleaseResourceLite((PERESOURCE)(a4 + 2160));
    v13 = (struct _ERESOURCE *)(a4 + 2160);
  }
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( !*(_QWORD *)(a3 + 288) )
    goto LABEL_17;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
  v17 = *(_QWORD *)(a3 + 288);
  if ( v17 && *(_DWORD *)(v17 + 248) )
    v63 = 1;
  if ( (ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL)), *(_DWORD *)(a3 + 20))
    || (v18 = *(_QWORD *)(a3 + 320)) != 0 && *(_QWORD *)(v18 + 24)
    || !v63
    || (*(_BYTE *)(a1 + 12) & 4) != 0
    || (*(_DWORD *)(a2 + 496) & 0x1010000) != 0
    || (*(_BYTE *)(a4 + 4) & 2) != 0 )
  {
LABEL_17:
    if ( v14 )
    {
      NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 0);
      NtfsCheckpointCurrentTransaction(a1, v45);
      *(_DWORD *)(a2 + 496) &= ~0x80000u;
      if ( v62 == 259 )
        goto LABEL_137;
    }
    if ( *(_DWORD *)(a1 + 24) )
      NtfsCheckpointCurrentTransaction(a1, v16);
    if ( a6 )
    {
      v19 = *a5;
      v20 = *(_QWORD *)(a2 + 168);
      v72 = v20;
      v69 = 0LL;
      if ( v19 )
      {
        if ( (*(_DWORD *)(v19 + 8) & 1) != 0 )
          goto LABEL_23;
      }
      else if ( (*(_DWORD *)(v20 + 4) & 4) == 0 )
      {
LABEL_23:
        if ( v19 && (*(_DWORD *)(v19 + 8) & 1) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(v19 + 8), 0xFFFFFFFE);
        if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v20 + 104) + 64LL)) )
          v64 = 0;
        else
          v64 = NtfsAcquireResourceShared(v21, v72, 1u);
        v22 = a6 - 16;
        v23 = *(_QWORD **)(a2 + 512);
        v68 = v23;
        if ( v23 )
        {
          v69 = v23[8];
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v69 + 136), 1u);
          v23 = v68;
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v22 + 64), 0xFFFFFFFF) == 1
          && a6 != *(_QWORD *)(a2 + 272) + 16LL )
        {
          if ( (*(_DWORD *)(v22 + 68) & 1) != 0 )
          {
            *(_WORD *)v22 = 0;
          }
          else
          {
            ExFreeToNPagedLookasideList(&NtfsScbNonpagedLookasideList, (PVOID)(a6 - 16));
            v23 = v68;
          }
          if ( v23 )
          {
            v54 = (_QWORD *)v23[14];
            if ( v54 )
            {
              if ( *v54 == v22 )
              {
                ExFreeToNPagedLookasideList(&TxfDefaultReaderSectionLookasideList, v54);
                v68[14] = 0LL;
              }
            }
          }
        }
        if ( v69 )
          ExReleaseResourceLite(*(PERESOURCE *)(v69 + 136));
        if ( v64 )
        {
          if ( *(_WORD *)v72 == 1794 )
            v55 = (struct _ERESOURCE *)(*(_QWORD *)(v72 + 104) + 64LL);
          else
            v55 = *(struct _ERESOURCE **)(v72 + 8);
          ExReleaseResourceLite(v55);
        }
      }
    }
    v24 = *(_DWORD *)(a3 + 4);
    if ( (v24 & 4) != 0 || a7 == 5 || (v25 = *a5) != 0 && ((*(_DWORD *)(v25 + 8) & 4) != 0 || (v24 & 0x40000000) != 0) )
    {
      v65 = 1;
      v26 = v71;
      v25 = *v71;
    }
    else
    {
      v65 = 0;
      v26 = v71;
    }
    if ( v25 )
    {
      Resource = *(PERESOURCE *)(v25 + 72);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
      if ( *(_QWORD *)(*a5 + 72) )
      {
        v27 = *a5 + 56;
        v28 = *(_QWORD *)v27;
        v29 = *(_QWORD **)(*a5 + 64);
        if ( *(_QWORD *)(*(_QWORD *)v27 + 8LL) != v27 || *v29 != v27 )
          __fastfail(3u);
        *v29 = v28;
        *(_QWORD *)(v28 + 8) = v29;
        *(_QWORD *)(*a5 + 72) = 0LL;
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
      v30 = *a5;
      if ( *(_WORD *)*a5 == 1800 )
      {
        v39 = *(_QWORD **)(v30 + 152);
        if ( v39 )
        {
          if ( (*(_DWORD *)(v30 + 4) & 0x1000000) != 0 )
            NtOfsFreeReadContext(v39);
          else
            ExFreePoolWithTag(v39, 0);
          *(_QWORD *)(*a5 + 152) = 0LL;
          if ( (*(_DWORD *)(*a5 + 4) & 0x1000000) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(*a5 + 4), 0xFEFFFFFF);
        }
        v40 = *a5;
        v41 = *(void **)(*a5 + 168);
        if ( v41 )
        {
          ExFreePoolWithTag(v41, 0);
          v40 = *v26;
        }
        v42 = *(_QWORD *)(v40 + 136);
        if ( v42 )
        {
          v43 = *(void **)(v42 + 96);
          if ( v43 != (void *)(v42 + 112) )
          {
            ExFreePoolWithTag(v43, 0);
            v40 = *v26;
          }
          v44 = *(_SLIST_ENTRY **)(v40 + 136);
          ++dword_1C00940DC;
          if ( ExQueryDepthSList(&NtfsIndexContextLookasideList) >= (unsigned __int16)word_1C00940D0 )
          {
            ++dword_1C00940E0;
            ((void (__fastcall *)(_SLIST_ENTRY *))qword_1C00940F8)(v44);
          }
          else
          {
            ExpInterlockedPushEntrySList(&NtfsIndexContextLookasideList, v44);
          }
        }
      }
      if ( (*(_DWORD *)(*a5 + 4) & 0x4000) != 0 )
        ExFreePoolWithTag(*(PVOID *)(*a5 + 24), 0);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
      v31 = *a5 + 40;
      v32 = *(_QWORD *)v31;
      v33 = *(_QWORD **)(*a5 + 48);
      if ( *(_QWORD *)(*(_QWORD *)v31 + 8LL) != v31 || *v33 != v31 )
        __fastfail(3u);
      *v33 = v32;
      *(_QWORD *)(v32 + 8) = v33;
      *(_QWORD *)(*a5 + 48) = 2989LL;
      *(_QWORD *)(*a5 + 40) = 2989LL;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
      v34 = (_WORD *)*a5;
      if ( *(_QWORD *)(*a5 + 80) )
      {
        TxfDeleteTxfFo(*(_QWORD *)(a3 + 312));
        v34 = (_WORD *)*v71;
      }
      if ( v34 == (_WORD *)(a3 + 960) || v34 == (_WORD *)(a3 + 1096) )
      {
        *v34 = 0;
      }
      else
      {
        v35 = *v34 == 1800;
        *v34 = 0;
        v36 = (_SLIST_ENTRY *)*a5;
        if ( v35 )
        {
          ++dword_1C00950DC;
          if ( ExQueryDepthSList(&NtfsCcbLookasideList) >= (unsigned __int16)word_1C00950D0 )
          {
            ++dword_1C00950E0;
            ((void (__fastcall *)(_SLIST_ENTRY *))qword_1C00950F8)(v36);
          }
          else
          {
            ExpInterlockedPushEntrySList(&NtfsCcbLookasideList, v36);
          }
        }
        else
        {
          ++dword_1C00951DC;
          if ( ExQueryDepthSList(&NtfsCcbDataLookasideList) >= (unsigned __int16)word_1C00951D0 )
          {
            ++dword_1C00951E0;
            ((void (__fastcall *)(_SLIST_ENTRY *))qword_1C00951F8)(v36);
          }
          else
          {
            ExpInterlockedPushEntrySList(&NtfsCcbDataLookasideList, v36);
          }
        }
      }
      *a5 = 0LL;
    }
    else
    {
      Resource = 0LL;
    }
    v37 = *(_WORD *)a2 == 1797 && *(_QWORD *)(a2 + 600);
    v66 = v37;
    NtfsDecrementCloseCounts(a1, a2, (__int64)Resource, v65, a8, 0, &v60);
    if ( a9 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a4 + 4840));
      v37 = v66;
    }
    if ( !v60 && v37 && *(_DWORD *)(a2 + 196) == 1 )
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
    goto LABEL_137;
  }
  NextChildScb = 0LL;
  while ( 1 )
  {
    NextChildScb = NtfsGetNextChildScb(a3, (__int64)NextChildScb, 1);
    v68 = NextChildScb;
    if ( !NextChildScb )
      break;
    if ( *((_DWORD *)NextChildScb + 60) == 128 )
    {
      v47 = (SECTION_OBJECT_POINTERS *)(NextChildScb[34] + 16LL);
      if ( v47->DataSectionObject )
      {
        v35 = MmCanFileBeTruncated(v47, &NtfsLarge0) == 0;
        NextChildScb = v68;
        if ( v35 )
        {
          if ( v68 )
            goto LABEL_17;
          break;
        }
      }
    }
  }
  if ( (v69 & 2) == 0 )
  {
    NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x80000000, 0, 0LL, 0LL, 0LL);
    NtfsWriteUsnJournalChanges(a1);
    NtfsCheckpointCurrentTransaction(a1, v48);
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    while ( 1 )
    {
      v49 = a1 + 144;
      v16 = *(__int64 ***)(a1 + 144);
      if ( v16 == (__int64 **)(a1 + 144) )
        break;
      v50 = a3 + 80;
      if ( (__int64 **)(a3 + 80) == v16 )
      {
        v51 = *(_QWORD *)v50;
        v52 = *(_QWORD **)(a3 + 88);
        if ( *(_QWORD *)(*(_QWORD *)v50 + 8LL) != v50 || *v52 != v50 )
          __fastfail(3u);
        *v52 = v51;
        *(_QWORD *)(v51 + 8) = v52;
        *(_QWORD *)v50 = 0LL;
      }
      else
      {
        NtfsReleaseFcbEx(a1, (__int64)(v16 - 10), 0);
      }
    }
    v53 = (__int64 *)(a3 + 80);
    if ( !*(_QWORD *)(a3 + 80) )
    {
      v16 = *(__int64 ***)(a1 + 152);
      if ( *v16 != (__int64 *)v49 )
        __fastfail(3u);
      *v53 = v49;
      *(_QWORD *)(a3 + 88) = v16;
      *v16 = v53;
      *(_QWORD *)(a1 + 152) = v53;
    }
    goto LABEL_17;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 259LL, 525798LL);
  v62 = 259;
LABEL_137:
  if ( !v60 )
    NtfsReleaseFcbWithPaging(a1, a3);
  if ( v61 )
    NtfsReleaseVcbCheckDelete((PVOID)a1, a4);
  else
    ExReleaseResourceLite((PERESOURCE)(a4 + 2160));
  if ( v62 != 259 )
  {
    if ( NtfsStatusDebugFlags )
    {
      if ( v62 )
        NtfsStatusTraceAndDebugInternal(a1, v62, 526110LL);
    }
    NtfsExtendedCompleteRequestInternal(a1, 0LL, v62, 1u, 1);
  }
  return v62;
}
