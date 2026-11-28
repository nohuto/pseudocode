/*
 * XREFs of NtfsDeleteFcb @ 0x1C00FA880
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C0018F60 (NtfsTeardownFromLcb.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsDeleteVcb @ 0x1C012569C (NtfsDeleteVcb.c)
 *     NtfsInitializeQuotaFile @ 0x1C0145BC4 (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C0145C5C (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeSecurityFile @ 0x1C0145CFC (NtfsInitializeSecurityFile.c)
 *     NtfsInitializeReparseFile @ 0x1C0147364 (NtfsInitializeReparseFile.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C0152C40 (NtfsInitializeDeletedDirectory.c)
 *     NtfsInitializeExtendDirectory @ 0x1C01532C8 (NtfsInitializeExtendDirectory.c)
 *     TxfCreateBackupFile @ 0x1C01FADB4 (TxfCreateBackupFile.c)
 *     TxfRedoCreateBackupFile @ 0x1C021083C (TxfRedoCreateBackupFile.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     NtfsGetArrayAndCounterIdx @ 0x1C0019890 (NtfsGetArrayAndCounterIdx.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C001AFD0 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsMftViewAddToDelayedUnmap @ 0x1C001F6FC (NtfsMftViewAddToDelayedUnmap.c)
 *     NtfsFreeEresource @ 0x1C0025310 (NtfsFreeEresource.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C00E8FF4 (NtfsFreeFcbUsnRecord.c)
 *     NtfsAddStructToRollbackList @ 0x1C00FB8A0 (NtfsAddStructToRollbackList.c)
 *     NtfsProcessRollbackStruct @ 0x1C010474C (NtfsProcessRollbackStruct.c)
 *     TxfDereferenceTxfFcb @ 0x1C012AC38 (TxfDereferenceTxfFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C013B6B8 (TxfDeleteTxfRmcb.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01DC558 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsReleaseQuotaControl @ 0x1C01DDC0C (NtfsReleaseQuotaControl.c)
 */

