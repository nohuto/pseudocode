/*
 * XREFs of NtfsDeleteFcb @ 0x1C00EF800
 * Callers:
 *     NtfsProcessException @ 0x1C00087F8 (NtfsProcessException.c)
 *     NtfsTeardownFromLcb @ 0x1C0014320 (NtfsTeardownFromLcb.c)
 *     NtfsDeleteVcb @ 0x1C014F008 (NtfsDeleteVcb.c)
 *     NtfsInitializeExtendDirectory @ 0x1C016455C (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C0164F40 (NtfsInitializeDeletedDirectory.c)
 *     NtfsInitializeQuotaFile @ 0x1C0173A2C (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C0173AC4 (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeReparseFile @ 0x1C0173B64 (NtfsInitializeReparseFile.c)
 *     NtfsInitializeSecurityFile @ 0x1C0173C04 (NtfsInitializeSecurityFile.c)
 *     TxfCreateBackupFile @ 0x1C022E0D8 (TxfCreateBackupFile.c)
 *     TxfRedoCreateBackupFile @ 0x1C024587C (TxfRedoCreateBackupFile.c)
 * Callees:
 *     NtfsFreeEresource @ 0x1C00086DC (NtfsFreeEresource.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0014824 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsGetArrayAndCounterIdx @ 0x1C00149A8 (NtfsGetArrayAndCounterIdx.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001553C (ExFreeToNPagedLookasideList.c)
 *     NtfsMftViewAddToDelayedUnmap @ 0x1C0024A5C (NtfsMftViewAddToDelayedUnmap.c)
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C00DDA2C (NtfsFreeFcbUsnRecord.c)
 *     TxfDereferenceTxfFcb @ 0x1C00E0DEC (TxfDereferenceTxfFcb.c)
 *     NtfsAddStructToRollbackList @ 0x1C00EFF50 (NtfsAddStructToRollbackList.c)
 *     NtfsProcessRollbackStruct @ 0x1C0117AE0 (NtfsProcessRollbackStruct.c)
 *     TxfDeleteTxfRmcb @ 0x1C01596A8 (TxfDeleteTxfRmcb.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C02109D0 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsReleaseQuotaControl @ 0x1C02122CC (NtfsReleaseQuotaControl.c)
 */

