/*
 * XREFs of NtfsDeleteScb @ 0x1C00F8C80
 * Callers:
 *     NtfsRemoveScb @ 0x1C00F8A00 (NtfsRemoveScb.c)
 *     NtfsDeleteVcb @ 0x1C013490C (NtfsDeleteVcb.c)
 *     NtfsPerformHotFix @ 0x1C01D1A30 (NtfsPerformHotFix.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C020F958 (NtfsProcessRepairVerbFRSAllocate.c)
 *     TxfCreateBackupFileInternal @ 0x1C0223680 (TxfCreateBackupFileInternal.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0005638 (NtfsGetNextChildScb.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtfsFreeScbAttributeName @ 0x1C0014B78 (NtfsFreeScbAttributeName.c)
 *     FsLibUninitializeRangeLock @ 0x1C0014BC0 (FsLibUninitializeRangeLock.c)
 *     NtfsDeleteEncryptionContext @ 0x1C0014BFC (NtfsDeleteEncryptionContext.c)
 *     NtfsUninitializeNtfsMcb @ 0x1C0014C34 (NtfsUninitializeNtfsMcb.c)
 *     NtfsProcessRollbackStruct @ 0x1C00D4770 (NtfsProcessRollbackStruct.c)
 *     NtfsDeleteNormalizedName @ 0x1C00F7BC8 (NtfsDeleteNormalizedName.c)
 *     NtfsFullDeleteLcb @ 0x1C00F7D30 (NtfsFullDeleteLcb.c)
 *     NtfsAddStructToRollbackList @ 0x1C00F9170 (NtfsAddStructToRollbackList.c)
 *     NtfsDeleteReservedBitmap @ 0x1C012FC64 (NtfsDeleteReservedBitmap.c)
 *     TxfDereferenceTxfScb @ 0x1C013BC0C (TxfDereferenceTxfScb.c)
 *     NtfsUninitializeRecordAllocation @ 0x1C014C5D4 (NtfsUninitializeRecordAllocation.c)
 */

