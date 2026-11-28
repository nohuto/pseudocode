/*
 * XREFs of NtfsCommonClose @ 0x1C00E5B00
 * Callers:
 *     NtfsFspCloseInternal @ 0x1C00E2840 (NtfsFspCloseInternal.c)
 *     NtfsFsdClose @ 0x1C00E4E10 (NtfsFsdClose.c)
 * Callees:
 *     NtfsReleaseFcbWithPaging @ 0x1C0003490 (NtfsReleaseFcbWithPaging.c)
 *     NtfsDecrementCloseCounts @ 0x1C0003900 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0003A00 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0003C70 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C00059A0 (NtfsReleaseVcb.c)
 *     NtfsAcquireResourceShared @ 0x1C000649C (NtfsAcquireResourceShared.c)
 *     NtfsGetNextChildScb @ 0x1C0006C10 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000A278 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C002E69C (NtfsReleaseVcbCheckDelete.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 *     NtOfsFreeReadContext @ 0x1C0103D78 (NtOfsFreeReadContext.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C01045D0 (NtfsWriteUsnJournalChanges.c)
 *     NtfsWriteFileSizes @ 0x1C0129690 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C012DD4C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0144D10 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0151308 (NtfsAcquireExclusiveVcb.c)
 *     TxfDeleteTxfFo @ 0x1C016CEFC (TxfDeleteTxfFo.c)
 *     NtfsCleanupFailedTransaction @ 0x1C0231E70 (NtfsCleanupFailedTransaction.c)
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
  unsigned int v13; // r14d
  unsigned int v14; // edx
  int v15; // r9d
  int v16; // edx
  __int64 v17; // rax
  __int64 v18; // rax
  PSLIST_ENTRY v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r14
  _QWORD *v23; // rcx
  int v24; // edx
  PSLIST_ENTRY v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdx
  _SLIST_ENTRY *Next; // rcx
  PSLIST_ENTRY v29; // rax
  __int64 v30; // rax
  __int64 v31; // rdx
  _SLIST_ENTRY *v32; // rcx
  _WORD *v33; // rcx
  bool v34; // zf
  _SLIST_ENTRY *v35; // r13
  bool v36; // bl
  struct _WORK_QUEUE_ITEM *PoolWithTag; // rax
  void *v38; // rcx
  PSLIST_ENTRY v39; // rdx
  void *v40; // rcx
  __int64 v41; // rax
  void *v42; // rcx
  _QWORD *NextChildScb; // rax
  SECTION_OBJECT_POINTERS *v44; // rcx
  _QWORD *v45; // rdx
  _QWORD *v46; // rcx
  _QWORD *v47; // rax
  __int64 v48; // rdx
  _QWORD *v49; // rcx
  _QWORD *v50; // rax
  _QWORD *v51; // rdx
  _QWORD *v52; // rdx
  struct _ERESOURCE *v53; // rcx
  __int64 v54; // r9
  int v56; // eax
  void *v57; // rcx
  char v58; // [rsp+40h] [rbp-98h]
  BOOLEAN v59; // [rsp+40h] [rbp-98h]
  char v60; // [rsp+42h] [rbp-96h] BYREF
  char v61; // [rsp+43h] [rbp-95h]
  unsigned int v62; // [rsp+44h] [rbp-94h]
  char v63; // [rsp+48h] [rbp-90h]
  char v64; // [rsp+49h] [rbp-8Fh]
  bool v65; // [rsp+4Ah] [rbp-8Eh]
  char v66; // [rsp+4Bh] [rbp-8Dh]
  PSLIST_ENTRY ListEntry; // [rsp+50h] [rbp-88h]
  _QWORD *v68; // [rsp+58h] [rbp-80h]
  __int64 v69; // [rsp+60h] [rbp-78h]
  PSLIST_ENTRY *v70; // [rsp+68h] [rbp-70h]
  __int64 v71; // [rsp+78h] [rbp-60h]

  v70 = a5;
  v61 = 0;
  v60 = 0;
  v63 = 0;
  v13 = 0;
  v62 = 0;
  LODWORD(v69) = 2 * ((*(_DWORD *)(a1 + 12) & 1) == 0) + 9;
  while ( 1 )
  {
    v58 = 0;
    if ( (*(_DWORD *)(a4 + 4) & 0x800) != 0 )
    {
      if ( !(unsigned __int8)NtfsAcquireExclusiveVcb(a1, a4, 0LL) )
        return 259LL;
      v61 = 1;
    }
    else
    {
      v14 = *(_DWORD *)(a1 + 288);
      while ( v14 )
      {
        *(_DWORD *)(a1 + 288) = --v14;
        v57 = *(void **)(a1 + 16 * (v14 + 19LL));
        if ( v57 )
        {
          CcUnpinData(v57);
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
          v14 = *(_DWORD *)(a1 + 288);
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(a4 + 2168), *(_BYTE *)(a1 + 12) & 1) )
        return 259LL;
    }
    if ( !NtfsAcquireExclusiveFcb(a1, a3, 0LL, v69) )
      goto LABEL_150;
    v66 = 1;
    v16 = *(_DWORD *)(a2 + 496);
    if ( (*(_BYTE *)(a4 + 4) & 2) == 0
      && (v16 & 0x10000) == 0
      && (v16 & 0x80000) != 0
      && *(_WORD *)(a3 + 188)
      && (v16 & 0x1000040) == 0 )
    {
      break;
    }
LABEL_8:
    if ( v61 || (*(_DWORD *)(a4 + 4) & 0x800) == 0 )
    {
      *(_DWORD *)(a1 + 12) |= 1u;
      if ( !*(_QWORD *)(a3 + 288) )
        goto LABEL_17;
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
      v17 = *(_QWORD *)(a3 + 288);
      if ( v17 && *(_DWORD *)(v17 + 248) )
        v63 = 1;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
      if ( *(_DWORD *)(a3 + 20) )
        goto LABEL_17;
      v18 = *(_QWORD *)(a3 + 320);
      if ( v18 )
      {
        if ( *(_QWORD *)(v18 + 24) )
          goto LABEL_17;
      }
      if ( !v63
        || (*(_BYTE *)(a4 + 4) & 2) != 0
        || (*(_DWORD *)(a2 + 496) & 0x1010000) != 0
        || (*(_BYTE *)(a1 + 12) & 4) != 0 )
      {
        goto LABEL_17;
      }
      NextChildScb = 0LL;
      while ( 1 )
      {
        NextChildScb = NtfsGetNextChildScb(a3, (__int64)NextChildScb, 1);
        v68 = NextChildScb;
        if ( !NextChildScb )
          goto LABEL_103;
        if ( *((_DWORD *)NextChildScb + 60) == 128 )
        {
          v44 = (SECTION_OBJECT_POINTERS *)(NextChildScb[34] + 16LL);
          if ( v44->DataSectionObject )
          {
            v34 = MmCanFileBeTruncated(v44, &NtfsLarge0) == 0;
            NextChildScb = v68;
            if ( v34 )
              break;
          }
        }
      }
      if ( v68 )
        goto LABEL_17;
LABEL_103:
      if ( (v69 & 2) != 0 )
      {
        v13 = 259;
        v62 = 259;
      }
      else
      {
        NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x80000000, 0, 0LL, 0LL, 0LL);
        NtfsWriteUsnJournalChanges(a1);
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(a1 + 4) &= ~0x2000u;
        while ( 1 )
        {
          v45 = *(_QWORD **)(a1 + 144);
          v46 = (_QWORD *)(a3 + 80);
          if ( v45 == (_QWORD *)(a1 + 144) )
            break;
          if ( v46 == v45 )
          {
            v47 = (_QWORD *)(a3 + 80);
            v48 = *(_QWORD *)(a3 + 80);
            v49 = *(_QWORD **)(a3 + 88);
            if ( *(_QWORD *)(v48 + 8) != a3 + 80 || (_QWORD *)*v49 != v47 )
              goto LABEL_132;
            *v49 = v48;
            *(_QWORD *)(v48 + 8) = v49;
            *v47 = 0LL;
          }
          else
          {
            NtfsReleaseFcbEx(a1, (__int64)(v45 - 10), 0);
          }
        }
        if ( !*v46 )
        {
          v50 = (_QWORD *)(a3 + 80);
          v51 = *(_QWORD **)(a1 + 152);
          if ( *v51 == a1 + 144 )
          {
            *v50 = a1 + 144;
            *(_QWORD *)(a3 + 88) = v51;
            *v51 = v50;
            *(_QWORD *)(a1 + 152) = v50;
            goto LABEL_17;
          }
          goto LABEL_132;
        }
LABEL_17:
        if ( v58 )
        {
          LOBYTE(v15) = 1;
          NtfsWriteFileSizes(a1, a2, 0, v15, 1, 0);
          NtfsCheckpointCurrentTransaction(a1);
          *(_DWORD *)(a2 + 496) &= ~0x80000u;
        }
        if ( *(_DWORD *)(a1 + 24) )
          NtfsCheckpointCurrentTransaction(a1);
        if ( a6 )
        {
          v19 = *a5;
          v20 = *(_QWORD *)(a2 + 168);
          ListEntry = (PSLIST_ENTRY)v20;
          v69 = 0LL;
          if ( v19 )
          {
            if ( (*(_DWORD *)(&v19->Next + 1) & 1) != 0 )
            {
LABEL_24:
              if ( v19 && (*(_DWORD *)(&v19->Next + 1) & 1) != 0 )
                _InterlockedAnd((volatile signed __int32 *)&v19->Next + 2, 0xFFFFFFFE);
              if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v20 + 104) + 64LL)) )
                v59 = 0;
              else
                v59 = NtfsAcquireResourceShared(v21, (__int64)ListEntry, 1u);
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
                  ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbNonpagedLookasideList, (PVOID)(a6 - 16));
                  v23 = v68;
                }
                if ( v23 )
                {
                  v52 = (_QWORD *)v23[14];
                  if ( v52 )
                  {
                    if ( *v52 == v22 )
                    {
                      ExFreeToNPagedLookasideList(&TxfDefaultReaderSectionLookasideList, v52);
                      v68[14] = 0LL;
                    }
                  }
                }
              }
              if ( v69 )
                ExReleaseResourceLite(*(PERESOURCE *)(v69 + 136));
              if ( v59 )
              {
                if ( LOWORD(ListEntry->Next) == 1794 )
                  v53 = (struct _ERESOURCE *)(*((_QWORD *)&ListEntry[6].Next + 1) + 64LL);
                else
                  v53 = (struct _ERESOURCE *)*((_QWORD *)&ListEntry->Next + 1);
                ExReleaseResourceLite(v53);
              }
              v13 = v62;
            }
          }
          else if ( (*(_DWORD *)(v20 + 4) & 4) == 0 )
          {
            goto LABEL_24;
          }
        }
        v24 = *(_DWORD *)(a3 + 4);
        if ( (v24 & 4) != 0
          || a7 == 5
          || (v25 = *a5) != 0LL && ((*(_DWORD *)(&v25->Next + 1) & 4) != 0 || (v24 & 0x40000000) != 0) )
        {
          v64 = 1;
          v25 = *v70;
        }
        else
        {
          v64 = 0;
        }
        if ( v25 )
        {
          v71 = *((_QWORD *)&v25[4].Next + 1);
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
          if ( *((_QWORD *)&(*a5)[4].Next + 1) )
          {
            v26 = (__int64)(&(*a5)[3].Next + 1);
            v27 = *(_QWORD *)v26;
            Next = (*a5)[4].Next;
            if ( *(_QWORD *)(*(_QWORD *)v26 + 8LL) != v26 || Next->Next != (_SLIST_ENTRY *)v26 )
              goto LABEL_132;
            Next->Next = (_SLIST_ENTRY *)v27;
            *(_QWORD *)(v27 + 8) = Next;
            *((_QWORD *)&(*a5)[4].Next + 1) = 0LL;
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
          v29 = *a5;
          if ( LOWORD((*a5)->Next) == 1800 )
          {
            v38 = (void *)*((_QWORD *)&v29[9].Next + 1);
            if ( v38 )
            {
              if ( (HIDWORD(v29->Next) & 0x1000000) != 0 )
                NtOfsFreeReadContext(v38);
              else
                ExFreePoolWithTag(v38, 0);
              *((_QWORD *)&(*a5)[9].Next + 1) = 0LL;
              if ( (HIDWORD((*a5)->Next) & 0x1000000) != 0 )
                _InterlockedAnd((volatile signed __int32 *)&(*a5)->Next + 1, 0xFEFFFFFF);
              v13 = v62;
            }
            v39 = *a5;
            v40 = (void *)*((_QWORD *)&(*a5)[10].Next + 1);
            if ( v40 )
            {
              ExFreePoolWithTag(v40, 0);
              v39 = *v70;
            }
            v41 = *((_QWORD *)&v39[8].Next + 1);
            if ( v41 )
            {
              v42 = *(void **)(v41 + 96);
              if ( v42 != (void *)(v41 + 112) )
              {
                ExFreePoolWithTag(v42, 0);
                v39 = *v70;
              }
              ListEntry = (PSLIST_ENTRY)*((_QWORD *)&v39[8].Next + 1);
              ++dword_1C00AF15C;
              if ( ExQueryDepthSList(&NtfsIndexContextLookasideList) >= (unsigned __int16)word_1C00AF150 )
              {
                ++dword_1C00AF160;
                ((void (__fastcall *)(PSLIST_ENTRY))qword_1C00AF178)(ListEntry);
              }
              else
              {
                ExpInterlockedPushEntrySList(&NtfsIndexContextLookasideList, ListEntry);
              }
            }
          }
          if ( (HIDWORD((*a5)->Next) & 0x4000) != 0 )
            ExFreePoolWithTag(*((PVOID *)&(*a5)[1].Next + 1), 0);
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
          v30 = (__int64)(&(*a5)[2].Next + 1);
          v31 = *(_QWORD *)v30;
          v32 = (*a5)[3].Next;
          if ( *(_QWORD *)(*(_QWORD *)v30 + 8LL) != v30 || v32->Next != (_SLIST_ENTRY *)v30 )
LABEL_132:
            __fastfail(3u);
          v32->Next = (_SLIST_ENTRY *)v31;
          *(_QWORD *)(v31 + 8) = v32;
          (*a5)[3].Next = (_SLIST_ENTRY *)2989;
          *((_QWORD *)&(*a5)[2].Next + 1) = 2989LL;
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
          v33 = *a5;
          if ( (*a5)[5].Next )
          {
            TxfDeleteTxfFo(*(_QWORD *)(a3 + 312));
            v33 = *v70;
          }
          if ( v33 == (_WORD *)(a3 + 976) || v33 == (_WORD *)(a3 + 1096) )
          {
            *v33 = 0;
          }
          else
          {
            v34 = *v33 == 1800;
            *v33 = 0;
            if ( v34 )
            {
              ListEntry = *a5;
              ++dword_1C00AFFDC;
              if ( ExQueryDepthSList(&NtfsCcbLookasideList) >= (unsigned __int16)word_1C00AFFD0 )
              {
                ++dword_1C00AFFE0;
                ((void (__fastcall *)(PSLIST_ENTRY))qword_1C00AFFF8)(ListEntry);
              }
              else
              {
                ExpInterlockedPushEntrySList(&NtfsCcbLookasideList, ListEntry);
              }
            }
            else
            {
              v35 = *a5;
              ++dword_1C00B005C;
              if ( ExQueryDepthSList(&NtfsCcbDataLookasideList) >= (unsigned __int16)word_1C00B0050 )
              {
                ++dword_1C00B0060;
                ((void (__fastcall *)(_SLIST_ENTRY *))qword_1C00B0078)(v35);
              }
              else
              {
                ExpInterlockedPushEntrySList(&NtfsCcbDataLookasideList, v35);
              }
            }
          }
          *a5 = 0LL;
        }
        else
        {
          v71 = 0LL;
        }
        v36 = *(_WORD *)a2 == 1797 && *(_QWORD *)(a2 + 608);
        v65 = v36;
        NtfsDecrementCloseCounts(a1, a2, v71, v64, a8, 0, &v60);
        if ( a9 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(a4 + 4912));
          v36 = v65;
          v13 = v62;
        }
        if ( !v60 && v36 && *(_DWORD *)(a2 + 196) == 1 )
        {
          PoolWithTag = (struct _WORK_QUEUE_ITEM *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x5A66744Eu);
          if ( PoolWithTag )
          {
            PoolWithTag[1].List.Flink = *(_LIST_ENTRY **)(a2 + 608);
            *(_QWORD *)(a2 + 608) = 0LL;
            PoolWithTag->WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsClosePosixMappedFileHandle;
            PoolWithTag->Parameter = PoolWithTag;
            PoolWithTag->List.Flink = 0LL;
            ExQueueWorkItem(PoolWithTag, DelayedWorkQueue);
          }
        }
      }
      if ( !v60 )
        NtfsReleaseFcbWithPaging(a1, a3);
      if ( v61 )
        NtfsReleaseVcbCheckDelete(a1, a4);
      else
        NtfsReleaseVcb(a1, a4);
      if ( v13 != 259 )
      {
        v13 = v62;
        if ( NtfsStatusDebugFlags
          && v62
          && v62 != 294
          && v62 - 298 > 1
          && v62 < 0xFFFFFFED
          && v62 != -1073741802
          && v62 + 2147483643 > 1
          && v62 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v62, 526117LL);
        }
        LOBYTE(v54) = 1;
        NtfsExtendedCompleteRequestInternal(a1, 0LL, v13, v54, 1);
      }
      return v13;
    }
    NtfsReleaseFcbWithPaging(a1, a3);
    NtfsReleaseVcb(a1, a4);
  }
  v58 = 1;
  NtfsReleaseFcbEx(a1, a3, 0);
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, a3, 0LL, v69) )
  {
    v66 = 1;
    v56 = *(_DWORD *)(a2 + 496);
    if ( (v56 & 0x80000) == 0 || !*(_WORD *)(a3 + 188) || (v56 & 0x1000040) != 0 )
      v58 = 0;
    goto LABEL_8;
  }
LABEL_150:
  NtfsReleaseVcb(a1, a4);
  return 259LL;
}
