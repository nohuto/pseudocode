/*
 * XREFs of NtfsFilterCallbackAcquireForCreateSection @ 0x1C00F8400
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F50 (NtfsInitializeIrpContextInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C0004240 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004550 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C00045E0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C0004CD0 (NtfsCleanupIrpContext.c)
 *     NtfsEnforceReservation @ 0x1C00064D8 (NtfsEnforceReservation.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0017618 (NtfsAcquirePagingResourceShared.c)
 *     NtfsProcessException @ 0x1C0020554 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0022744 (NtfsExceptionFilter.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C00289F4 (NtfsUnlockFsRtlHeader.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00F92F0 (NtfsGetPurgeKernelEAState.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0144D10 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0153244 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCleanCheckpoint @ 0x1C0231BA8 (NtfsCleanCheckpoint.c)
 *     TxfSynchronize @ 0x1C025DFF4 (TxfSynchronize.c)
 */

__int64 __fastcall NtfsFilterCallbackAcquireForCreateSection(__int64 a1)
{
  __int64 v2; // r14
  __int64 v3; // rbx
  __int64 v4; // r12
  __int64 v5; // r9
  __int64 v6; // r8
  ULONG_PTR v7; // rsi
  void *v8; // rsp
  __int64 v9; // rcx
  int v10; // r15d
  __int64 v11; // rdx
  __int64 v12; // rsi
  BOOLEAN v13; // r14
  _DWORD *v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  struct _ERESOURCE *v23; // rcx
  __int64 v24; // rcx
  char v25; // cl
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rax
  unsigned int v30; // ebx
  int v32; // edx
  struct _ERESOURCE *v33; // rcx
  unsigned int v34; // ebx
  __int64 v35; // [rsp-20h] [rbp-2D0h] BYREF
  _QWORD v36[68]; // [rsp+20h] [rbp-290h] BYREF
  _BYTE v37[32]; // [rsp+280h] [rbp-30h] BYREF
  __int64 v38; // [rsp+2A0h] [rbp-10h]
  char v39; // [rsp+2B0h] [rbp+0h]
  char v40; // [rsp+2B1h] [rbp+1h]
  char v41; // [rsp+2B2h] [rbp+2h]
  char v42; // [rsp+2B3h] [rbp+3h]
  char v43; // [rsp+2B4h] [rbp+4h]
  unsigned int v44; // [rsp+2B8h] [rbp+8h]
  unsigned int v45; // [rsp+2BCh] [rbp+Ch]
  __int64 v46; // [rsp+2C0h] [rbp+10h]
  __int64 v47; // [rsp+2C8h] [rbp+18h]
  unsigned __int64 v48[2]; // [rsp+2D0h] [rbp+20h] BYREF
  __int64 v49; // [rsp+2E0h] [rbp+30h]
  __int64 v50; // [rsp+2E8h] [rbp+38h]
  __int64 v51; // [rsp+2F0h] [rbp+40h]
  __int64 v52; // [rsp+2F8h] [rbp+48h]
  __int64 v53; // [rsp+300h] [rbp+50h]
  __int64 v54; // [rsp+308h] [rbp+58h]
  __int64 v55; // [rsp+310h] [rbp+60h]
  __int64 v56; // [rsp+318h] [rbp+68h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+330h] [rbp+80h] BYREF

  v45 = 294;
  v39 = 0;
  v43 = 0;
  v42 = 0;
  v40 = 0;
  v41 = 0;
  v2 = *(_QWORD *)(a1 + 16);
  v47 = v2;
  v56 = v2;
  v50 = *(_QWORD *)(v2 + 24);
  v51 = v50;
  v3 = v50;
  v54 = v50;
  v4 = *(_QWORD *)(v2 + 32);
  v55 = v4;
  v5 = *(_QWORD *)(v50 + 168);
  v46 = v5;
  v53 = v5;
  v6 = *(_QWORD *)(v50 + 176);
  v49 = v6;
  v52 = v6;
  if ( v4 && (*(_DWORD *)(v4 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225895LL, 1904847LL);
    return 3221225895LL;
  }
  if ( *(_DWORD *)(a1 + 24) == 1 )
  {
    if ( (*(_DWORD *)(v6 + 4) & 0x2000000) != 0
      && (*(_DWORD *)(a1 + 28) & 0x44) != 0
      && (*(_DWORD *)(v6 + 24) & 0x40000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 1904869LL);
      return 3221225634LL;
    }
    v32 = *(_DWORD *)(v50 + 184);
    if ( (v32 & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221227536LL, 1904889LL);
      return 3221227536LL;
    }
    if ( *(_DWORD *)(v50 + 500) == 3 && *(_DWORD *)(v50 + 240) == 128 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226659LL, 1904898LL);
      return 3221226659LL;
    }
    if ( (*(_DWORD *)(v6 + 24) & 0x40000) != 0
      && (*(_DWORD *)(v5 + 4) & 0x100) == 0
      && (*(_DWORD *)(v50 + 496) & 0x20) == 0
      && ((*(_WORD *)(v50 + 444) & 0xC0FF) != 0 || (v32 & 8) != 0)
      && *(_DWORD *)(v50 + 240) == 128
      && !*(_DWORD *)(v50 + 432) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 1904928LL);
      return 3221226650LL;
    }
  }
  memset(v37, 0, sizeof(v37));
  v38 = 0LL;
  v7 = NtfsInitializeTopLevelIrp((__int64)v37, 0, *(_QWORD *)(v50 + 176));
  v8 = alloca(608LL);
  v48[1] = (unsigned __int64)v36;
  v48[0] = (unsigned __int64)v36;
  if ( &v35 != (__int64 *)-64LL )
    memset(v36, 0, 0x1F0uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, v48) )
    *(_WORD *)(v48[0] + 2) = 600;
  NtfsUpdateIrpContextWithTopLevel((__int64)v36, v7);
  v9 = *(_QWORD *)(*(_QWORD *)(v3 + 168) + 96LL);
  v36[12] = v9;
  if ( v9 && (*(_DWORD *)(v9 + 24) & 0x20000) != 0 )
    LODWORD(v36[2]) |= 0x100000u;
  else
    LODWORD(v36[2]) &= ~0x100000u;
  KeEnterCriticalRegion();
  v10 = 0;
  while ( 1 )
  {
    if ( v40 )
    {
      if ( *(_WORD *)v3 == 1794 )
        v23 = (struct _ERESOURCE *)(*(_QWORD *)(v3 + 104) + 64LL);
      else
        v23 = *(struct _ERESOURCE **)(v3 + 8);
      ExReleaseResourceLite(v23);
      v40 = 0;
      *(_QWORD *)(v3 + 504) = 0LL;
    }
    if ( v41 )
    {
      NtfsUnlockFsRtlHeader(0LL, v3);
      v41 = 0;
    }
    if ( v42 )
    {
      v24 = v3;
      if ( *(_WORD *)v3 != 1794 )
        v24 = *(_QWORD *)(v3 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v24 + 112));
      v42 = 0;
    }
    if ( v10 == -1073741432 )
    {
      NtfsCheckpointForLogFileFull(v36);
    }
    else if ( v10 != -1073741608 )
    {
      goto LABEL_18;
    }
    if ( v36 )
      NtfsPreRequestProcessingExtend((__int64)v36, v10);
