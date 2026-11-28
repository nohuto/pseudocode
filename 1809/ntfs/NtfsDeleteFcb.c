/*
 * XREFs of NtfsDeleteFcb @ 0x1C00F8010
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C00145B0 (NtfsTeardownFromLcb.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     NtfsDeleteVcb @ 0x1C013490C (NtfsDeleteVcb.c)
 *     NtfsInitializeExtendDirectory @ 0x1C0150ED4 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C015664C (NtfsInitializeDeletedDirectory.c)
 *     NtfsInitializeQuotaFile @ 0x1C016BA8C (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C016BB24 (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeReparseFile @ 0x1C016BBC4 (NtfsInitializeReparseFile.c)
 *     NtfsInitializeSecurityFile @ 0x1C016BC64 (NtfsInitializeSecurityFile.c)
 *     TxfCreateBackupFile @ 0x1C022300C (TxfCreateBackupFile.c)
 *     TxfRedoCreateBackupFile @ 0x1C023A020 (TxfRedoCreateBackupFile.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0014D50 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsGetArrayAndCounterIdx @ 0x1C00151D0 (NtfsGetArrayAndCounterIdx.c)
 *     NtfsMftViewAddToDelayedUnmap @ 0x1C0022C4C (NtfsMftViewAddToDelayedUnmap.c)
 *     NtfsFreeEresource @ 0x1C002854C (NtfsFreeEresource.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 *     NtfsProcessRollbackStruct @ 0x1C00D4770 (NtfsProcessRollbackStruct.c)
 *     NtfsAddStructToRollbackList @ 0x1C00F9170 (NtfsAddStructToRollbackList.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C012D204 (NtfsFreeFcbUsnRecord.c)
 *     TxfDereferenceTxfFcb @ 0x1C013AB68 (TxfDereferenceTxfFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C014BE20 (TxfDeleteTxfRmcb.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01FDCFC (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsReleaseQuotaControl @ 0x1C01FF76C (NtfsReleaseQuotaControl.c)
 */