void __fastcall NtfsDeleteFcb(__int64 a1, __int64 *a2, char *a3)
{
  int v5; // edx
  __int64 v6; // r13
  __int64 v7; // rcx
  bool v8; // r14
  char *v9; // rsi
  char v10; // r12
  __int64 v11; // rcx
  __int64 v12; // rbp
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // rdx
  __int64 *v17; // r15
  __int64 v18; // rsi
  int v19; // ebp
  __int64 v20; // rax
  _QWORD *v21; // rdi
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rsi
  _SLIST_HEADER *v27; // rcx
  __int64 v28; // rax
  void *v29; // rcx
  __int64 v30; // r15
  unsigned int *v31; // r12
  __int64 v32; // rsi
  __int64 v33; // rcx
  __int16 v34; // r8
  __int64 v35; // rax
  __int64 v36; // rsi
  _DWORD *v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rcx
  _QWORD *v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rdi
  __int64 v43; // rcx
  _BYTE *v44; // rcx
  int v45; // eax
  __int64 v47; // rcx
  __int64 v48; // rcx
  void *v49; // rcx
  __int64 v50; // rax
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rcx
  struct _ERESOURCE *v54; // rcx
  _QWORD Buffer[11]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v56; // [rsp+80h] [rbp+8h] BYREF
  char v57; // [rsp+88h] [rbp+10h] BYREF
  unsigned int v58; // [rsp+90h] [rbp+18h] BYREF
  unsigned __int64 v59; // [rsp+98h] [rbp+20h] BYREF

  v56 = a1;
  v5 = *(_DWORD *)(a1 + 12);
  v6 = a1;
  v7 = *a2;
  v8 = (v5 & 0x20) != 0 && (*(_DWORD *)(v7 + 4) & 0x2000000) != 0;
  v9 = &v57;
  v10 = 0;
  LODWORD(v59) = v5 & 0x8000;
  v57 = 0;
  if ( a3 )
    v9 = a3;
  if ( !*v9 )
  {
    ExAcquirePushLockExclusiveEx(*(_QWORD *)(v7 + 88) + 640LL, 0LL);
    *v9 = 1;
    v7 = *a2;
  }
  if ( !v8 && (*(_DWORD *)(v7 + 4) & 0x40) != 0 )
  {
    Buffer[0] = *(_QWORD *)(v7 + 8);
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v7 + 88) + 1328LL), Buffer);
    v10 = 1;
    *(_DWORD *)(*a2 + 4) &= ~0x40u;
  }
  v11 = *a2;
  v12 = *(_QWORD *)(*a2 + 304);
  if ( v12 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 128), 1u);
    v49 = *(void **)(v12 + 144);
    if ( v49 )
    {
      ExFreePoolWithTag(v49, 0);
      *(_QWORD *)(v12 + 144) = 0LL;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v12 + 128));
    v11 = *a2;
  }
  ExReleasePushLockEx(*(_QWORD *)(v11 + 88) + 640LL, 0LL);
  *v9 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(*a2 + 88) + 4LL) & 0x2000) != 0 && (*(_DWORD *)(a1 + 4) & 0x40000000) == 0 )
    __int2c();
  NtfsFreeSnapshotsForFcb(a1, *a2);
  v13 = *a2;
  if ( (*(_DWORD *)(*a2 + 4) & 0x800000) != 0 )
    TxfSearchingForSystemRoot = 1;
  if ( !v8 )
  {
    v14 = v13 + 72;
    v15 = *(_QWORD *)(v13 + 72);
    if ( v15 )
    {
      if ( *(_QWORD *)(v15 + 8) != v14 || (v16 = *(_QWORD **)(v14 + 8), *v16 != v14) )
        __fastfail(3u);
      *v16 = v15;
      *(_QWORD *)(v15 + 8) = v16;
      *(_QWORD *)(*a2 + 72) = 0LL;
    }
  }
  do
  {
    v17 = *(__int64 **)(v6 + 32);
    v18 = *a2;
    v19 = *(unsigned __int16 *)(v6 + 30);
    if ( v17 )
    {
      if ( v19 == 1 )
        v17 = (__int64 *)(v6 + 32);
      do
      {
        v52 = *v17;
        if ( *v17 && v52 == v18 )
        {
          if ( *(_WORD *)v52 == 1805 )
          {
            NtfsReleaseQuotaControl(v6, *v17);
          }
          else
          {
            if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v52 + 96) + 64LL))
              && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*v17 + 96) + 64LL)) == 1 )
            {
              NtfsFreeSnapshotsForFcb(v6, *v17);
            }
            v53 = *v17;
            if ( *(_WORD *)*v17 == 1794 )
              v54 = (struct _ERESOURCE *)(*(_QWORD *)(v53 + 96) + 64LL);
            else
              v54 = *(struct _ERESOURCE **)(v53 + 8);
            ExReleaseResourceLite(v54);
          }
          *v17 = 0LL;
          if ( *(_WORD *)(v6 + 30) == 1 )
            *(_WORD *)(v6 + 30) = 0;
        }
        ++v17;
        --v19;
      }
      while ( v19 );
      v18 = *a2;
    }
    v20 = *(_QWORD *)(v6 + 104);
    if ( v6 == v20 )
      break;
    v6 = *(_QWORD *)(v6 + 104);
  }
  while ( v20 );
  v21 = (_QWORD *)v56;
  if ( *(int *)(v18 + 160) < 0 )
    *(_DWORD *)(v56 + 396) &= ~0x8000u;
  if ( !v8 )
  {
    v22 = *a2;
    v23 = *a2;
    if ( v21[5] == *a2 )
    {
      v21[5] = 0LL;
      v22 = *a2;
      v23 = *a2;
    }
    if ( v21[6] == v22 )
    {
      v21[6] = 0LL;
      v23 = *a2;
    }
    v24 = v21[13];
    if ( v24 )
    {
      v25 = v23;
      if ( *(_QWORD *)(v24 + 40) == v23 )
      {
        *(_QWORD *)(v24 + 40) = 0LL;
        v25 = *a2;
        v24 = v21[13];
        v23 = *a2;
      }
      if ( *(_QWORD *)(v24 + 48) == v25 )
      {
        *(_QWORD *)(v24 + 48) = 0LL;
        v23 = *a2;
      }
    }
    if ( **(_WORD **)(v23 + 96) == 1861 && *(_QWORD *)(v23 + 104) )
    {
      NtfsFreeEresource(*(struct _ERESOURCE **)(v23 + 104));
      *(_QWORD *)(*a2 + 104) = 0LL;
      v23 = *a2;
    }
    v26 = *(_QWORD *)(v23 + 96);
    ExReinitializeResourceLite((PERESOURCE)(v26 + 64));
    if ( *(_WORD *)v26 == 1861 )
    {
      ++dword_1C008C75C;
      if ( ExQueryDepthSList(&NtfsFcbNonpagedIndexLookasideList) >= (unsigned __int16)word_1C008C750 )
      {
        ++dword_1C008C760;
        ((void (__fastcall *)(__int64))qword_1C008C778)(v26);
        goto LABEL_40;
      }
      v27 = &NtfsFcbNonpagedIndexLookasideList;
    }
    else
    {
      ExReinitializeResourceLite((PERESOURCE)(v26 + 240));
      ++dword_1C008C7DC;
      if ( ExQueryDepthSList(&NtfsFcbNonpagedDataLookasideList) >= (unsigned __int16)word_1C008C7D0 )
      {
        ++dword_1C008C7E0;
        ((void (__fastcall *)(__int64))qword_1C008C7F8)(v26);
        goto LABEL_40;
      }
      v27 = &NtfsFcbNonpagedDataLookasideList;
    }
    ExpInterlockedPushEntrySList(v27, (PSLIST_ENTRY)v26);
LABEL_40:
    *(_QWORD *)(*a2 + 96) = 0LL;
  }
  v28 = *a2;
  if ( *(_QWORD *)(*a2 + 272) )
  {
    NtfsFreeFcbUsnRecord((__int64)v21, a2);
    v28 = *a2;
  }
  v29 = *(void **)(v28 + 304);
  if ( v29 )
  {
    TxfDereferenceTxfFcb(v29);
    *(_QWORD *)(*a2 + 304) = 0LL;
    v28 = *a2;
  }
  if ( v10 )
  {
    v30 = *(_QWORD *)(v28 + 88);
    v31 = (unsigned int *)(v28 + 8);
    LODWORD(v56) = 0;
    v58 = 0;
    ExAcquireFastMutex((PFAST_MUTEX)(v30 + 7048));
    NtfsGetArrayAndCounterIdx((_DWORD *)(v30 + 7048), v31, &v56, &v58);
    if ( (_DWORD)v56 == -1 )
      goto LABEL_52;
    if ( v58 == -1 )
      goto LABEL_52;
    v32 = *(_QWORD *)(v30 + 7128) + 16LL * (unsigned int)v56;
    v33 = *(_QWORD *)(v32 + 8);
    if ( !v33 )
      goto LABEL_52;
    v34 = *(_WORD *)(v33 + 2LL * v58);
    if ( v34 )
      *(_WORD *)(v33 + 2LL * v58) = v34 - 1;
    if ( v34 == 1 )
    {
      if ( (_DWORD)v59 )
      {
        v59 = (unsigned __int64)*v31 << *(_BYTE *)(v30 + 484);
        if ( (*(_WORD *)v32)-- == 1 )
        {
          ExFreeToNPagedLookasideList(&NtfsMftViewReferenceLookasideList, *(PVOID *)(v32 + 8));
          *(_QWORD *)(v32 + 8) = 0LL;
        }
        ExReleaseFastMutex((PFAST_MUTEX)(v30 + 7048));
        v47 = *(_QWORD *)(v30 + 48);
        if ( v47 )
        {
          v48 = *(_QWORD *)(v47 + 264);
          if ( v48 )
            CcUnmapFileOffsetFromSystemCache(v48, &v59, 0x40000LL, 0LL);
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
LABEL_52:
      ExReleaseFastMutex((PFAST_MUTEX)(v30 + 7048));
    }
  }
  v35 = *a2;
  if ( *(_QWORD *)(*a2 + 192) )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v35 + 88) + 648LL));
    v36 = *a2;
    --**(_DWORD **)(*a2 + 192);
    v37 = *(_DWORD **)(v36 + 192);
    if ( !*v37 )
      ExFreePoolWithTag(v37, 0);
    *(_QWORD *)(v36 + 192) = 0LL;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(*a2 + 88) + 648LL));
    v35 = *a2;
  }
  if ( *(_QWORD *)(v35 + 200) )
  {
    NtfsDereferenceQuotaControlBlock(*(_QWORD *)(v35 + 88), v35 + 200, 0LL);
    v35 = *a2;
  }
  v38 = NtfsAddStructToRollbackList(v21, 1827LL, v35, 0LL);
  if ( v38 )
    NtfsProcessRollbackStruct(v39, v38, 16LL);
  v40 = (_QWORD *)v21[13];
  if ( v21 != v40 )
  {
    v50 = NtfsAddStructToRollbackList(v40, 1827LL, *a2, 0LL);
    if ( v50 )
      NtfsProcessRollbackStruct(v51, v50, 16LL);
  }
  v41 = *a2;
  v42 = *a2;
  v43 = *(_QWORD *)(*a2 + 288);
  if ( v43 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v43 + 36));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(*a2 + 288) + 64LL), 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb(*(PVOID *)(*a2 + 288));
    *(_QWORD *)(*a2 + 288) = 0LL;
    v41 = *a2;
    v42 = *a2;
  }
  if ( !v8 )
  {
    v44 = *(_BYTE **)(v41 + 280);
    if ( v44 )
    {
      *v44 = 1;
      v42 = *a2;
    }
  }
  if ( (*(_DWORD *)(v42 + 4) & 4) == 0 )
  {
    FsRtlTeardownPerFileContexts((PVOID *)(v42 + 312));
    v42 = *a2;
  }
  v45 = *(_DWORD *)(v42 + 4);
  if ( v8 )
  {
    *(_DWORD *)(v42 + 4) = v45 | 0x4000000;
  }
  else if ( (v45 & 2) != 0 )
  {
    ExFreePoolWithTag((PVOID)v42, 0);
  }
  else if ( (v45 & 0x400) != 0 )
  {
    ++dword_1C008C55C;
    if ( ExQueryDepthSList(&NtfsFcbIndexLookasideList) >= (unsigned __int16)word_1C008C550 )
    {
      ++dword_1C008C560;
      ((void (__fastcall *)(__int64))qword_1C008C578)(v42);
    }
    else
    {
      ExpInterlockedPushEntrySList(&NtfsFcbIndexLookasideList, (PSLIST_ENTRY)v42);
    }
  }
  else
  {
    ++dword_1C008C5DC;
    if ( ExQueryDepthSList(&NtfsFcbDataLookasideList) >= (unsigned __int16)word_1C008C5D0 )
    {
      ++dword_1C008C5E0;
      ((void (__fastcall *)(__int64))qword_1C008C5F8)(v42);
    }
    else
    {
      ExpInterlockedPushEntrySList(&NtfsFcbDataLookasideList, (PSLIST_ENTRY)v42);
    }
  }
  *a2 = 0LL;
}