void __fastcall NtfsDeleteFcb(__int64 a1, __int64 *a2, char *a3)
{
  int v5; // edx
  __int64 v6; // rsi
  __int64 v7; // rcx
  bool v8; // r15
  char *v9; // r14
  char v10; // r13
  __int64 v11; // rdx
  __int64 v12; // rbp
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // rdx
  __int64 *v17; // r14
  __int64 v18; // r12
  int v19; // ebp
  __int64 v20; // rax
  _QWORD *v21; // rdi
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  struct _ERESOURCE *v26; // rcx
  __int64 v27; // rsi
  _SLIST_HEADER *v28; // rcx
  __int64 v29; // rax
  PERESOURCE *v30; // rcx
  __int64 v31; // r14
  _DWORD *v32; // r12
  __int64 v33; // rsi
  __int64 v34; // rcx
  __int16 v35; // r8
  volatile signed __int32 *v36; // rcx
  signed __int32 v37; // eax
  bool v38; // cc
  signed __int32 v39; // eax
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rcx
  _QWORD *v43; // rcx
  __int64 v44; // rdi
  __int64 v45; // rax
  _BYTE *v46; // rax
  int v47; // eax
  __int64 v49; // rcx
  __int64 v50; // rcx
  void *v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rcx
  struct _ERESOURCE *v56; // rcx
  _QWORD Buffer[11]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v58; // [rsp+80h] [rbp+8h] BYREF
  char v59; // [rsp+88h] [rbp+10h] BYREF
  unsigned int v60; // [rsp+90h] [rbp+18h] BYREF
  unsigned __int64 v61; // [rsp+98h] [rbp+20h] BYREF

  v58 = a1;
  v5 = *(_DWORD *)(a1 + 12);
  v6 = a1;
  v7 = *a2;
  v8 = (v5 & 0x20) != 0 && (*(_DWORD *)(v7 + 4) & 0x2000000) != 0;
  v9 = &v59;
  v10 = 0;
  LODWORD(v61) = v5 & 0x8000;
  v59 = 0;
  if ( a3 )
    v9 = a3;
  if ( !*v9 )
  {
    ExAcquirePushLockExclusiveEx(*(_QWORD *)(v7 + 96) + 648LL, 0LL);
    *v9 = 1;
    v7 = *a2;
  }
  v11 = v7;
  if ( !v8 && (*(_DWORD *)(v7 + 4) & 0x40) != 0 )
  {
    Buffer[0] = 0LL;
    Buffer[1] = 0LL;
    Buffer[0] = *(_QWORD *)(v7 + 8);
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v7 + 96) + 1336LL), Buffer);
    v10 = 1;
    *(_DWORD *)(*a2 + 4) &= ~0x40u;
    v11 = *a2;
  }
  v12 = *(_QWORD *)(v11 + 320);
  if ( v12 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 136), 1u);
    v51 = *(void **)(v12 + 152);
    if ( v51 )
    {
      ExFreePoolWithTag(v51, 0);
      *(_QWORD *)(v12 + 152) = 0LL;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v12 + 136));
    v11 = *a2;
  }
  ExReleasePushLockEx(*(_QWORD *)(v11 + 96) + 648LL, 0LL);
  *v9 = 0;
  NtfsFreeSnapshotsForFcb(a1, *a2);
  v13 = *a2;
  if ( (*(_DWORD *)(*a2 + 4) & 0x800000) != 0 )
    TxfSearchingForSystemRoot = 1;
  if ( !v8 )
  {
    v14 = v13 + 80;
    v15 = *(_QWORD *)(v13 + 80);
    if ( v15 )
    {
      if ( *(_QWORD *)(v15 + 8) != v14 || (v16 = *(_QWORD **)(v14 + 8), *v16 != v14) )
        __fastfail(3u);
      *v16 = v15;
      *(_QWORD *)(v15 + 8) = v16;
      *(_QWORD *)(*a2 + 80) = 0LL;
    }
  }
  do
  {
    v17 = *(__int64 **)(v6 + 32);
    v18 = *a2;
    v19 = *(unsigned __int16 *)(v6 + 26);
    if ( v17 )
    {
      if ( v19 == 1 )
        v17 = (__int64 *)(v6 + 32);
      do
      {
        v54 = *v17;
        if ( *v17 && v54 == v18 )
        {
          if ( *(_WORD *)v54 == 1805 )
          {
            NtfsReleaseQuotaControl(v6, *v17);
          }
          else
          {
            if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v54 + 104) + 64LL))
              && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*v17 + 104) + 64LL)) == 1 )
            {
              NtfsFreeSnapshotsForFcb(v6, *v17);
            }
            v55 = *v17;
            if ( *(_WORD *)*v17 == 1794 )
              v56 = (struct _ERESOURCE *)(*(_QWORD *)(v55 + 104) + 64LL);
            else
              v56 = *(struct _ERESOURCE **)(v55 + 8);
            ExReleaseResourceLite(v56);
          }
          *v17 = 0LL;
          if ( *(_WORD *)(v6 + 26) == 1 )
            *(_WORD *)(v6 + 26) = 0;
        }
        ++v17;
        --v19;
      }
      while ( v19 );
    }
    v20 = *(_QWORD *)(v6 + 136);
    if ( v6 == v20 )
      break;
    v6 = *(_QWORD *)(v6 + 136);
  }
  while ( v20 );
  v21 = (_QWORD *)v58;
  if ( *(int *)(*a2 + 176) < 0 )
    *(_DWORD *)(v58 + 428) &= ~0x8000u;
  if ( !v8 )
  {
    v22 = *a2;
    if ( v21[5] == *a2 )
    {
      v21[5] = 0LL;
      v22 = *a2;
    }
    if ( v21[6] == v22 )
      v21[6] = 0LL;
    v23 = v21[17];
    if ( v23 )
    {
      v24 = *a2;
      if ( *(_QWORD *)(v23 + 40) == *a2 )
      {
        *(_QWORD *)(v23 + 40) = 0LL;
        v23 = v21[17];
        v24 = *a2;
      }
      if ( *(_QWORD *)(v23 + 48) == v24 )
        *(_QWORD *)(v23 + 48) = 0LL;
    }
    v25 = *a2;
    if ( **(_WORD **)(*a2 + 104) == 1861 )
    {
      v26 = *(struct _ERESOURCE **)(v25 + 112);
      if ( v26 )
      {
        NtfsFreeEresource(v26);
        *(_QWORD *)(*a2 + 112) = 0LL;
        v25 = *a2;
      }
    }
    v27 = *(_QWORD *)(v25 + 104);
    ExReinitializeResourceLite((PERESOURCE)(v27 + 64));
    if ( *(_WORD *)v27 == 1861 )
    {
      ++dword_1C009481C;
      if ( ExQueryDepthSList(&NtfsFcbNonpagedIndexLookasideList) >= (unsigned __int16)word_1C0094810 )
      {
        ++dword_1C0094820;
        ((void (__fastcall *)(__int64))qword_1C0094838)(v27);
        goto LABEL_41;
      }
      v28 = &NtfsFcbNonpagedIndexLookasideList;
    }
    else
    {
      ExReinitializeResourceLite((PERESOURCE)(v27 + 240));
      ++dword_1C009489C;
      if ( ExQueryDepthSList(&NtfsFcbNonpagedDataLookasideList) >= (unsigned __int16)word_1C0094890 )
      {
        ++dword_1C00948A0;
        ((void (__fastcall *)(__int64))qword_1C00948B8)(v27);
LABEL_41:
        *(_QWORD *)(*a2 + 104) = 0LL;
        goto LABEL_42;
      }
      v28 = &NtfsFcbNonpagedDataLookasideList;
    }
    ExpInterlockedPushEntrySList(v28, (PSLIST_ENTRY)v27);
    goto LABEL_41;
  }