void __fastcall NtfsDeleteFcb(__int64 a1, __int64 *a2, char *a3)
{
  int v5; // edx
  __int64 v6; // rsi
  __int64 v7; // rcx
  bool v8; // r12
  char *v9; // r14
  char v10; // r13
  __int64 v11; // rcx
  __int64 v12; // rbp
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // rdx
  __int64 *v17; // r14
  __int64 v18; // r15
  int v19; // ebp
  __int64 v20; // rax
  _QWORD *v21; // rdi
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rsi
  __int64 v26; // rsi
  _SLIST_HEADER *v27; // rcx
  __int64 v28; // rax
  void *v29; // rcx
  __int64 v30; // r14
  unsigned int *v31; // r15
  __int64 v32; // rsi
  __int64 v33; // rcx
  __int16 v34; // r8
  volatile signed __int32 *v35; // rcx
  signed __int32 v36; // eax
  bool v37; // cc
  signed __int32 v38; // eax
  __int64 v39; // rax
  __int16 *v40; // rax
  _QWORD *v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rdi
  __int64 v44; // rcx
  _BYTE *v45; // rcx
  int v46; // eax
  struct _ERESOURCE *v47; // rcx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int16 *v51; // rax
  void *v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rcx
  struct _ERESOURCE *v55; // rcx
  _QWORD Buffer[11]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v57; // [rsp+80h] [rbp+8h] BYREF
  char v58; // [rsp+88h] [rbp+10h] BYREF
  unsigned int v59; // [rsp+90h] [rbp+18h] BYREF
  unsigned __int64 v60; // [rsp+98h] [rbp+20h] BYREF

  v57 = a1;
  v5 = *(_DWORD *)(a1 + 12);
  v6 = a1;
  v7 = *a2;
  v8 = (v5 & 0x20) != 0 && (*(_DWORD *)(v7 + 4) & 0x2000000) != 0;
  v9 = &v58;
  v10 = 0;
  LODWORD(v60) = v5 & 0x8000;
  v58 = 0;
  if ( a3 )
    v9 = a3;
  if ( !*v9 )
  {
    ExAcquirePushLockExclusiveEx(*(_QWORD *)(v7 + 96) + 640LL, 0LL);
    *v9 = 1;
    v7 = *a2;
  }
  if ( !v8 && (*(_DWORD *)(v7 + 4) & 0x40) != 0 )
  {
    Buffer[0] = *(_QWORD *)(v7 + 8);
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v7 + 96) + 1328LL), Buffer);
    v10 = 1;
    *(_DWORD *)(*a2 + 4) &= ~0x40u;
  }
  v11 = *a2;
  v12 = *(_QWORD *)(*a2 + 320);
  if ( v12 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 136), 1u);
    v52 = *(void **)(v12 + 152);
    if ( v52 )
    {
      ExFreePoolWithTag(v52, 0);
      *(_QWORD *)(v12 + 152) = 0LL;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v12 + 136));
    v11 = *a2;
  }
  ExReleasePushLockEx(*(_QWORD *)(v11 + 96) + 640LL, 0LL);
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
        v53 = *v17;
        if ( *v17 && v53 == v18 )
        {
          if ( *(_WORD *)v53 == 1805 )
          {
            NtfsReleaseQuotaControl(v6, *v17);
          }
          else
          {
            if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v53 + 104) + 64LL))
              && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*v17 + 104) + 64LL)) == 1 )
            {
              NtfsFreeSnapshotsForFcb(v6, *v17);
            }
            v54 = *v17;
            if ( *(_WORD *)*v17 == 1794 )
              v55 = (struct _ERESOURCE *)(*(_QWORD *)(v54 + 104) + 64LL);
            else
              v55 = *(struct _ERESOURCE **)(v54 + 8);
            ExReleaseResourceLite(v55);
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
    v20 = *(_QWORD *)(v6 + 104);
    if ( v6 == v20 )
      break;
    v6 = *(_QWORD *)(v6 + 104);
  }
  while ( v20 );
  v21 = (_QWORD *)v57;
  if ( *(int *)(*a2 + 176) < 0 )
    *(_DWORD *)(v57 + 396) &= ~0x8000u;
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
    v23 = v21[13];
    if ( v23 )
    {
      v24 = *a2;
      if ( *(_QWORD *)(v23 + 40) == *a2 )
      {
        *(_QWORD *)(v23 + 40) = 0LL;
        v23 = v21[13];
        v24 = *a2;
      }
      if ( *(_QWORD *)(v23 + 48) == v24 )
        *(_QWORD *)(v23 + 48) = 0LL;
    }
    v25 = *a2;
    if ( **(_WORD **)(*a2 + 104) == 1861 )
    {
      v47 = *(struct _ERESOURCE **)(v25 + 112);
      if ( v47 )
      {
        NtfsFreeEresource(v47);
        *(_QWORD *)(*a2 + 112) = 0LL;
        v25 = *a2;
      }
    }
    v26 = *(_QWORD *)(v25 + 104);
    ExReinitializeResourceLite((PERESOURCE)(v26 + 64));
    if ( *(_WORD *)v26 == 1861 )
    {
      ++dword_1C009595C;
      if ( ExQueryDepthSList(&NtfsFcbNonpagedIndexLookasideList) >= (unsigned __int16)word_1C0095950 )
      {
        ++dword_1C0095960;
        ((void (__fastcall *)(__int64))qword_1C0095978)(v26);
        goto LABEL_37;
      }
      v27 = &NtfsFcbNonpagedIndexLookasideList;
    }
    else
    {
      ExReinitializeResourceLite((PERESOURCE)(v26 + 240));
      ++dword_1C00959DC;
      if ( ExQueryDepthSList(&NtfsFcbNonpagedDataLookasideList) >= (unsigned __int16)word_1C00959D0 )
      {
        ++dword_1C00959E0;
        ((void (__fastcall *)(__int64))qword_1C00959F8)(v26);
        goto LABEL_37;
      }
      v27 = &NtfsFcbNonpagedDataLookasideList;
    }
    ExpInterlockedPushEntrySList(v27, (PSLIST_ENTRY)v26);