LABEL_18:
    v10 = 0;
    v44 = 0;
    if ( *(_QWORD *)(v3 + 16) )
      break;
LABEL_34:
    v14 = *(_DWORD **)(a1 + 32);
    if ( v14 && *v14 >= 0x10u )
    {
      v14[3] = 0;
      if ( *(_DWORD *)(v3 + 240) == 128 && *(_BYTE *)(v3 + 444) )
        v14[3] = *(_DWORD *)(v3 + 436);
      if ( (*(_DWORD *)(v3 + 184) & 0x20000) != 0 && *(_DWORD *)(a1 + 24) == 1 )
      {
        v14[2] |= 0xAu;
        if ( (*(_DWORD *)(a1 + 28) & 0x44) != 0 )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v46 + 104) + 8LL));
          v27 = v46;
          v28 = *(_QWORD *)(v46 + 288);
          if ( v28 )
          {
            v29 = *(_QWORD *)(v28 + 48);
            if ( v29 )
            {
              *(_DWORD *)(v29 + 144) |= 2u;
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v27 + 288) + 48LL) + 144LL) &= ~1u;
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v27 + 288) + 48LL) + 136LL) = 0LL;
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v27 + 288) + 48LL) + 144LL) &= ~4u;
            }
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v27 + 104) + 8LL));
          NtfsPostUsnChangeWithOverrideOption((unsigned int)v36, v3, 1, 0, 0LL, 0LL, 0LL);
          if ( (*(_DWORD *)(a1 + 40) & 2) == 0 )
          {
            *(_DWORD *)(v2 + 80) |= 0x1000u;
            if ( v4 )
            {
              if ( (*(_DWORD *)(v4 + 4) & 0x100000) == 0 )
                _InterlockedOr((volatile signed __int32 *)(v4 + 4), 0x100000u);
              v10 = v44;
            }
          }
        }
      }
      v14[1] = 16;
    }
    if ( *(_DWORD *)(a1 + 24) == 1 && (*(_DWORD *)(a1 + 40) & 1) == 0 )
    {
      *(_DWORD *)(v2 + 80) |= 0x80000u;
      if ( v4 )
      {
        if ( (*(_DWORD *)(v4 + 4) & 0x2000000) == 0 )
          _InterlockedOr((volatile signed __int32 *)(v4 + 4), 0x2000000u);
        v10 = v44;
      }
    }
    if ( v10 != -1073741608 && v10 != -1073741432 )
      goto LABEL_135;
  }
  if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v3 + 168) + 112LL))
    && (*(_DWORD *)(v49 + 572) & 1) != 0 )
  {
    NtfsCleanCheckpoint(v49);
  }
  v11 = *(_QWORD *)(v3 + 512);
  if ( !v11 )
    goto LABEL_197;
  if ( *(_DWORD *)(a1 + 24) == 1 && (*(_DWORD *)(a1 + 28) & 0x44) != 0 )
  {
    v25 = v39;
    if ( *(_QWORD *)(v2 + 40) == *(_QWORD *)(v3 + 272) + 16LL )
      v25 = 1;
    v39 = v25;
  }
  if ( !*(_QWORD *)(*(_QWORD *)(v11 + 64) + 24LL)
    || (v22 = *(_QWORD *)(v3 + 272)) == 0
    || *(_QWORD *)(v2 + 40) != v22 + 16 )
  {
LABEL_197:
    if ( *(_DWORD *)(a1 + 24) != 1
      || (*(_DWORD *)(a1 + 28) & 0x30) == 0
      || v39
      || **(_QWORD **)(v2 + 40)
      && ((*(_WORD *)(v3 + 444) & 0x80FF) != 0
       || (*(_DWORD *)(v3 + 184) & 0x10) != 0
       && ((v20 = *(_QWORD *)(v3 + 168), (v21 = *(_QWORD *)(v20 + 320)) == 0) || !*(_QWORD *)(v21 + 24))
       && (*(_DWORD *)(v20 + 4) & 0x20020100) == 0x20000000)
      || (NtfsAcquirePagingResourceShared(0LL, v3, 1u), v43 = 1, !**(_QWORD **)(v2 + 40))
      || (*(_WORD *)(v3 + 444) & 0x80FF) == 0
      && ((*(_DWORD *)(v3 + 184) & 0x10) == 0
       || (v15 = *(_QWORD *)(v3 + 168), (v16 = *(_QWORD *)(v15 + 320)) != 0) && *(_QWORD *)(v16 + 24)
       || (v17 = *(_DWORD *)(v15 + 4), (v17 & 0x20100) != 0)
       || (v17 & 0x20000000) == 0 && ((v17 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v15))) )
    {
      if ( v43 )
      {
        FsRtlAcquireEofLock(v3 + 104, v3 + 144);
        v41 = 1;
LABEL_31:
        v42 = 1;
        goto LABEL_32;
      }
    }
    else
    {
      if ( *(_WORD *)v3 == 1794 )
        v18 = v3;
      else
        v18 = *(_QWORD *)(v3 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v18 + 112));
      v43 = 0;
    }
    v12 = 0LL;
    v13 = 0;
    if ( *(_WORD *)v3 == 1794 )
    {
      v12 = v3;
    }
    else if ( *(_QWORD *)(v3 + 16) )
    {
      v12 = *(_QWORD *)(v3 + 168);
    }
    do
    {
      if ( (*(_DWORD *)(v12 + 16) & 0x200) == 0
        || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v12 + 96) + 2168LL)) )
      {
        if ( v13 )
          break;
      }
      else
      {
        if ( v13 )
          ExReleaseResourceLite(*(PERESOURCE *)(v12 + 112));
        KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v12 + 96) + 9712LL), Executive, 0, 0, 0LL);
      }
      v13 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 112), 1u);
    }
    while ( v13 );
    v2 = v47;
    goto LABEL_31;
  }
  TxfSynchronize(v3, 0LL);
