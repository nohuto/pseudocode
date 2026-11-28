/*
 * XREFs of NtfsFilterCallbackAcquireForCreateSection @ 0x1C00B2BB0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsEnforceReservation @ 0x1C0001874 (NtfsEnforceReservation.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0001994 (NtfsUnlockFsRtlHeader.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C00156A4 (NtfsAcquirePagingResourceShared.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C0019E70 (NtfsInitializeLocalIrpContext.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C0019FC0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A2D0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00B3B48 (NtfsGetPurgeKernelEAState.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfSynchronize @ 0x1C013BB1C (TxfSynchronize.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01D8BB8 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCleanCheckpoint @ 0x1C01D8D44 (NtfsCleanCheckpoint.c)
 */

__int64 __fastcall NtfsFilterCallbackAcquireForCreateSection(__int64 a1)
{
  int v1; // eax
  __int64 v3; // rsi
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // r8
  _DWORD *v7; // r12
  ULONG_PTR v8; // rdi
  void *v9; // rsp
  __int64 v10; // rcx
  int v11; // r14d
  __int64 v12; // rcx
  int v13; // edx
  __int64 v14; // rdi
  BOOLEAN v15; // si
  _DWORD *v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rax
  struct _ERESOURCE *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rax
  int v31; // eax
  _DWORD *v32; // r8
  unsigned int v33; // ebx
  int v35; // edx
  struct _ERESOURCE *v36; // rcx
  unsigned int v37; // ebx
  _BYTE v38[12]; // [rsp+20h] [rbp-270h] BYREF
  int v39; // [rsp+2Ch] [rbp-264h]
  __int64 v40; // [rsp+60h] [rbp-230h]
  _BYTE v41[48]; // [rsp+260h] [rbp-30h] BYREF
  unsigned __int8 v42; // [rsp+290h] [rbp+0h]
  char v43; // [rsp+291h] [rbp+1h]
  char v44; // [rsp+292h] [rbp+2h]
  char v45; // [rsp+293h] [rbp+3h]
  char v46; // [rsp+294h] [rbp+4h]
  int v47; // [rsp+298h] [rbp+8h]
  int v48; // [rsp+29Ch] [rbp+Ch]
  unsigned int v49; // [rsp+2A0h] [rbp+10h]
  __int64 v50; // [rsp+2A8h] [rbp+18h]
  __int64 v51; // [rsp+2B0h] [rbp+20h]
  ULONG_PTR BugCheckParameter2; // [rsp+2B8h] [rbp+28h]
  __int64 v53; // [rsp+2C0h] [rbp+30h]
  __int64 v54; // [rsp+2C8h] [rbp+38h]
  __int64 v55; // [rsp+2D0h] [rbp+40h]
  __int64 v56; // [rsp+2D8h] [rbp+48h]
  __int64 v57; // [rsp+2E0h] [rbp+50h]
  _DWORD *v58; // [rsp+2E8h] [rbp+58h]
  __int64 v59; // [rsp+2F8h] [rbp+68h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+308h] [rbp+78h] BYREF

  v49 = 294;
  LOBYTE(v1) = 0;
  v48 = v1;
  v42 = 0;
  v46 = 0;
  v45 = 0;
  v43 = 0;
  v44 = 0;
  v54 = *(_QWORD *)(a1 + 16);
  v59 = v54;
  v3 = v54;
  v51 = v54;
  v53 = *(_QWORD *)(v54 + 24);
  v55 = v53;
  v4 = v53;
  v56 = v53;
  v5 = *(_QWORD *)(v54 + 32);
  v6 = *(_QWORD *)(v53 + 168);
  v50 = v6;
  v57 = v6;
  v7 = *(_DWORD **)(v53 + 176);
  v58 = v7;
  if ( v5 && (*(_DWORD *)(v5 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225895LL, 1904452LL);
    return 3221225895LL;
  }
  if ( *(_DWORD *)(a1 + 24) == 1 )
  {
    if ( (v7[1] & 0x2000000) != 0 && (*(_DWORD *)(a1 + 28) & 0x44) != 0 && (v7[6] & 0x40000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 1904474LL);
      return 3221225634LL;
    }
    v35 = *(_DWORD *)(v53 + 184);
    if ( (v35 & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221227536LL, 1904494LL);
      return 3221227536LL;
    }
    if ( *(_DWORD *)(v53 + 500) == 3 && *(_DWORD *)(v53 + 240) == 128 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226659LL, 1904503LL);
      return 3221226659LL;
    }
    if ( (v7[6] & 0x40000) != 0
      && (*(_DWORD *)(v6 + 4) & 0x100) == 0
      && (*(_DWORD *)(v53 + 496) & 0x20) == 0
      && ((*(_WORD *)(v53 + 444) & 0xC0FF) != 0 || (v35 & 8) != 0)
      && *(_DWORD *)(v53 + 240) == 128
      && !*(_DWORD *)(v53 + 432) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 1904533LL);
      return 3221226650LL;
    }
  }
  memset(v41, 0, 0x28uLL);
  v8 = NtfsInitializeTopLevelIrp((__int64)v41, 0, 0);
  v9 = alloca(576LL);
  BugCheckParameter2 = (ULONG_PTR)v38;
  NtfsInitializeLocalIrpContext(0LL, (__int64)v38);
  NtfsUpdateIrpContextWithTopLevel((__int64)v38, v8);
  v10 = *(_QWORD *)(*(_QWORD *)(v4 + 168) + 88LL);
  v40 = v10;
  if ( v10 && (*(_DWORD *)(v10 + 24) & 0x20000) != 0 )
    v39 |= 0x100000u;
  else
    v39 &= ~0x100000u;
  KeEnterCriticalRegion();
  v11 = 0;
  while ( 1 )
  {
    if ( v43 )
    {
      if ( *(_WORD *)v4 == 1794 )
        v25 = (struct _ERESOURCE *)(*(_QWORD *)(v4 + 96) + 64LL);
      else
        v25 = *(struct _ERESOURCE **)(v4 + 8);
      ExReleaseResourceLite(v25);
      v43 = 0;
      *(_QWORD *)(v4 + 504) = 0LL;
    }
    if ( v44 )
    {
      NtfsUnlockFsRtlHeader(0LL, v4);
      v44 = 0;
    }
    if ( v45 )
    {
      v26 = v4;
      if ( *(_WORD *)v4 != 1794 )
        v26 = *(_QWORD *)(v4 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v26 + 104));
      v45 = 0;
    }
    if ( v11 == -1073741432 )
    {
      NtfsCheckpointForLogFileFull(v38);
    }
    else if ( v11 != -1073741608 )
    {
      goto LABEL_14;
    }
    if ( v38 )
      NtfsPreRequestProcessingExtend((__int64)v38, v11);
