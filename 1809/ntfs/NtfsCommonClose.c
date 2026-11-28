/*
 * XREFs of NtfsCommonClose @ 0x1C00FBD70
 * Callers:
 *     NtfsFsdClose @ 0x1C00CD5F0 (NtfsFsdClose.c)
 *     NtfsFspCloseInternal @ 0x1C011E0E0 (NtfsFspCloseInternal.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x1C0005638 (NtfsGetNextChildScb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0015E70 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0017280 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C00179B0 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireResourceShared @ 0x1C00181C0 (NtfsAcquireResourceShared.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C002DF08 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 *     NtfsWriteFileSizes @ 0x1C00B8910 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtOfsFreeReadContext @ 0x1C00F0BDC (NtOfsFreeReadContext.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C010CC30 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfDeleteTxfFo @ 0x1C013DC64 (TxfDeleteTxfFo.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0163908 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCleanupFailedTransaction @ 0x1C01FA434 (NtfsCleanupFailedTransaction.c)
 */

__int64 __fastcall NtfsCommonClose(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        __int64 a6,
        int a7,
        char a8,
        char a9)
{
  __int64 v11; // r13
  int v13; // eax
  int v14; // r14d
  unsigned int v15; // edx
  void *v16; // rcx
  int v17; // ecx
  int v18; // eax
  __int64 v19; // r8
  __int64 v20; // rax
  char v21; // di
  __int64 v22; // rax
  __int64 v23; // rdi
  _QWORD *NextChildScb; // rax
  SECTION_OBJECT_POINTERS *v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rdx
  _QWORD *v29; // rcx
  __int64 *v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r14
  __int64 v33; // r12
  __int64 v34; // rcx
  __int64 v35; // rdi
  __int64 v36; // rcx
  __int64 v37; // r15
  _QWORD *v38; // rdx
  struct _ERESOURCE *v39; // rcx
  int v40; // edx
  __int64 v41; // rcx
  _QWORD *v42; // r13
  __int64 v43; // rax
  __int64 v44; // rdx
  _QWORD *v45; // rcx
  __int64 v46; // rax
  _QWORD *v47; // rcx
  _WORD *v48; // rdx
  void *v49; // rcx
  __int64 v50; // rax
  void *v51; // rcx
  _SLIST_ENTRY *v52; // rdi
  __int64 v53; // rax
  __int64 v54; // rdx
  _QWORD *v55; // rcx
  _WORD *v56; // rcx
  bool v57; // zf
  _SLIST_ENTRY *v58; // rdi
  __int64 v59; // r13
  struct _WORK_QUEUE_ITEM *PoolWithTag; // rax
  __int64 v61; // r9
  char v63; // [rsp+40h] [rbp-88h]
  BOOLEAN v64; // [rsp+40h] [rbp-88h]
  char v65; // [rsp+42h] [rbp-86h] BYREF
  char v66; // [rsp+43h] [rbp-85h]
  char v67; // [rsp+44h] [rbp-84h]
  unsigned int v68; // [rsp+48h] [rbp-80h]
  char v69; // [rsp+4Ch] [rbp-7Ch]
  char v70; // [rsp+4Dh] [rbp-7Bh]
  char v71; // [rsp+4Eh] [rbp-7Ah]
  int v72; // [rsp+50h] [rbp-78h]
  __int64 v73; // [rsp+58h] [rbp-70h]
  _QWORD *v74; // [rsp+60h] [rbp-68h]
  __int64 v75; // [rsp+70h] [rbp-58h]

  v11 = a2;
  v13 = (int)a5;
  v74 = a5;
  v75 = (__int64)a5;
  v66 = 0;
  v65 = 0;
  LOBYTE(v13) = 0;
  v72 = v13;
  v71 = 0;
  v67 = 0;
  v68 = 0;
  v14 = 2 * ((*(_DWORD *)(a1 + 8) & 1) == 0) + 9;
  LODWORD(v73) = v14;
  while ( 1 )
  {
    v63 = 0;
    if ( (*(_DWORD *)(a4 + 4) & 0x800) != 0 )
    {
      if ( !(unsigned __int8)NtfsAcquireExclusiveVcb(a1, a4, 0LL) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v19 = 525586LL;
          goto LABEL_173;
        }
        return 259LL;
      }
      v66 = 1;
    }
    else
    {
      v15 = *(_DWORD *)(a1 + 256);
      while ( v15 )
      {
        *(_DWORD *)(a1 + 256) = --v15;
        v16 = *(void **)(a1 + 16 * (v15 + 17LL));
        if ( v16 )
        {
          CcUnpinData(v16);
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
          v15 = *(_DWORD *)(a1 + 256);
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(a4 + 2152), *(_BYTE *)(a1 + 8) & 1) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v19 = 525593LL;
LABEL_173:
          NtfsStatusTraceAndDebugInternal(0LL, 259LL, v19);
        }
        return 259LL;
      }
    }
    if ( !NtfsAcquireExclusiveFcb(a1, a3, 0LL, v14) )
    {
      ExReleaseResourceLite((PERESOURCE)(a4 + 2152));
      if ( NtfsStatusDebugFlags )
      {
        v19 = 525623LL;
        goto LABEL_173;
      }
      return 259LL;
    }
    v70 = 1;
    v17 = *(_DWORD *)(v11 + 496);
    if ( (v17 & 0x10000) == 0
      && (*(_DWORD *)(a4 + 4) & 2) == 0
      && (v17 & 0x80000) != 0
      && *(_WORD *)(a3 + 188)
      && (v17 & 0x1000040) == 0 )
    {
      v63 = 1;
      NtfsReleaseFcbEx(a1, a3, 0);
      *(_DWORD *)(a1 + 4) |= 0x10000u;
      if ( !(unsigned __int8)NtfsAcquireFcbWithPaging(a1, a3, 0LL, v14) )
      {
        ExReleaseResourceLite((PERESOURCE)(a4 + 2152));
        if ( NtfsStatusDebugFlags )
        {
          v19 = 525666LL;
          goto LABEL_173;
        }
        return 259LL;
      }
      v70 = 1;
      v18 = *(_DWORD *)(v11 + 496);
      if ( (v18 & 0x80000) == 0 || !*(_WORD *)(a3 + 188) || (v18 & 0x1000040) != 0 )
        v63 = 0;
    }
    if ( v66 || (*(_DWORD *)(a4 + 4) & 0x800) == 0 )
      break;
    NtfsReleaseFcbWithPaging(a1, a3);
    ExReleaseResourceLite((PERESOURCE)(a4 + 2152));
  }
  *(_DWORD *)(a1 + 8) |= 1u;
  if ( !*(_QWORD *)(a3 + 288) )
    goto LABEL_64;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
  v20 = *(_QWORD *)(a3 + 288);
  v21 = v72;
  if ( v20 )
  {
    if ( *(_DWORD *)(v20 + 248) )
      v21 = 1;
    v71 = v21;
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
  if ( *(_DWORD *)(a3 + 20) )
    goto LABEL_64;
  v22 = *(_QWORD *)(a3 + 320);
  if ( v22 )
  {
    if ( *(_QWORD *)(v22 + 24) )
      goto LABEL_64;
  }
  if ( !v21
    || (*(_DWORD *)(a4 + 4) & 2) != 0
    || (*(_DWORD *)(v11 + 496) & 0x1010000) != 0
    || (*(_DWORD *)(a1 + 8) & 4) != 0 )
  {
    goto LABEL_64;
  }
  v23 = 0LL;
  while ( 1 )
  {
    NextChildScb = NtfsGetNextChildScb(a3, v23, 1);
    v23 = (__int64)NextChildScb;
    if ( !NextChildScb )
      break;
    if ( *((_DWORD *)NextChildScb + 60) == 128 )
    {
      v25 = (SECTION_OBJECT_POINTERS *)(NextChildScb[34] + 16LL);
      if ( v25->DataSectionObject )
      {
        if ( !MmCanFileBeTruncated(v25, &NtfsLarge0) )
          break;
      }
    }
  }
  if ( v23 )
    goto LABEL_64;
  if ( (v73 & 2) == 0 )
  {
    NtfsPostUsnChangeWithOverrideOption(a1, 0LL, 0LL, 0LL);
    NtfsWriteUsnJournalChanges(a1);
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    while ( 1 )
    {
      v26 = *(_QWORD *)(a1 + 112);
      v27 = a3 + 80;
      if ( v26 == a1 + 112 )
        break;
      if ( v27 == v26 )
      {
        v28 = *(_QWORD *)v27;
        v29 = *(_QWORD **)(a3 + 88);
        if ( *(_QWORD *)(*(_QWORD *)v27 + 8LL) != v27 || *v29 != v27 )
          __fastfail(3u);
        *v29 = v28;
        *(_QWORD *)(v28 + 8) = v29;
        *(_QWORD *)v27 = 0LL;
      }
      else
      {
        NtfsReleaseFcbEx(a1, v26 - 80, 0);
      }
    }
    if ( !*(_QWORD *)v27 )
    {
      v30 = *(__int64 **)(a1 + 120);
      if ( *v30 != a1 + 112 )
        __fastfail(3u);
      *(_QWORD *)v27 = a1 + 112;
      *(_QWORD *)(a3 + 88) = v30;
      *v30 = v27;
      *(_QWORD *)(a1 + 120) = v27;
    }
    v11 = a2;
LABEL_64:
    if ( v63 )
    {
      NtfsWriteFileSizes(a1, v11, 0LL, 1, 1, 0);
      NtfsCheckpointCurrentTransaction(a1);
      *(_DWORD *)(v11 + 496) &= ~0x80000u;
      if ( v68 == 259 )
        goto LABEL_157;
    }
    if ( *(_DWORD *)(a1 + 20) )
      NtfsCheckpointCurrentTransaction(a1);
    if ( !a6 )
      goto LABEL_97;
    v31 = *a5;
    v32 = *(_QWORD *)(a2 + 168);
    v33 = 0LL;
    if ( !*a5 )
      goto LABEL_72;
    if ( (*(_DWORD *)(v31 + 8) & 1) != 0 )
      goto LABEL_73;
    if ( !v31 )
    {
LABEL_72:
      if ( (*(_DWORD *)(v32 + 4) & 4) == 0 )
      {
LABEL_73:
        if ( v31 && (*(_DWORD *)(v31 + 8) & 1) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(v31 + 8), 0xFFFFFFFE);
        if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v32 + 104) + 64LL)) )
          v64 = 0;
        else
          v64 = NtfsAcquireResourceShared(v34, v32, 1u);
        v35 = a6 - 16;
        v36 = a2;
        v37 = *(_QWORD *)(a2 + 512);
        if ( v37 )
        {
          v33 = *(_QWORD *)(v37 + 64);
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v33 + 136), 1u);
          v36 = a2;
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v35 + 64), 0xFFFFFFFF) == 1
          && a6 != *(_QWORD *)(v36 + 272) + 16LL )
        {
          if ( (*(_DWORD *)(v35 + 68) & 1) != 0 )
            *(_WORD *)v35 = 0;
          else
            ExFreeToNPagedLookasideList(&NtfsScbNonpagedLookasideList, (PVOID)(a6 - 16));
          if ( v37 )
          {
            v38 = *(_QWORD **)(v37 + 112);
            if ( v38 )
            {
              if ( *v38 == v35 )
              {
                ExFreeToNPagedLookasideList(&TxfDefaultReaderSectionLookasideList, v38);
                *(_QWORD *)(v37 + 112) = 0LL;
              }
            }
          }
        }
        if ( v33 )
          ExReleaseResourceLite(*(PERESOURCE *)(v33 + 136));
        if ( v64 )
        {
          if ( *(_WORD *)v32 == 1794 )
            v39 = (struct _ERESOURCE *)(*(_QWORD *)(v32 + 104) + 64LL);
          else
            v39 = *(struct _ERESOURCE **)(v32 + 8);
          ExReleaseResourceLite(v39);
        }
      }
    }