LABEL_42:
  v29 = *a2;
  if ( *(_QWORD *)(*a2 + 288) )
  {
    NtfsFreeFcbUsnRecord((__int64)v21, a2);
    v29 = *a2;
  }
  v30 = *(PERESOURCE **)(v29 + 320);
  if ( v30 )
  {
    TxfDereferenceTxfFcb(v30, 0);
    *(_QWORD *)(*a2 + 320) = 0LL;
    v29 = *a2;
  }
  if ( v10 )
  {
    v31 = *(_QWORD *)(v29 + 96);
    v32 = (_DWORD *)(v29 + 8);
    LODWORD(v58) = 0;
    v60 = 0;
    ExAcquireFastMutex((PFAST_MUTEX)(v31 + 7328));
    NtfsGetArrayAndCounterIdx((_DWORD *)(v31 + 7328), v32, (unsigned int *)&v58, &v60);
    if ( (_DWORD)v58 == -1 )
      goto LABEL_53;
    if ( v60 == -1 )
      goto LABEL_53;
    v33 = *(_QWORD *)(v31 + 7408) + 16LL * (unsigned int)v58;
    v34 = *(_QWORD *)(v33 + 8);
    if ( !v34 )
      goto LABEL_53;
    v35 = *(_WORD *)(v34 + 2LL * v60);
    if ( v35 )
      *(_WORD *)(v34 + 2LL * v60) = v35 - 1;
    if ( v35 == 1 )
    {
      if ( (_DWORD)v61 )
      {
        v61 = (unsigned __int64)(unsigned int)*v32 << *(_BYTE *)(v31 + 492);
        if ( (*(_WORD *)v33)-- == 1 )
        {
          ExFreeToNPagedLookasideList(&NtfsMftViewReferenceLookasideList, *(PVOID *)(v33 + 8));
          *(_QWORD *)(v33 + 8) = 0LL;
        }
        ExReleaseFastMutex((PFAST_MUTEX)(v31 + 7328));
        v49 = *(_QWORD *)(v31 + 48);
        if ( v49 )
        {
          v50 = *(_QWORD *)(v49 + 264);
          if ( v50 )
            CcUnmapFileOffsetFromSystemCache(v50, &v61, 0x40000LL, 0LL);
        }
      }
      else
      {
        --*(_WORD *)v33;
        NtfsMftViewAddToDelayedUnmap(v31, v32);
      }
    }
    else
    {
LABEL_53:
      ExReleaseFastMutex((PFAST_MUTEX)(v31 + 7328));
    }
  }
  v36 = *(volatile signed __int32 **)(*a2 + 208);
  if ( v36 )
  {
    *(_QWORD *)(*a2 + 208) = 0LL;
    v37 = _InterlockedExchangeAdd(v36, 0xFFFFFFFF);
    v38 = v37 <= 1;
    v39 = v37 - 1;
    if ( v38 )
    {
      if ( v39 )
        __fastfail(0xEu);
      ExFreePoolWithTag((PVOID)v36, 0);
    }
  }
  v40 = *a2;
  if ( *(_QWORD *)(*a2 + 120) )
  {
    NtfsDereferenceQuotaControlBlock(*(_QWORD *)(v40 + 96), *a2 + 120, 0LL);
    v40 = *a2;
  }
  v41 = NtfsAddStructToRollbackList(v21, 1827LL, v40, 0LL);
  if ( v41 )
    NtfsProcessRollbackStruct(v42, v41, 16LL);
  v43 = (_QWORD *)v21[17];
  if ( v21 != v43 )
  {
    v52 = NtfsAddStructToRollbackList(v43, 1827LL, *a2, 0LL);
    if ( v52 )
      NtfsProcessRollbackStruct(v53, v52, 16LL);
  }
  v44 = *a2;
  v45 = *(_QWORD *)(*a2 + 312);
  if ( v45 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v45 + 36));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(*a2 + 312) + 64LL), 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb(*(PVOID *)(*a2 + 312));
    *(_QWORD *)(*a2 + 312) = 0LL;
    v44 = *a2;
  }
  if ( !v8 )
  {
    v46 = *(_BYTE **)(v44 + 296);
    if ( v46 )
    {
      *v46 = 1;
      v44 = *a2;
    }
  }
  if ( (*(_DWORD *)(v44 + 4) & 4) == 0 )
  {
    FsRtlTeardownPerFileContexts((PVOID *)(v44 + 328));
    v44 = *a2;
  }
  v47 = *(_DWORD *)(v44 + 4);
  if ( v8 )
  {
    *(_DWORD *)(v44 + 4) = v47 | 0x4000000;
  }
  else if ( (v47 & 2) != 0 )
  {
    ExFreePoolWithTag((PVOID)v44, 0);
  }
  else if ( (v47 & 0x400) != 0 )
  {
    ++dword_1C009461C;
    if ( ExQueryDepthSList(&NtfsFcbIndexLookasideList) >= (unsigned __int16)word_1C0094610 )
    {
      ++dword_1C0094620;
      ((void (__fastcall *)(__int64))qword_1C0094638)(v44);
    }
    else
    {
      ExpInterlockedPushEntrySList(&NtfsFcbIndexLookasideList, (PSLIST_ENTRY)v44);
    }
  }
  else
  {
    ++dword_1C009469C;
    if ( ExQueryDepthSList(&NtfsFcbDataLookasideList) < (unsigned __int16)word_1C0094690 )
    {
      ExpInterlockedPushEntrySList(&NtfsFcbDataLookasideList, (PSLIST_ENTRY)v44);
    }
    else
    {
      ++dword_1C00946A0;
      ((void (__fastcall *)(__int64))qword_1C00946B8)(v44);
    }
  }
  *a2 = 0LL;
}
