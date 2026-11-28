/*
 * XREFs of NtfsFilterCallbackAcquireForCreateSection @ 0x1C01067D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUnlockFsRtlHeader @ 0x1C0002358 (NtfsUnlockFsRtlHeader.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000A248 (NtfsInitializeLocalIrpContext.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AE90 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B200 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsEnforceReservation @ 0x1C0018220 (NtfsEnforceReservation.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingShared @ 0x1C00AE998 (NtfsAcquirePagingShared.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C010734C (NtfsGetPurgeKernelEAState.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01FA028 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCleanCheckpoint @ 0x1C01FA1D8 (NtfsCleanCheckpoint.c)
 *     TxfSynchronize @ 0x1C0227804 (TxfSynchronize.c)
 */

__int64 __fastcall NtfsFilterCallbackAcquireForCreateSection(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rsi
  __int64 v4; // rdx
  __int64 v5; // r8
  int v7; // ecx
  ULONG_PTR v8; // rdi
  void *v9; // rsp
  __int64 v10; // rcx
  int v11; // r14d
  __int64 v12; // rdi
  struct _ERESOURCE *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rdx
  char v16; // cl
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rdi
  BOOLEAN v25; // si
  __int64 v26; // rcx
  __int64 v27; // rcx
  _DWORD *v28; // rdi
  __int64 v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rax
  struct _ERESOURCE *v32; // rcx
  unsigned int v33; // ebx
  unsigned int v34; // ebx
  _BYTE v35[12]; // [rsp+20h] [rbp-270h] BYREF
  int v36; // [rsp+2Ch] [rbp-264h]
  __int64 v37; // [rsp+60h] [rbp-230h]
  _BYTE v38[48]; // [rsp+260h] [rbp-30h] BYREF
  char v39; // [rsp+290h] [rbp+0h]
  char v40; // [rsp+291h] [rbp+1h]
  char v41; // [rsp+292h] [rbp+2h]
  char v42; // [rsp+293h] [rbp+3h]
  char v43; // [rsp+294h] [rbp+4h]
  int v44; // [rsp+298h] [rbp+8h]
  unsigned int v45; // [rsp+29Ch] [rbp+Ch]
  __int64 v46; // [rsp+2A0h] [rbp+10h]
  __int64 v47; // [rsp+2A8h] [rbp+18h]
  __int64 v48; // [rsp+2B0h] [rbp+20h]
  ULONG_PTR BugCheckParameter2; // [rsp+2B8h] [rbp+28h]
  __int64 v50; // [rsp+2C0h] [rbp+30h]
  __int64 v51; // [rsp+2C8h] [rbp+38h]
  __int64 v52; // [rsp+2D0h] [rbp+40h]
  __int64 v53; // [rsp+2D8h] [rbp+48h]
  __int64 v54; // [rsp+2E0h] [rbp+50h]
  __int64 v55; // [rsp+2E8h] [rbp+58h]
  __int64 v56; // [rsp+2F0h] [rbp+60h]
  __int64 v57; // [rsp+2F8h] [rbp+68h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+310h] [rbp+80h] BYREF

  v45 = 294;
  v39 = 0;
  v43 = 0;
  v42 = 0;
  v40 = 0;
  v41 = 0;
  v46 = *(_QWORD *)(a1 + 16);
  v53 = v46;
  v51 = *(_QWORD *)(v46 + 24);
  v52 = v51;
  v2 = v51;
  v54 = v51;
  v3 = *(_QWORD *)(v46 + 32);
  v47 = v3;
  v55 = v3;
  v4 = *(_QWORD *)(v51 + 168);
  v48 = v4;
  v56 = v4;
  v5 = *(_QWORD *)(v51 + 176);
  v50 = v5;
  v57 = v5;
  if ( v3 && (*(_DWORD *)(v3 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225895LL, 1904542LL);
    return 3221225895LL;
  }
  if ( *(_DWORD *)(a1 + 24) == 1 )
  {
    if ( (*(_DWORD *)(v5 + 4) & 0x2000000) != 0
      && (*(_DWORD *)(a1 + 28) & 0x44) != 0
      && (*(_DWORD *)(v5 + 24) & 0x40000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 1904564LL);
      return 3221225634LL;
    }
    v7 = *(_DWORD *)(v51 + 184);
    if ( (v7 & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221227536LL, 1904584LL);
      return 3221227536LL;
    }
    if ( *(_DWORD *)(v51 + 500) == 3 && *(_DWORD *)(v51 + 240) == 128 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226659LL, 1904593LL);
      return 3221226659LL;
    }
    if ( (*(_DWORD *)(v5 + 24) & 0x40000) != 0
      && (*(_DWORD *)(v4 + 4) & 0x100) == 0
      && (*(_DWORD *)(v51 + 496) & 0x20) == 0
      && ((*(_WORD *)(v51 + 444) & 0xC0FF) != 0 || (v7 & 8) != 0)
      && *(_DWORD *)(v51 + 240) == 128
      && !*(_DWORD *)(v51 + 432) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 1904623LL);
      return 3221226650LL;
    }
  }
  memset(v38, 0, 40);
  v8 = NtfsInitializeTopLevelIrp((ULONG_PTR)v38, 0, 0);
  v9 = alloca(576LL);
  BugCheckParameter2 = (ULONG_PTR)v35;
  NtfsInitializeLocalIrpContext(0LL, (__int64)v35);
  NtfsUpdateIrpContextWithTopLevel((__int64)v35, v8);
  v10 = *(_QWORD *)(*(_QWORD *)(v2 + 168) + 96LL);
  v37 = v10;
  if ( v10 && (*(_DWORD *)(v10 + 24) & 0x20000) != 0 )
    v36 |= 0x100000u;
  else
    v36 &= ~0x100000u;
  KeEnterCriticalRegion();
  v11 = 0;
  v12 = v46;
  while ( 1 )
  {
    if ( v40 )
    {
      if ( *(_WORD *)v2 == 1794 )
        v13 = (struct _ERESOURCE *)(*(_QWORD *)(v2 + 104) + 64LL);
      else
        v13 = *(struct _ERESOURCE **)(v2 + 8);
      ExReleaseResourceLite(v13);
      v40 = 0;
      *(_QWORD *)(v2 + 504) = 0LL;
    }
    if ( v41 )
    {
      NtfsUnlockFsRtlHeader(0LL, v2);
      v41 = 0;
    }
    if ( v42 )
    {
      v14 = v2;
      if ( *(_WORD *)v2 != 1794 )
        v14 = *(_QWORD *)(v2 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v14 + 112));
      v42 = 0;
    }
    if ( v11 == -1073741432 )
    {
      NtfsCheckpointForLogFileFull(v35);
    }
    else if ( v11 != -1073741608 )
    {
      goto LABEL_53;
    }
    if ( v35 )
      NtfsPreRequestProcessingExtend((__int64)v35, v11);