LABEL_97:
    v40 = *(_DWORD *)(a3 + 4);
    if ( (v40 & 4) != 0 || a7 == 5 || (v41 = *a5) != 0 && ((*(_DWORD *)(v41 + 8) & 4) != 0 || (v40 & 0x40000000) != 0) )
    {
      v69 = 1;
      v42 = v74;
      v41 = *v74;
    }
    else
    {
      v69 = 0;
      v42 = v74;
    }
    if ( v41 )
    {
      v73 = *(_QWORD *)(v41 + 72);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
      if ( *(_QWORD *)(*a5 + 72LL) )
      {
        v43 = *a5 + 56LL;
        v44 = *(_QWORD *)v43;
        v45 = *(_QWORD **)(*a5 + 64LL);
        if ( *(_QWORD *)(*(_QWORD *)v43 + 8LL) != v43 || *v45 != v43 )
          __fastfail(3u);
        *v45 = v44;
        *(_QWORD *)(v44 + 8) = v45;
        *(_QWORD *)(*a5 + 72LL) = 0LL;
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
      v46 = *a5;
      if ( *(_WORD *)*a5 == 1800 )
      {
        v47 = *(_QWORD **)(v46 + 152);
        if ( v47 )
        {
          if ( (*(_DWORD *)(v46 + 4) & 0x1000000) != 0 )
            NtOfsFreeReadContext(v47);
          else
            ExFreePoolWithTag(v47, 0);
          *(_QWORD *)(*a5 + 152LL) = 0LL;
          if ( (*(_DWORD *)(*a5 + 4LL) & 0x1000000) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(*a5 + 4LL), 0xFEFFFFFF);
        }
        v48 = (_WORD *)*a5;
        v49 = *(void **)(*a5 + 168LL);
        if ( v49 )
        {
          ExFreePoolWithTag(v49, 0);
          v48 = (_WORD *)*v42;
        }
        v50 = *((_QWORD *)v48 + 17);
        if ( v50 )
        {
          v51 = *(void **)(v50 + 96);
          if ( v51 != (void *)(v50 + 112) )
          {
            ExFreePoolWithTag(v51, 0);
            v48 = (_WORD *)*v42;
          }
          v52 = (_SLIST_ENTRY *)*((_QWORD *)v48 + 17);
          ++dword_1C009519C;
          if ( ExQueryDepthSList(&NtfsIndexContextLookasideList) < (unsigned __int16)word_1C0095190 )
          {
            ExpInterlockedPushEntrySList(&NtfsIndexContextLookasideList, v52);
          }
          else
          {
            ++dword_1C00951A0;
            ((void (__fastcall *)(_SLIST_ENTRY *))qword_1C00951B8)(v52);
          }
        }
      }
      if ( (*(_DWORD *)(*a5 + 4LL) & 0x4000) != 0 )
        ExFreePoolWithTag(*(PVOID *)(*a5 + 24LL), 0);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
      v53 = *a5 + 40LL;
      v54 = *(_QWORD *)v53;
      v55 = *(_QWORD **)(*a5 + 48LL);
      if ( *(_QWORD *)(*(_QWORD *)v53 + 8LL) != v53 || *v55 != v53 )
        __fastfail(3u);
      *v55 = v54;
      *(_QWORD *)(v54 + 8) = v55;
      *(_QWORD *)(*a5 + 48LL) = 2989LL;
      *(_QWORD *)(*a5 + 40LL) = 2989LL;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
      v56 = (_WORD *)*a5;
      if ( *(_QWORD *)(*a5 + 80LL) )
      {
        TxfDeleteTxfFo(*(_QWORD *)(a3 + 312));
        v56 = (_WORD *)*v42;
      }
      if ( v56 == (_WORD *)(a3 + 968) || v56 == (_WORD *)(a3 + 1096) )
      {
        *v56 = 0;
        *a5 = 0LL;
      }
      else
      {
        v57 = *v56 == 1800;
        *v56 = 0;
        v58 = (_SLIST_ENTRY *)*a5;
        if ( v57 )
        {
          ++dword_1C0095E1C;
          if ( ExQueryDepthSList(&NtfsCcbLookasideList) < (unsigned __int16)word_1C0095E10 )
          {
            ExpInterlockedPushEntrySList(&NtfsCcbLookasideList, v58);
          }
          else
          {
            ++dword_1C0095E20;
            ((void (__fastcall *)(_SLIST_ENTRY *))qword_1C0095E38)(v58);
          }
          *a5 = 0LL;
        }
        else
        {
          ++dword_1C0095E9C;
          if ( ExQueryDepthSList(&NtfsCcbDataLookasideList) < (unsigned __int16)word_1C0095E90 )
          {
            ExpInterlockedPushEntrySList(&NtfsCcbDataLookasideList, v58);
          }
          else
          {
            ++dword_1C0095EA0;
            ((void (__fastcall *)(_SLIST_ENTRY *))qword_1C0095EB8)(v58);
          }
          *a5 = 0LL;
        }
      }
    }
    else
    {
      v73 = 0LL;
    }
    if ( byte_1C0090772 )
    {
      if ( *(_WORD *)a2 != 1797 || (v57 = *(_QWORD *)(a2 + 608) == 0LL, v67 = 1, v57) )
        v67 = 0;
    }
    NtfsDecrementCloseCounts(a1, a2, v73, v69, a8, 0, &v65);
    v59 = a4;
    if ( a9 )
      _InterlockedDecrement((volatile signed __int32 *)(a4 + 4824));
    if ( byte_1C0090772 )
    {
      if ( !v65 )
      {
        if ( v67 )
        {
          if ( *(_DWORD *)(a2 + 196) == 1 )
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
      }
    }
    goto LABEL_158;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 259LL, 525780LL);
  v68 = 259;
LABEL_157:
  v59 = a4;
LABEL_158:
  if ( !v65 )
    NtfsReleaseFcbWithPaging(a1, a3);
  if ( v66 )
    NtfsReleaseVcbCheckDelete(a1, v59);
  else
    ExReleaseResourceLite((PERESOURCE)(v59 + 2152));
  if ( v68 != 259 )
  {
    if ( NtfsStatusDebugFlags )
    {
      if ( v68 )
        NtfsStatusTraceAndDebugInternal(a1, v68, 526097LL);
    }
    LOBYTE(v61) = 1;
    NtfsExtendedCompleteRequestInternal(a1, 0LL, v68, v61, 1);
  }
  return v68;
}