LABEL_32:
  if ( v39 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v3 + 512) + 64LL) + 136LL), 1u);
    v26 = *(_QWORD *)(v3 + 512);
    if ( (*(_DWORD *)(v26 + 24) & 0x400) != 0 )
    {
      IoStatus = 0LL;
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v26 + 64) + 136LL));
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v3 + 272) + 16LL), 0LL, 0, &IoStatus);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v3 + 512) + 64LL) + 136LL), 1u);
      *(_DWORD *)(*(_QWORD *)(v3 + 512) + 24LL) &= ~0x400u;
      v26 = *(_QWORD *)(v50 + 512);
    }
    if ( *(_QWORD *)(*(_QWORD *)(v26 + 64) + 24LL) )
    {
      *(_DWORD *)(v26 + 24) |= 0x800u;
      v26 = *(_QWORD *)(v51 + 512);
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v26 + 64) + 136LL));
  }
  if ( *(_DWORD *)(a1 + 24) != 1 )
    goto LABEL_34;
  if ( *(_WORD *)v3 == 1794 )
    v19 = v3;
  else
    v19 = *(_QWORD *)(v3 + 168);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v19 + 104) + 64LL), 1u);
  v40 = 1;
  *(_QWORD *)(v3 + 504) = KeGetCurrentThread();
  if ( (*(_DWORD *)(a1 + 28) & 0x44) == 0 || (*(_DWORD *)(v3 + 184) & 0x40000) != 0 )
  {
LABEL_66:
    if ( *(_DWORD *)(v3 + 220) )
      v45 = 299;
    else
      v45 = 298;
    v10 = v44;
    goto LABEL_34;
  }
  v44 = NtfsEnforceReservation((__int64)v36, v3);
  if ( (v44 & 0x80000000) == 0 )
  {
    if ( (*(_DWORD *)(v3 + 184) & 0x40000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v3 + 184), 0x40000u);
    goto LABEL_66;
  }
  v10 = v44;
  if ( NtfsStatusDebugFlags && v44 < 0xFFFFFFED && v44 != -1073741802 && v44 + 2147483643 > 1 && v44 != -1073741608 )
    NtfsStatusTraceAndDebugInternal(0LL, v44, 1905275LL);