LABEL_53:
    v11 = 0;
    v44 = 0;
    if ( !*(_QWORD *)(v2 + 16) )
      goto LABEL_121;
    if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v2 + 168) + 112LL))
      && (*(_DWORD *)(v50 + 556) & 1) != 0 )
    {
      NtfsCleanCheckpoint(v50);
    }
    v15 = *(_QWORD *)(v2 + 512);
    if ( v15 )
    {
      if ( *(_DWORD *)(a1 + 24) == 1 && (*(_DWORD *)(a1 + 28) & 0x44) != 0 )
      {
        v16 = v39;
        if ( *(_QWORD *)(v12 + 40) == *(_QWORD *)(v2 + 272) + 16LL )
          v16 = 1;
        v39 = v16;
      }
      if ( *(_QWORD *)(*(_QWORD *)(v15 + 64) + 24LL) )
      {
        v17 = *(_QWORD *)(v2 + 272);
        if ( v17 )
        {
          if ( *(_QWORD *)(v12 + 40) == v17 + 16 )
          {
            TxfSynchronize(v2, 0LL);
            goto LABEL_103;
          }
        }
      }
    }
    if ( *(_DWORD *)(a1 + 24) == 1 && (*(_DWORD *)(a1 + 28) & 0x30) != 0 && !v39 )
    {
      if ( !**(_QWORD **)(v12 + 40)
        || (*(_WORD *)(v2 + 444) & 0x80FF) == 0
        && ((*(_DWORD *)(v2 + 184) & 0x10) == 0
         || (v18 = *(_QWORD *)(v2 + 168), (v19 = *(_QWORD *)(v18 + 320)) != 0) && *(_QWORD *)(v19 + 24)
         || (*(_DWORD *)(v18 + 4) & 0x20020100) != 0x20000000) )
      {
        NtfsAcquirePagingShared(0LL, v2, 1u, 0LL);
        v43 = 1;
        if ( **(_QWORD **)(v12 + 40) )
        {
          if ( (*(_WORD *)(v2 + 444) & 0x80FF) != 0
            || (*(_DWORD *)(v2 + 184) & 0x10) != 0
            && ((v20 = *(_QWORD *)(v2 + 168), (v21 = *(_QWORD *)(v20 + 320)) == 0) || !*(_QWORD *)(v21 + 24))
            && (v22 = *(_DWORD *)(v20 + 4), (v22 & 0x20100) == 0)
            && ((v22 & 0x20000000) != 0 || (v22 & 0x10000000) == 0 && (unsigned __int8)NtfsGetPurgeKernelEAState()) )
          {
            v23 = v2;
            if ( *(_WORD *)v2 != 1794 )
              v23 = *(_QWORD *)(v2 + 168);
            ExReleaseResourceLite(*(PERESOURCE *)(v23 + 112));
            v43 = 0;
LABEL_88:
            v24 = 0LL;
            v25 = 0;
            if ( *(_WORD *)v2 == 1794 )
            {
              v24 = v2;
            }
            else if ( *(_QWORD *)(v2 + 16) )
            {
              v24 = *(_QWORD *)(v2 + 168);
            }
            do
            {
              if ( (*(_DWORD *)(v24 + 16) & 0x200) == 0
                || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v24 + 96) + 2152LL)) )
              {
                if ( v25 )
                  break;
              }
              else
              {
                if ( v25 )
                  ExReleaseResourceLite(*(PERESOURCE *)(v24 + 112));
                KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v24 + 96) + 9480LL), Executive, 0, 0, 0LL);
              }
              v25 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v24 + 112), 1u);
            }
            while ( v25 );
            v3 = v47;
            goto LABEL_102;
          }
        }
      }
    }
    if ( !v43 )
      goto LABEL_88;
    FsRtlAcquireEofLock(v2 + 104, v2 + 144);
    v41 = 1;