LABEL_14:
    v11 = 0;
    v47 = 0;
    if ( *(_QWORD *)(v4 + 16) )
      break;
LABEL_32:
    v16 = *(_DWORD **)(a1 + 32);
    if ( v16 && *v16 >= 0x10u )
    {
      v16[3] = 0;
      if ( *(_DWORD *)(v4 + 240) == 128 && *(_BYTE *)(v4 + 444) )
        v16[3] = *(_DWORD *)(v4 + 436);
      if ( (*(_DWORD *)(v4 + 184) & 0x20000) != 0 && *(_DWORD *)(a1 + 24) == 1 )
      {
        v16[2] |= 2u;
        if ( (*(_DWORD *)(a1 + 28) & 0x44) != 0 )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v50 + 96) + 8LL));
          v28 = v50;
          v29 = *(_QWORD *)(v50 + 272);
          if ( v29 )
          {
            v30 = *(_QWORD *)(v29 + 48);
            if ( v30 )
            {
              *(_DWORD *)(v30 + 144) |= 2u;
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v28 + 272) + 48LL) + 144LL) &= ~1u;
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v28 + 272) + 48LL) + 136LL) = 0LL;
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v28 + 272) + 48LL) + 144LL) &= ~4u;
            }
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v28 + 96) + 8LL));
          NtfsPostUsnChangeWithOverrideOption((unsigned int)v38, v4, 1, 0, 0LL, 0LL, 0LL);
          *(_DWORD *)(v3 + 80) |= 0x1000u;
          v31 = *(_DWORD *)(v3 + 80);
        }
        else
        {
          v31 = *(_DWORD *)(v54 + 80);
        }
        *(_DWORD *)(v3 + 80) = v31 | 0x80000;
      }
      v16[1] = 16;
    }
    if ( v11 != -1073741608 && v11 != -1073741432 )
      goto LABEL_118;
  }
  if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v4 + 168) + 104LL)) && (v7[139] & 1) != 0 )
    NtfsCleanCheckpoint(v7);
  v12 = *(_QWORD *)(v4 + 512);
  if ( v12 && *(_DWORD *)(a1 + 24) == 1 )
  {
    LOBYTE(v13) = v48;
    if ( (*(_DWORD *)(a1 + 28) & 0x44) != 0 )
    {
      v13 = (unsigned __int8)v48;
      if ( *(_QWORD *)(v3 + 40) == *(_QWORD *)(v4 + 272) + 16LL )
        v13 = 1;
      v48 = v13;
      v42 = v13;
    }
  }
  else
  {
    LOBYTE(v13) = v48;
  }
  if ( !v12
    || !*(_QWORD *)(*(_QWORD *)(v12 + 64) + 24LL)
    || (v24 = *(_QWORD *)(v4 + 272)) == 0
    || *(_QWORD *)(v3 + 40) != v24 + 16 )
  {
    if ( *(_DWORD *)(a1 + 24) != 1
      || (*(_DWORD *)(a1 + 28) & 0x30) == 0
      || (_BYTE)v13
      || **(_QWORD **)(v3 + 40)
      && ((*(_WORD *)(v4 + 444) & 0x80FF) != 0
       || (*(_DWORD *)(v4 + 184) & 0x10) != 0
       && ((v17 = *(_QWORD *)(v4 + 168), (v18 = *(_QWORD *)(v17 + 304)) == 0) || !*(_QWORD *)(v18 + 24))
       && (*(_DWORD *)(v17 + 4) & 0x20020100) == 0x20000000)
      || (NtfsAcquirePagingResourceShared(0LL, v4, 1u), v46 = 1, !**(_QWORD **)(v3 + 40))
      || (*(_WORD *)(v4 + 444) & 0x80FF) == 0
      && ((*(_DWORD *)(v4 + 184) & 0x10) == 0
       || (v19 = *(_QWORD *)(v4 + 168), (v20 = *(_QWORD *)(v19 + 304)) != 0) && *(_QWORD *)(v20 + 24)
       || (v21 = *(_DWORD *)(v19 + 4), (v21 & 0x20100) != 0)
       || (v21 & 0x20000000) == 0 && ((v21 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState())) )
    {
      if ( v46 )
      {
        FsRtlAcquireEofLock(v4 + 104, v4 + 144);
        v44 = 1;
LABEL_29:
        v45 = 1;
        goto LABEL_30;
      }
    }
    else
    {
      if ( *(_WORD *)v4 == 1794 )
        v22 = v4;
      else
        v22 = *(_QWORD *)(v4 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v22 + 104));
      v46 = 0;
    }
    v14 = 0LL;
    v15 = 0;
    if ( *(_WORD *)v4 == 1794 )
    {
      v14 = v4;
    }
    else if ( *(_QWORD *)(v4 + 16) )
    {
      v14 = *(_QWORD *)(v4 + 168);
    }
    do
    {
      if ( (*(_DWORD *)(v14 + 16) & 0x200) == 0
        || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v14 + 88) + 2152LL)) )
      {
        if ( v15 )
          break;
      }
      else
      {
        if ( v15 )
          ExReleaseResourceLite(*(PERESOURCE *)(v14 + 104));
        KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v14 + 88) + 9200LL), Executive, 0, 0, 0LL);
      }
      v15 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 104), 1u);
    }
    while ( v15 );
    v3 = v51;
    goto LABEL_29;
  }
  TxfSynchronize(v4, 0LL);