LABEL_37:
    *(_QWORD *)(*a2 + 104) = 0LL;
  }
  v28 = *a2;
  if ( *(_QWORD *)(*a2 + 288) )
  {
    NtfsFreeFcbUsnRecord(v21, a2);
    v28 = *a2;
  }
  v29 = *(void **)(v28 + 320);
  if ( v29 )
  {
    TxfDereferenceTxfFcb(v29);
    *(_QWORD *)(*a2 + 320) = 0LL;
    v28 = *a2;
  }
  if ( v10 )
  {
    v30 = *(_QWORD *)(v28 + 96);
    v31 = (unsigned int *)(v28 + 8);
    LODWORD(v57) = 0;
    v59 = 0;
    ExAcquireFastMutex((PFAST_MUTEX)(v30 + 7328));
    NtfsGetArrayAndCounterIdx((_DWORD *)(v30 + 7328), v31, &v57, &v59);
    if ( (_DWORD)v57 == -1 )
      goto LABEL_49;
    if ( v59 == -1 )
      goto LABEL_49;
    v32 = *(_QWORD *)(v30 + 7408) + 16LL * (unsigned int)v57;
    v33 = *(_QWORD *)(v32 + 8);
    if ( !v33 )
      goto LABEL_49;
    v34 = *(_WORD *)(v33 + 2LL * v59);
    if ( v34 )
      *(_WORD *)(v33 + 2LL * v59) = v34 - 1;
    if ( v34 == 1 )
    {
      if ( (_DWORD)v60 )
      {
        v60 = (unsigned __int64)*v31 << *(_BYTE *)(v30 + 484);
        if ( (*(_WORD *)v32)-- == 1 )
        {
          ExFreeToNPagedLookasideList(&NtfsMftViewReferenceLookasideList, *(PVOID *)(v32 + 8));
          *(_QWORD *)(v32 + 8) = 0LL;
        }
        ExReleaseFastMutex((PFAST_MUTEX)(v30 + 7328));
        v49 = *(_QWORD *)(v30 + 48);
        if ( v49 )
        {
          v50 = *(_QWORD *)(v49 + 264);
          if ( v50 )
            CcUnmapFileOffsetFromSystemCache(v50, &v60, 0x40000LL, 0LL);
        }
      }
      else
      {
        --*(_WORD *)v32;
        NtfsMftViewAddToDelayedUnmap(v30, v31);
      }
    }
    else
    {
LABEL_49:
      ExReleaseFastMutex((PFAST_MUTEX)(v30 + 7328));
    }
  }
  v35 = *(volatile signed __int32 **)(*a2 + 208);
  if ( v35 )
  {
    *(_QWORD *)(*a2 + 208) = 0LL;
    v36 = _InterlockedExchangeAdd(v35, 0xFFFFFFFF);
    v37 = v36 <= 1;
    v38 = v36 - 1;
    if ( v37 )
    {
      if ( v38 )
        __fastfail(0xEu);
      ExFreePoolWithTag((PVOID)v35, 0);
    }
  }
  v39 = *a2;
  if ( *(_QWORD *)(*a2 + 120) )
  {
    NtfsDereferenceQuotaControlBlock(*(_QWORD *)(v39 + 96), *a2 + 120, 0LL);
    v39 = *a2;
  }
  v40 = (__int16 *)NtfsAddStructToRollbackList(v21, 1827LL, v39, 0LL);
  if ( v40 )
    NtfsProcessRollbackStruct((__int64)v21, v40, 16);
  v41 = (_QWORD *)v21[13];
  if ( v21 != v41 )
  {
    v51 = (__int16 *)NtfsAddStructToRollbackList(v41, 1827LL, *a2, 0LL);
    if ( v51 )
      NtfsProcessRollbackStruct(v21[13], v51, 16);
  }
  v42 = *a2;
  v43 = *a2;
  v44 = *(_QWORD *)(*a2 + 312);
  if ( v44 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v44 + 36));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(*a2 + 312) + 64LL), 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb(*(PVOID *)(*a2 + 312));
    *(_QWORD *)(*a2 + 312) = 0LL;
    v42 = *a2;
    v43 = *a2;
  }
  if ( !v8 )
  {
    v45 = *(_BYTE **)(v42 + 296);
    if ( v45 )
    {
      *v45 = 1;
      v43 = *a2;
    }
  }
  if ( (*(_DWORD *)(v43 + 4) & 4) == 0 )
  {
    FsRtlTeardownPerFileContexts((PVOID *)(v43 + 328));
    v43 = *a2;
  }
  v46 = *(_DWORD *)(v43 + 4);
  if ( v8 )
  {
    *(_DWORD *)(v43 + 4) = v46 | 0x4000000;
  }
  else if ( (v46 & 2) != 0 )
  {
    ExFreePoolWithTag((PVOID)v43, 0);
  }
  else if ( (v46 & 0x400) != 0 )
  {
    ++dword_1C009575C;
    if ( ExQueryDepthSList(&NtfsFcbIndexLookasideList) >= (unsigned __int16)word_1C0095750 )
    {
      ++dword_1C0095760;
      ((void (__fastcall *)(__int64))qword_1C0095778)(v43);
    }
    else
    {
      ExpInterlockedPushEntrySList(&NtfsFcbIndexLookasideList, (PSLIST_ENTRY)v43);
    }
  }
  else
  {
    ++dword_1C00957DC;
    if ( ExQueryDepthSList(&NtfsFcbDataLookasideList) >= (unsigned __int16)word_1C00957D0 )
    {
      ++dword_1C00957E0;
      ((void (__fastcall *)(__int64))qword_1C00957F8)(v43);
    }
    else
    {
      ExpInterlockedPushEntrySList(&NtfsFcbDataLookasideList, (PSLIST_ENTRY)v43);
    }
  }
  *a2 = 0LL;
}