LABEL_102:
    v42 = 1;
LABEL_103:
    if ( v39 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v2 + 512) + 64LL) + 136LL), 1u);
      v26 = *(_QWORD *)(v2 + 512);
      if ( (*(_DWORD *)(v26 + 24) & 0x400) != 0 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v26 + 64) + 136LL));
        CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v2 + 272) + 16LL), 0LL, 0, &IoStatus);
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v2 + 512) + 64LL) + 136LL), 1u);
        *(_DWORD *)(*(_QWORD *)(v2 + 512) + 24LL) &= ~0x400u;
        v26 = *(_QWORD *)(v51 + 512);
      }
      if ( *(_QWORD *)(*(_QWORD *)(v26 + 64) + 24LL) )
      {
        *(_DWORD *)(v26 + 24) |= 0x800u;
        v26 = *(_QWORD *)(v52 + 512);
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v26 + 64) + 136LL));
    }
    if ( *(_DWORD *)(a1 + 24) != 1 )
      goto LABEL_121;
    v27 = v2;
    if ( *(_WORD *)v2 != 1794 )
      v27 = *(_QWORD *)(v2 + 168);
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v27 + 104) + 64LL), 1u);
    v40 = 1;
    *(_QWORD *)(v2 + 504) = KeGetCurrentThread();
    if ( (*(_DWORD *)(a1 + 28) & 0x44) == 0 || (*(_DWORD *)(v2 + 184) & 0x40000) != 0 )
      goto LABEL_120;
    v44 = NtfsEnforceReservation((__int64)v35, v2);
    if ( v44 < 0 )
      break;
    if ( (*(_DWORD *)(v2 + 184) & 0x40000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v2 + 184), 0x40000u);
