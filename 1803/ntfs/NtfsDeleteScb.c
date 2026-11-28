/*
 * XREFs of NtfsDeleteScb @ 0x1C00FB420
 * Callers:
 *     NtfsRemoveScb @ 0x1C00FB210 (NtfsRemoveScb.c)
 *     NtfsDeleteVcb @ 0x1C012569C (NtfsDeleteVcb.c)
 *     NtfsPerformHotFix @ 0x1C01B56C0 (NtfsPerformHotFix.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01EA9A8 (NtfsProcessRepairVerbFRSAllocate.c)
 *     TxfCreateBackupFileInternal @ 0x1C01FB40C (TxfCreateBackupFileInternal.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     NtfsGetNextChildScb @ 0x1C0005648 (NtfsGetNextChildScb.c)
 *     NtfsFreeScbAttributeName @ 0x1C0019538 (NtfsFreeScbAttributeName.c)
 *     FsLibUninitializeRangeLock @ 0x1C001957C (FsLibUninitializeRangeLock.c)
 *     NtfsDeleteEncryptionContext @ 0x1C00195B8 (NtfsDeleteEncryptionContext.c)
 *     NtfsUninitializeNtfsMcb @ 0x1C00195E8 (NtfsUninitializeNtfsMcb.c)
 *     NtfsFullDeleteLcb @ 0x1C00FA610 (NtfsFullDeleteLcb.c)
 *     NtfsAddStructToRollbackList @ 0x1C00FB8A0 (NtfsAddStructToRollbackList.c)
 *     NtfsProcessRollbackStruct @ 0x1C010474C (NtfsProcessRollbackStruct.c)
 *     NtfsDeleteReservedBitmap @ 0x1C011A038 (NtfsDeleteReservedBitmap.c)
 *     TxfDereferenceTxfScb @ 0x1C012BC8C (TxfDereferenceTxfScb.c)
 *     NtfsUninitializeRecordAllocation @ 0x1C013BD7C (NtfsUninitializeRecordAllocation.c)
 */