void __fastcall NtfsDeleteScb(__int64 a1, LARGE_MCB **a2)
{
  __int64 v4; // rsi
  __int64 p_Mapping; // rax
  __int64 v6; // r8
  __int64 v7; // rbp
  _QWORD *p_Count; // rdx
  __int16 GuardedMutex; // r15
  __int64 v10; // rdx
  _QWORD *NextChildScb; // rdi
  __int64 v12; // r8
  __int64 v13; // r9
  LARGE_MCB *v14; // rcx
  __int64 v15; // rax
  unsigned __int16 *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  LARGE_MCB *v19; // rax
  LARGE_MCB *v20; // rax
  FILE_LOCK *v21; // rcx
  void *v22; // rcx
  LARGE_MCB *v23; // rcx
  LARGE_MCB *v24; // rax
  _QWORD *v25; // rdx
  PNOTIFY_SYNC *v26; // rcx
  _QWORD *i; // rax
  __int64 v28; // r8
  PKGUARDED_MUTEX v29; // rax
  __int16 *v30; // rax
  __int64 v31; // rcx
  __int16 *v32; // rax
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // rcx
  _DWORD *v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rdx
  __int16 v40; // ax
  _QWORD *v41; // [rsp+58h] [rbp+10h] BYREF

  v4 = *(_QWORD *)&(*a2)[5].BaseMcb.MaximumPairCount;
  p_Mapping = (__int64)&(*a2)[4].BaseMcb.Mapping;
  v6 = *(_QWORD *)p_Mapping;
  v7 = *(_QWORD *)(v4 + 96);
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
  if ( *(_DWORD *)&(*a2)[7].BaseMcb.PoolType == 176 && (*(_DWORD *)(v4 + 176) & 0x10000000) != 0 )
  {
    NextChildScb = NtfsGetNextChildScb(v4, 0LL, 1);
    if ( NextChildScb )
    {
      while ( *((_DWORD *)NextChildScb + 60) != 160 )
      {
        NextChildScb = NtfsGetNextChildScb(v4, (__int64)NextChildScb, 1);
        if ( !NextChildScb )
          goto LABEL_10;
      }
      NtfsUninitializeRecordAllocation(NextChildScb + 70, v10, v12, v13);
      *((_BYTE *)NextChildScb + 710) = 0;
    }
  }
LABEL_10:
  v14 = *a2;
  v15 = *(_QWORD *)&(*a2)[8].BaseMcb.PoolType;
  if ( v15 && *(_DWORD *)(v15 + 4) )
  {
    ExAcquireResourceSharedLite((PERESOURCE)(v7 + 816), 1u);
    v16 = *(unsigned __int16 **)(v7 + 1024);
    v17 = *(_QWORD *)&(*a2)[8].BaseMcb.PoolType;
    if ( (v16[3] & 1) != 0 )
      v18 = (__int64)v16 + (*(_DWORD *)(v17 + 4) - 1) * (unsigned int)*v16 + 24;
    else
      v18 = (__int64)v16 + *(unsigned int *)(v17 + 4);
    *(_QWORD *)(*(_QWORD *)(v18 + 32) + 24LL) = 0LL;
    v19 = *a2;
    if ( (*a2)[8].GuardedMutex )
    {
      *(_BYTE *)(*(_QWORD *)(v18 + 32) + 20LL) = 1;
      v19 = *a2;
    }
    v19[8].GuardedMutex = 0LL;
    ExReleaseResourceLite((PERESOURCE)(v7 + 816));
    v14 = *a2;
  }
  NtfsUninitializeNtfsMcb((__int64)&v14[12]);
  if ( GuardedMutex != 1798 )
    FsRtlUninitializeOplock(&(*a2)[2].BaseMcb.Mapping);
  if ( GuardedMutex == 1797 )
  {
    v20 = *a2;
    v21 = *(FILE_LOCK **)&(*a2)[17].BaseMcb.MaximumPairCount;
    if ( v21 )
    {
      FsRtlFreeFileLock(v21);
      v20 = *a2;
    }
    v22 = *(void **)&v20[18].BaseMcb.MaximumPairCount;
    if ( v22 )
    {
      ExFreePoolWithTag(v22, 0);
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
      v23 = *a2;
      v24 = *a2 + 19;
      v25 = &v24->GuardedMutex->Count;
      if ( (LARGE_MCB *)v24->GuardedMutex == v24 )
        break;
      v41 = v25 - 1;
      NtfsFullDeleteLcb((__int64)v23, v25[2], (__int64 *)&v41);
    }
    if ( v23[19].BaseMcb.Mapping )
    {
      NtfsDeleteNormalizedName((__int64)v23);
      v23 = *a2;
    }
    v26 = (PNOTIFY_SYNC *)&v23[23];
    if ( *v26 )
      FsRtlNotifyUninitializeSync(v26);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v4 + 104) + 8LL));
    for ( i = *(_QWORD **)(v4 + 48); i != (_QWORD *)(v4 + 48); i = (_QWORD *)*i )
      i[10] = 0LL;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v4 + 104) + 8LL));
  }
  NtfsDeleteEncryptionContext((__int64)*a2);
  v28 = (__int64)*a2;
  v29 = (*a2)[15].GuardedMutex;
  if ( v29 )
  {
    *(_QWORD *)&v29[1].Event.Header.Lock = 0LL;
    v28 = (__int64)*a2;
  }
  v30 = (__int16 *)NtfsAddStructToRollbackList(a1, 1830LL, v28, 0LL);
  if ( v30 )
    NtfsProcessRollbackStruct(a1, v30, 16);
  v31 = *(_QWORD *)(a1 + 104);
  if ( a1 != v31 )
  {
    v32 = (__int16 *)NtfsAddStructToRollbackList(v31, 1830LL, *a2, 0LL);
    if ( v32 )
      NtfsProcessRollbackStruct(*(_QWORD *)(a1 + 104), v32, 16);
  }
  v33 = (__int64)*a2;
  if ( (BYTE6((*a2)->GuardedMutex) & 2) != 0 )
  {
    FsRtlTeardownPerStreamContexts((PFSRTL_ADVANCED_FCB_HEADER)*a2);
    v33 = (__int64)*a2;
  }
  v34 = *(_QWORD *)(v33 + 48);
  if ( v34 != *(_QWORD *)(*(_QWORD *)(v33 + 168) + 104LL) + 8LL && v34 )
  {
    ExFreeToNPagedLookasideList(&NtfsFastMutexNonpagedLookasideList, *(PVOID *)(v33 + 48));
    v33 = (__int64)*a2;
  }
  v35 = *(_QWORD *)(v33 + 272);
  if ( v35 )
  {
    FsLibUninitializeRangeLock((_QWORD **)(v35 + 48));
    v36 = *(_DWORD **)&(*a2)[8].BaseMcb.PoolType;
    if ( (v36[17] & 1) != 0 )
      *(_WORD *)v36 = 0;
    else
      ExFreeToNPagedLookasideList(&NtfsScbNonpagedLookasideList, v36);
  }
  NtfsFreeScbAttributeName((wchar_t *)(*a2)[8].GuardedMutex);
  v37 = (__int64)*a2;
  if ( (*(_DWORD *)&(*a2)[15].BaseMcb.PoolType & 0x8000) != 0 )
  {
    ExFreePoolWithTag(*(PVOID *)(v37 + 656), 0);
    v37 = (__int64)*a2;
  }
  v38 = *(_QWORD *)(v37 + 512);
  if ( v38 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v38 + 64) + 136LL), 1u);
    TxfDereferenceTxfScb((*a2)[16].GuardedMutex);
    v37 = (__int64)*a2;
  }
  if ( (*(_DWORD *)(v37 + 496) & 0x10) != 0 || GuardedMutex == 1798 )
    goto LABEL_65;
  v39 = v37;
  if ( GuardedMutex == 1797 && *(_QWORD *)(v37 + 576) )
  {
    NtfsDeleteReservedBitmap(v37);
    v39 = (__int64)*a2;
  }
  if ( v39 != *(_QWORD *)(v39 + 168) + 352LL )
  {
    v40 = *(_WORD *)v39;
    *(_WORD *)v39 = 0;
    v37 = (__int64)*a2;
    if ( v40 == 1797 )
    {
      ExFreeToNPagedLookasideList(&NtfsScbDataLookasideList, *a2);
      goto LABEL_66;
    }
LABEL_65:
    ExFreePoolWithTag((PVOID)v37, 0);
    goto LABEL_66;
  }
  *(_WORD *)v39 = 0;
LABEL_66:
  *a2 = 0LL;
}
