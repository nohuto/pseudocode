/*
 * XREFs of NtfsDeleteScb @ 0x1C00EEC90
 * Callers:
 *     NtfsRemoveScb @ 0x1C00EF688 (NtfsRemoveScb.c)
 *     NtfsDeleteVcb @ 0x1C014F008 (NtfsDeleteVcb.c)
 *     NtfsPerformHotFix @ 0x1C01E40A0 (NtfsPerformHotFix.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C021C564 (NtfsProcessRepairVerbFRSAllocate.c)
 *     TxfCreateBackupFileInternal @ 0x1C022E74C (TxfCreateBackupFileInternal.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0003604 (NtfsGetNextChildScb.c)
 *     NtfsFreeScbAttributeName @ 0x1C0014A00 (NtfsFreeScbAttributeName.c)
 *     FsLibUninitializeRangeLock @ 0x1C0014A48 (FsLibUninitializeRangeLock.c)
 *     NtfsDeleteEncryptionContext @ 0x1C0014A84 (NtfsDeleteEncryptionContext.c)
 *     NtfsUninitializeNtfsMcb @ 0x1C0014AC4 (NtfsUninitializeNtfsMcb.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001553C (ExFreeToNPagedLookasideList.c)
 *     WPP_SF_qDqZ @ 0x1C0048618 (WPP_SF_qDqZ.c)
 *     NtfsRemoveHashEntry @ 0x1C00CAE18 (NtfsRemoveHashEntry.c)
 *     TxfDereferenceTxfScb @ 0x1C00DF0BC (TxfDereferenceTxfScb.c)
 *     NtfsAddStructToRollbackList @ 0x1C00EFF50 (NtfsAddStructToRollbackList.c)
 *     NtfsFullDeleteLcb @ 0x1C00F1020 (NtfsFullDeleteLcb.c)
 *     NtfsProcessRollbackStruct @ 0x1C0117AE0 (NtfsProcessRollbackStruct.c)
 *     NtfsDeleteReservedBitmap @ 0x1C014D3A0 (NtfsDeleteReservedBitmap.c)
 *     NtfsUninitializeRecordAllocation @ 0x1C0159EEC (NtfsUninitializeRecordAllocation.c)
 */