void __fastcall NtfsDeleteScb(__int64 a1, LARGE_MCB **a2)
{
  __int64 v4; // rbp
  __int64 p_Mapping; // rax
  __int64 v6; // r8
  __int64 v7; // r14
  _QWORD *p_Count; // rdx
  __int16 GuardedMutex; // di
  LARGE_MCB *v10; // rcx
  __int64 v11; // rax
  LARGE_MCB *v12; // rax
  FILE_LOCK *v13; // rcx
  void *v14; // rcx
  __int64 v15; // r8
  PKGUARDED_MUTEX v16; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rcx
  _DWORD *v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rdx
  LARGE_MCB *v27; // rcx
  LARGE_MCB *v28; // rax
  _QWORD *v29; // rdx
  PVOID Mapping; // rax
  PNOTIFY_SYNC *v31; // rcx
  _QWORD *i; // rax
  unsigned __int16 *v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rcx
  LARGE_MCB *v36; // rax
  __int16 v37; // ax
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // r15
  _QWORD *NextChildScb; // rax
  _QWORD *v42; // [rsp+58h] [rbp+10h] BYREF

  v4 = *(_QWORD *)&(*a2)[5].BaseMcb.MaximumPairCount;
  p_Mapping = (__int64)&(*a2)[4].BaseMcb.Mapping;
  v6 = *(_QWORD *)p_Mapping;
  v7 = *(_QWORD *)(v4 + 88);
  if ( *(_QWORD *)(*(_QWORD *)p_Mapping + 8LL) != p_Mapping
    || (p_Count = &(*a2)[5].GuardedMutex->Count, *p_Count != p_Mapping) )
  {
    __fastfail(3u);
  }
  *p_Count = v6;
  *(_QWORD *)(v6 + 8) = p_Count;
  (*a2)[5].GuardedMutex = (PKGUARDED_MUTEX)MmBadPointer;
  (*a2)[4].BaseMcb.Mapping = (*a2)[5].GuardedMutex;
  GuardedMutex = (__int16)(*a2)->GuardedMutex;
  if ( *(_DWORD *)&(*a2)[7].BaseMcb.PoolType == 176 && (*(_DWORD *)(v4 + 160) & 0x10000000) != 0 )
  {
    v40 = 0LL;
    while ( 1 )
    {
      NextChildScb = NtfsGetNextChildScb(v4, v40, 1);
      v40 = (__int64)NextChildScb;
      if ( !NextChildScb )
        break;
      if ( *((_DWORD *)NextChildScb + 60) == 160 )
      {
        NtfsUninitializeRecordAllocation(NextChildScb + 70);
        *(_BYTE *)(v40 + 710) = 0;
        break;
      }
    }
  }
  v10 = *a2;
  v11 = *(_QWORD *)&(*a2)[8].BaseMcb.PoolType;
  if ( v11 && *(_DWORD *)(v11 + 4) )
  {
    ExAcquireResourceSharedLite((PERESOURCE)(v7 + 816), 1u);
    v33 = *(unsigned __int16 **)(v7 + 1024);
    v34 = *(_QWORD *)&(*a2)[8].BaseMcb.PoolType;
    if ( (v33[3] & 1) != 0 )
      v35 = (__int64)v33 + (*(_DWORD *)(v34 + 4) - 1) * (unsigned int)*v33 + 24;
    else
      v35 = (__int64)v33 + *(unsigned int *)(v34 + 4);
    *(_QWORD *)(*(_QWORD *)(v35 + 32) + 24LL) = 0LL;
    v36 = *a2;
    if ( (*a2)[8].GuardedMutex )
    {
      *(_BYTE *)(*(_QWORD *)(v35 + 32) + 20LL) = 1;
      v36 = *a2;
    }
    v36[8].GuardedMutex = 0LL;
    ExReleaseResourceLite((PERESOURCE)(v7 + 816));
    v10 = *a2;
  }
  NtfsUninitializeNtfsMcb((__int64)&v10[12]);
  if ( GuardedMutex != 1798 )
    FsRtlUninitializeOplock(&(*a2)[2].BaseMcb.Mapping);
  if ( GuardedMutex == 1797 )
  {
    v12 = *a2;
    v13 = *(FILE_LOCK **)&(*a2)[17].BaseMcb.MaximumPairCount;
    if ( v13 )
    {
      FsRtlFreeFileLock(v13);
      v12 = *a2;
    }
    v14 = *(void **)&v12[18].BaseMcb.MaximumPairCount;
    if ( v14 )
    {
      ExFreePoolWithTag(v14, 0);
      *(_QWORD *)&(*a2)[18].BaseMcb.MaximumPairCount = 0LL;
    }
  }
  else if ( GuardedMutex == 1798 )
  {
    FsRtlUninitializeLargeMcb(*a2 + 19);
    FsRtlUninitializeLargeMcb(*a2 + 20);
  }
  else
  {
    while ( 1 )
    {
      v27 = *a2;
      v28 = *a2 + 19;
      v29 = &v28->GuardedMutex->Count;
      if ( (LARGE_MCB *)v28->GuardedMutex == v28 )
        break;
      v42 = v29 - 1;
      NtfsFullDeleteLcb((__int64)v27, v29[2], (PVOID *)&v42);
    }
    Mapping = v27[19].BaseMcb.Mapping;
    if ( Mapping )
    {
      v27[19].BaseMcb.Mapping = 0LL;
      *(_DWORD *)&v27[19].BaseMcb.PoolType = 0;
      ExFreePoolWithTag(Mapping, 0);
      v27 = *a2;
    }
    v31 = (PNOTIFY_SYNC *)&v27[23];
    if ( *v31 )
      FsRtlNotifyUninitializeSync(v31);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v4 + 96) + 8LL));
    for ( i = *(_QWORD **)(v4 + 40); i != (_QWORD *)(v4 + 40); i = (_QWORD *)*i )
      i[10] = 0LL;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v4 + 96) + 8LL));
  }
  NtfsDeleteEncryptionContext((__int64)*a2);
  v15 = (__int64)*a2;
  v16 = (*a2)[15].GuardedMutex;
  if ( v16 )
  {
    *(_QWORD *)&v16[1].Event.Header.Lock = 0LL;
    v15 = (__int64)*a2;
  }
  v17 = NtfsAddStructToRollbackList(a1, 1830LL, v15, 0LL);
  if ( v17 )
    NtfsProcessRollbackStruct(v18, v17, 16LL);
  v19 = *(_QWORD *)(a1 + 104);
  if ( a1 != v19 )
  {
    v38 = NtfsAddStructToRollbackList(v19, 1830LL, *a2, 0LL);
    if ( v38 )
      NtfsProcessRollbackStruct(v39, v38, 16LL);
  }
  v20 = (__int64)*a2;
  if ( (BYTE6((*a2)->GuardedMutex) & 2) != 0 )
  {
    FsRtlTeardownPerStreamContexts((PFSRTL_ADVANCED_FCB_HEADER)*a2);
    v20 = (__int64)*a2;
  }
  v21 = *(_QWORD *)(v20 + 48);
  if ( v21 != *(_QWORD *)(*(_QWORD *)(v20 + 168) + 96LL) + 8LL && v21 )
  {
    ExFreeToNPagedLookasideList(&NtfsFastMutexNonpagedLookasideList, *(PVOID *)(v20 + 48));
    v20 = (__int64)*a2;
  }
  v22 = *(_QWORD *)(v20 + 272);
  if ( v22 )
  {
    FsLibUninitializeRangeLock((_QWORD **)(v22 + 48));
    v23 = *(_DWORD **)&(*a2)[8].BaseMcb.PoolType;
    if ( (v23[17] & 1) != 0 )
      *(_WORD *)v23 = 0;
    else
      ExFreeToNPagedLookasideList(&NtfsScbNonpagedLookasideList, v23);
  }
  NtfsFreeScbAttributeName((wchar_t *)(*a2)[8].GuardedMutex);
  v24 = (__int64)*a2;
  if ( (*(_DWORD *)&(*a2)[15].BaseMcb.PoolType & 0x8000) != 0 )
  {
    ExFreePoolWithTag(*(PVOID *)(v24 + 656), 0);
    v24 = (__int64)*a2;
  }
  v25 = *(_QWORD *)(v24 + 512);
  if ( v25 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v25 + 64) + 128LL), 1u);
    TxfDereferenceTxfScb((*a2)[16].GuardedMutex);
    v24 = (__int64)*a2;
  }
  if ( (*(_DWORD *)(v24 + 496) & 0x10) != 0 || GuardedMutex == 1798 )
    goto LABEL_53;
  v26 = v24;
  if ( GuardedMutex == 1797 && *(_QWORD *)(v24 + 576) )
  {
    NtfsDeleteReservedBitmap(v24);
    v26 = (__int64)*a2;
  }
  if ( v26 != *(_QWORD *)(v26 + 168) + 336LL )
  {
    v37 = *(_WORD *)v26;
    *(_WORD *)v26 = 0;
    v24 = (__int64)*a2;
    if ( v37 == 1797 )
    {
      ExFreeToNPagedLookasideList(&NtfsScbDataLookasideList, *a2);
      goto LABEL_35;
    }
LABEL_53:
    ExFreePoolWithTag((PVOID)v24, 0);
    goto LABEL_35;
  }
  *(_WORD *)v26 = 0;
LABEL_35:
  *a2 = 0LL;
}