LABEL_30:
  if ( (_BYTE)v48 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v4 + 512) + 64LL) + 128LL), 1u);
    v27 = *(_QWORD *)(v4 + 512);
    if ( (*(_DWORD *)(v27 + 24) & 0x400) != 0 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v27 + 64) + 128LL));
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v4 + 272) + 16LL), 0LL, 0, &IoStatus);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v4 + 512) + 64LL) + 128LL), 1u);
      *(_DWORD *)(*(_QWORD *)(v4 + 512) + 24LL) &= ~0x400u;
      v27 = *(_QWORD *)(v53 + 512);
    }
    if ( *(_QWORD *)(*(_QWORD *)(v27 + 64) + 24LL) )
    {
      *(_DWORD *)(v27 + 24) |= 0x800u;
      v27 = *(_QWORD *)(v55 + 512);
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v27 + 64) + 128LL));
  }
  if ( *(_DWORD *)(a1 + 24) != 1 )
    goto LABEL_32;
  if ( *(_WORD *)v4 == 1794 )
    v23 = v4;
  else
    v23 = *(_QWORD *)(v4 + 168);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v23 + 96) + 64LL), 1u);
  v43 = 1;
  *(_QWORD *)(v4 + 504) = KeGetCurrentThread();
  if ( (*(_DWORD *)(a1 + 28) & 0x44) == 0 || (*(_DWORD *)(v4 + 184) & 0x40000) != 0 )
  {
LABEL_62:
    if ( *(_DWORD *)(v4 + 220) )
      v49 = 299;
    else
      v49 = 298;
    v48 = v42;
    v11 = v47;
    goto LABEL_32;
  }
  v47 = NtfsEnforceReservation((__int64)v38, v4);
  if ( v47 >= 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(v4 + 184), 0x40000u);
    goto LABEL_62;
  }
  v11 = v47;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v47, 1904878LL);
LABEL_118:
  KeLeaveCriticalRegion();
  NtfsCleanupIrpContext((__int64)v38, 1, v32);
  if ( v11 < 0 )
  {
    if ( v43 )
    {
      if ( *(_WORD *)v4 == 1794 )
        v36 = (struct _ERESOURCE *)(*(_QWORD *)(v4 + 96) + 64LL);
      else
        v36 = *(struct _ERESOURCE **)(v4 + 8);
      ExReleaseResourceLite(v36);
      *(_QWORD *)(v4 + 504) = 0LL;
    }
    if ( v44 )
      NtfsUnlockFsRtlHeader(0LL, v4);
    if ( v45 )
    {
      if ( *(_WORD *)v4 != 1794 )
        v4 = *(_QWORD *)(v4 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v4 + 104));
    }
    v37 = v47;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v47, 1905066LL);
    v49 = v37;
  }
  v33 = v49;
  if ( NtfsStatusDebugFlags )
  {
    if ( v49 )
      NtfsStatusTraceAndDebugInternal(0LL, v49, 1905069LL);
  }
  return v33;
}