void __fastcall NtfsDeleteScb(__int64 a1, LARGE_MCB **a2)
{
  __int64 v4; // r14
  __int64 p_Mapping; // rax
  __int64 v6; // r8
  __int64 v7; // rbp
  _QWORD *p_Count; // rdx
  __int16 GuardedMutex; // di
  LARGE_MCB *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  LARGE_MCB *v13; // rax
  FILE_LOCK *v14; // rcx
  void *v15; // rcx
  __int64 v16; // r8
  PKGUARDED_MUTEX v17; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rcx
  _DWORD *v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdx
  LARGE_MCB *v28; // rbp
  LARGE_MCB *v29; // rdx
  USHORT *p_PoolType; // r12
  BASE_MCB *p_BaseMcb; // r13
  _WORD *v32; // rax
  _QWORD *v33; // rcx
  __int64 v34; // r15
  __int64 v35; // rax
  int v36; // r13d
  _DWORD *v37; // r12
  unsigned __int64 v38; // rax
  __int16 v39; // r13
  __int64 v40; // rax
  __int64 v41; // rcx
  _QWORD *v42; // rdx
  _QWORD **v43; // r13
  _QWORD *v44; // rcx
  unsigned int v45; // ebp
  int v46; // eax
  bool v47; // cc
  __int64 v48; // r8
  PVOID Mapping; // rcx
  _QWORD *i; // rax
  __int16 v51; // ax
  unsigned __int16 *v52; // rdx
  __int64 v53; // r8
  __int64 v54; // rcx
  LARGE_MCB *v55; // rax
  __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // r15
  _QWORD *NextChildScb; // rax
  __int64 v60; // r13
  LARGE_MCB *v61; // rax
  LARGE_MCB *v62; // [rsp+40h] [rbp-48h]
  __int64 v63; // [rsp+48h] [rbp-40h]
  PVOID *v64; // [rsp+98h] [rbp+10h] BYREF
  unsigned int v65; // [rsp+A0h] [rbp+18h]
  _QWORD *v66; // [rsp+A8h] [rbp+20h]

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
    v58 = 0LL;
    while ( 1 )
    {
      NextChildScb = NtfsGetNextChildScb(v4, v58, 1);
      v58 = (__int64)NextChildScb;
      if ( !NextChildScb )
        break;
      if ( *((_DWORD *)NextChildScb + 60) == 160 )
      {
        NtfsUninitializeRecordAllocation(NextChildScb + 70);
        *(_BYTE *)(v58 + 710) = 0;
        break;
      }
    }
  }
  v10 = *a2;
  v11 = *(_QWORD *)&(*a2)[8].BaseMcb.PoolType;
  if ( v11 && *(_DWORD *)(v11 + 4) )
  {
    ExAcquireResourceSharedLite((PERESOURCE)(v7 + 824), 1u);
    v52 = *(unsigned __int16 **)(v7 + 1032);
    v53 = *(unsigned int *)(*(_QWORD *)&(*a2)[8].BaseMcb.PoolType + 4LL);
    if ( (v52[3] & 1) != 0 )
      v54 = (__int64)v52 + ((_DWORD)v53 - 1) * (unsigned int)*v52 + 24;
    else
      v54 = (__int64)v52 + v53;
    *(_QWORD *)(*(_QWORD *)(v54 + 32) + 24LL) = 0LL;
    v55 = *a2;
    if ( (*a2)[8].GuardedMutex )
    {
      *(_BYTE *)(*(_QWORD *)(v54 + 32) + 20LL) = 1;
      v55 = *a2;
    }
    v55[8].GuardedMutex = 0LL;
    ExReleaseResourceLite((PERESOURCE)(v7 + 824));
    v10 = *a2;
  }
  NtfsUninitializeNtfsMcb((__int64)&v10[12]);
  if ( GuardedMutex != 1798 )
    FsRtlUninitializeOplock(&(*a2)[2].BaseMcb.Mapping);
  if ( GuardedMutex == 1797 )
  {
    v13 = *a2;
    v14 = *(FILE_LOCK **)&(*a2)[17].BaseMcb.MaximumPairCount;
    if ( v14 )
    {
      FsRtlFreeFileLock(v14);
      v13 = *a2;
    }
    v15 = *(void **)&v13[18].BaseMcb.MaximumPairCount;
    if ( v15 )
    {
      ExFreePoolWithTag(v15, 0);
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
      v28 = *a2;
      v62 = *a2;
      v29 = (LARGE_MCB *)(*a2)[19].GuardedMutex;
      if ( v29 == &(*a2)[19] )
        break;
      v64 = &v29[-1].BaseMcb.Mapping;
      NtfsFullDeleteLcb(0LL, *(_QWORD *)&v29->BaseMcb.PoolType, &v64);
    }
    if ( v28[19].BaseMcb.Mapping )
    {
      p_PoolType = &v28[4].BaseMcb.PoolType;
      p_BaseMcb = &v28[3].BaseMcb;
      FsRtlAcquireHeaderMutex(&v28[3].BaseMcb, &v28[4].BaseMcb.PoolType);
      v32 = v28[19].GuardedMutex;
      if ( v32 != (_WORD *)&v28[19] )
      {
        v60 = (__int64)(v32 - 4);
        do
        {
          if ( (*(_DWORD *)(v60 + 4) & 0x20) != 0 )
          {
            NtfsRemoveHashEntry(
              a1,
              (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v60 + 48) + 96LL) + 4904LL),
              *(_DWORD *)(v60 + 184),
              v60);
            *(_DWORD *)(v60 + 4) &= ~0x20u;
            *(_DWORD *)(v60 + 184) = 0;
          }
          v61 = *(LARGE_MCB **)(v60 + 8);
          v60 = (__int64)&v61[-1].BaseMcb.Mapping;
        }
        while ( v61 != &v28[19] );
        p_BaseMcb = &v28[3].BaseMcb;
      }
      if ( LOWORD(v28->GuardedMutex) != 1796 )
      {
        v33 = (_QWORD *)(*(_QWORD *)&v28[5].BaseMcb.MaximumPairCount + 48LL);
        if ( (_QWORD *)*v33 != v33 )
        {
          v34 = *v33 - 56LL;
          do
          {
            if ( (*(_DWORD *)(v34 + 4) & 0x20) != 0 )
            {
              v35 = *(_QWORD *)(v34 + 48);
              v36 = *(_DWORD *)(v34 + 184);
              LODWORD(v64) = v36;
              v65 = 0;
              v37 = (_DWORD *)(*(_QWORD *)(v35 + 96) + 4904LL);
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
              {
                WPP_SF_qDqZ(*((_QWORD *)WPP_GLOBAL_Control + 3));
              }
              ExAcquirePushLockSharedEx(v37 + 4, 0LL);
              v38 = v36 & (unsigned int)(*v37 - 1);
              if ( (unsigned int)v38 < v37[1] )
                v38 = v36 & (unsigned int)(2 * *v37 - 1);
              v39 = v38;
              v40 = (v38 >> 10) + 3;
              v41 = *(_QWORD *)&v37[2 * v40];
              v66 = &v37[2 * v40];
              v63 = 16LL * (v39 & 0x3FF);
              ExAcquirePushLockExclusiveEx(v63 + v41 + 8, 0LL);
              v42 = v66;
              v43 = (_QWORD **)(*v66 + v63);
              v44 = *v43;
              if ( *v43 )
              {
                v45 = v65;
                v46 = (int)v64;
                do
                {
                  if ( *((_DWORD *)v44 + 4) == v46 && v44[1] == v34 )
                  {
                    *v43 = (_QWORD *)*v44;
                    ExFreePoolWithTag(v44, 0);
                    v46 = (int)v64;
                  }
                  else
                  {
                    v43 = (_QWORD **)v44;
                    ++v45;
                  }
                  v44 = *v43;
                }
                while ( *v43 );
                v47 = v45 <= 5;
                v28 = v62;
                if ( v47 || v37[2] )
                {
                  v42 = v66;
                }
                else
                {
                  v42 = v66;
                  if ( *v37 < 0x8000u )
                    v37[2] = 1;
                }
              }
              ExReleasePushLockEx(v63 + 8 + *v42, 0LL);
              ExReleasePushLockEx(v37 + 4, 0LL);
              *(_DWORD *)(v34 + 4) &= ~0x20u;
              *(_DWORD *)(v34 + 184) = 0;
            }
            v48 = *(_QWORD *)(v34 + 56);
            v34 = v48 - 56;
          }
          while ( v48 != *(_QWORD *)&v28[5].BaseMcb.MaximumPairCount + 48LL );
          p_PoolType = &v28[4].BaseMcb.PoolType;
          p_BaseMcb = &v28[3].BaseMcb;
        }
      }
      FsRtlReleaseHeaderMutex(p_BaseMcb, p_PoolType);
      Mapping = v28[19].BaseMcb.Mapping;
      v28[19].BaseMcb.Mapping = 0LL;
      *(_DWORD *)&v28[19].BaseMcb.PoolType = 0;
      LODWORD(v28[20].GuardedMutex) = 0;
      ExFreePoolWithTag(Mapping, 0);
      v28 = *a2;
    }
    if ( v28[23].GuardedMutex )
      FsRtlNotifyUninitializeSync((PNOTIFY_SYNC *)&v28[23]);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v4 + 104) + 8LL));
    for ( i = *(_QWORD **)(v4 + 48); i != (_QWORD *)(v4 + 48); i = (_QWORD *)*i )
      i[10] = 0LL;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v4 + 104) + 8LL));
  }
  NtfsDeleteEncryptionContext((__int64)*a2, v12);
  v16 = (__int64)*a2;
  v17 = (*a2)[15].GuardedMutex;
  if ( v17 )
  {
    *(_QWORD *)&v17[1].Event.Header.Lock = 0LL;
    v16 = (__int64)*a2;
  }
  v18 = NtfsAddStructToRollbackList(a1, 1830LL, v16, 0LL);
  if ( v18 )
    NtfsProcessRollbackStruct(v19, v18, 16LL);
  v20 = *(_QWORD *)(a1 + 136);
  if ( a1 != v20 )
  {
    v56 = NtfsAddStructToRollbackList(v20, 1830LL, *a2, 0LL);
    if ( v56 )
      NtfsProcessRollbackStruct(v57, v56, 16LL);
  }
  v21 = (__int64)*a2;
  if ( (BYTE6((*a2)->GuardedMutex) & 2) != 0 )
  {
    FsRtlTeardownPerStreamContexts((PFSRTL_ADVANCED_FCB_HEADER)*a2);
    v21 = (__int64)*a2;
  }
  v22 = *(_QWORD *)(v21 + 48);
  if ( v22 != *(_QWORD *)(*(_QWORD *)(v21 + 168) + 104LL) + 8LL && v22 )
  {
    ExFreeToNPagedLookasideList(&NtfsFastMutexNonpagedLookasideList, *(PVOID *)(v21 + 48));
    v21 = (__int64)*a2;
  }
  v23 = *(_QWORD *)(v21 + 272);
  if ( v23 )
  {
    FsLibUninitializeRangeLock((_QWORD **)(v23 + 48));
    v24 = *(_DWORD **)&(*a2)[8].BaseMcb.PoolType;
    if ( (v24[17] & 1) != 0 )
      *(_WORD *)v24 = 0;
    else
      ExFreeToNPagedLookasideList(&NtfsScbNonpagedLookasideList, v24);
  }
  NtfsFreeScbAttributeName((wchar_t *)(*a2)[8].GuardedMutex);
  v25 = (__int64)*a2;
  if ( (*(_DWORD *)&(*a2)[15].BaseMcb.PoolType & 0x8000) != 0 )
  {
    ExFreePoolWithTag(*(PVOID *)(v25 + 656), 0);
    v25 = (__int64)*a2;
  }
  v26 = *(_QWORD *)(v25 + 512);
  if ( v26 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v26 + 64) + 136LL), 1u);
    TxfDereferenceTxfScb(&(*a2)[16].GuardedMutex->Count, 1);
    v25 = (__int64)*a2;
  }
  if ( (*(_DWORD *)(v25 + 496) & 0x10) != 0 || GuardedMutex == 1798 )
    goto LABEL_74;
  v27 = v25;
  if ( GuardedMutex == 1797 && *(_QWORD *)(v25 + 576) )
  {
    NtfsDeleteReservedBitmap(v25, v25);
    v27 = (__int64)*a2;
  }
  if ( v27 != *(_QWORD *)(v27 + 168) + 352LL )
  {
    v51 = *(_WORD *)v27;
    *(_WORD *)v27 = 0;
    v25 = (__int64)*a2;
    if ( v51 == 1797 )
    {
      ExFreeToNPagedLookasideList(&NtfsScbDataLookasideList, *a2);
      goto LABEL_35;
    }
LABEL_74:
    ExFreePoolWithTag((PVOID)v25, 0);
    goto LABEL_35;
  }
  *(_WORD *)v27 = 0;
LABEL_35:
  *a2 = 0LL;
}