LABEL_135:
  KeLeaveCriticalRegion();
  NtfsCleanupIrpContext((__int64)v36, 1);
  if ( v10 < 0 )
  {
    if ( v40 )
    {
      if ( *(_WORD *)v3 == 1794 )
        v33 = (struct _ERESOURCE *)(*(_QWORD *)(v3 + 104) + 64LL);
      else
        v33 = *(struct _ERESOURCE **)(v3 + 8);
      ExReleaseResourceLite(v33);
      *(_QWORD *)(v3 + 504) = 0LL;
    }
    if ( v41 )
      NtfsUnlockFsRtlHeader(0LL, v3);
    if ( v42 )
    {
      if ( *(_WORD *)v3 != 1794 )
        v3 = *(_QWORD *)(v3 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v3 + 112));
    }
    v34 = v44;
    if ( NtfsStatusDebugFlags && v44 < 0xFFFFFFED && v44 != -1073741802 && v44 + 2147483643 > 1 && v44 != -1073741608 )
      NtfsStatusTraceAndDebugInternal(0LL, v44, 1905509LL);
    v45 = v34;
  }
  v30 = v45;
  if ( NtfsStatusDebugFlags
    && v45 != 294
    && v45 - 298 > 1
    && v45
    && v45 < 0xFFFFFFED
    && v45 != -1073741608
    && v45 != -1073741802
    && v45 + 2147483643 > 1
    && v45 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v45, 1905512LL);
  }
  return v30;
}