LABEL_120:
    v45 = (*(_DWORD *)(v2 + 220) != 0) + 298;
    v11 = v44;
LABEL_121:
    v28 = *(_DWORD **)(a1 + 32);
    if ( v28 && *v28 >= 0x10u )
    {
      v28[3] = 0;
      if ( *(_DWORD *)(v2 + 240) == 128 && *(_BYTE *)(v2 + 444) )
        v28[3] = *(_DWORD *)(v2 + 436);
      if ( (*(_DWORD *)(v2 + 184) & 0x20000) != 0 && *(_DWORD *)(a1 + 24) == 1 )
      {
        v28[2] |= 2u;
        if ( (*(_DWORD *)(a1 + 28) & 0x44) != 0 )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v48 + 104) + 8LL));
          v29 = v48;
          v30 = *(_QWORD *)(v48 + 288);
          if ( v30 )
          {
            v31 = *(_QWORD *)(v30 + 48);
            if ( v31 )
            {
              *(_DWORD *)(v31 + 144) |= 2u;
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 288) + 48LL) + 144LL) &= ~1u;
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 288) + 48LL) + 136LL) = 0LL;
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 288) + 48LL) + 144LL) &= ~4u;
            }
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v29 + 104) + 8LL));
          NtfsPostUsnChangeWithOverrideOption((unsigned int)v35, 0LL, 0LL, 0LL);
          *(_DWORD *)(v46 + 80) |= 0x1000u;
          if ( v3 )
          {
            if ( (*(_DWORD *)(v3 + 4) & 0x100000) == 0 )
              _InterlockedOr((volatile signed __int32 *)(v3 + 4), 0x100000u);
            v11 = v44;
          }
        }
      }
      v28[1] = 16;
    }
    v12 = v46;
    if ( *(_DWORD *)(a1 + 24) == 1 )
    {
      *(_DWORD *)(v46 + 80) |= 0x80000u;
      if ( v3 )
      {
        if ( (*(_DWORD *)(v3 + 4) & 0x2000000) == 0 )
          _InterlockedOr((volatile signed __int32 *)(v3 + 4), 0x2000000u);
        v11 = v44;
      }
    }
    if ( v11 != -1073741608 && v11 != -1073741432 )
      goto LABEL_144;
  }
  v11 = v44;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v44, 1904968LL);
LABEL_144:
  KeLeaveCriticalRegion();
  NtfsCleanupIrpContext((__int64)v35, 1);
  if ( v11 < 0 )
  {
    if ( v40 )
    {
      if ( *(_WORD *)v2 == 1794 )
        v32 = (struct _ERESOURCE *)(*(_QWORD *)(v2 + 104) + 64LL);
      else
        v32 = *(struct _ERESOURCE **)(v2 + 8);
      ExReleaseResourceLite(v32);
      *(_QWORD *)(v2 + 504) = 0LL;
    }
    if ( v41 )
      NtfsUnlockFsRtlHeader(0LL, v2);
    if ( v42 )
    {
      if ( *(_WORD *)v2 != 1794 )
        v2 = *(_QWORD *)(v2 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v2 + 112));
    }
    v33 = v44;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v44, 1905183LL);
    v45 = v33;
  }
  v34 = v45;
  if ( NtfsStatusDebugFlags && v45 )
    NtfsStatusTraceAndDebugInternal(0LL, v45, 1905186LL);
  return v34;
}
