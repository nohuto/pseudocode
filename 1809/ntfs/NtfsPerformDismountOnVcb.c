/*
 * XREFs of NtfsPerformDismountOnVcb @ 0x1C013670C
 * Callers:
 *     NtfsUnlockVolumeInternal @ 0x1C00274C4 (NtfsUnlockVolumeInternal.c)
 *     NtfsVerifyVolumeRequest @ 0x1C0046DF0 (NtfsVerifyVolumeRequest.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsLockVolumeInternal @ 0x1C0135AC0 (NtfsLockVolumeInternal.c)
 *     NtfsDismountVolume @ 0x1C0135F2C (NtfsDismountVolume.c)
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C01FBA58 (NtfsPerformSurpriseRemoval.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x1C0005638 (NtfsGetNextChildScb.c)
 *     NtfsIncrementCloseCounts @ 0x1C0006E60 (NtfsIncrementCloseCounts.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000BE80 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsClearCancelRoutine @ 0x1C00135FC (NtfsClearCancelRoutine.c)
 *     NtfsDecrementCleanupCounts @ 0x1C0014180 (NtfsDecrementCleanupCounts.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C00179B0 (NtfsDecrementCloseCounts.c)
 *     NtfsWakeupDeallocatedClustersWaiters @ 0x1C0019134 (NtfsWakeupDeallocatedClustersWaiters.c)
 *     NtfsPerformDismountOnVcbNonpaged @ 0x1C00275B0 (NtfsPerformDismountOnVcbNonpaged.c)
 *     McTemplateK0phzr1jhzr4hzr6 @ 0x1C00276EC (McTemplateK0phzr1jhzr4hzr6.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_q @ 0x1C003FD1C (WPP_SF_q.c)
 *     WPP_SF_qqZZ @ 0x1C0047CD0 (WPP_SF_qqZZ.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D3EA0 (NtfsCommitCurrentTransaction.c)
 *     NtfsCheckpointVolume @ 0x1C00D9140 (NtfsCheckpointVolume.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F1EAC (NtfsDeleteInternalAttributeStream.c)
 *     NtfsFspCloseInternal @ 0x1C011E0E0 (NtfsFspCloseInternal.c)
 *     NtOfsCloseIndexSafe @ 0x1C01378D8 (NtOfsCloseIndexSafe.c)
 *     NtfsCloseCorruptLog @ 0x1C0137940 (NtfsCloseCorruptLog.c)
 *     NtfsStopLogFile @ 0x1C01379CC (NtfsStopLogFile.c)
 *     NtOfsCloseAttributeSafe @ 0x1C0137A8C (NtOfsCloseAttributeSafe.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C0137AB0 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     NtfsRepairGetVolumeId @ 0x1C016098C (NtfsRepairGetVolumeId.c)
 *     NtfsDeviceIoControl @ 0x1C01637C0 (NtfsDeviceIoControl.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0163960 (NtfsFillVcbVolumeGuid.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C0171320 (TxfSearchAddTxfFcbCleanupList.c)
 */

void __fastcall NtfsPerformDismountOnVcb(_QWORD *Context1, __int64 a2, char a3, char a4, _QWORD *a5)
{
  char v5; // bl
  struct _FAST_MUTEX *v8; // rbx
  void *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // r15
  _QWORD *v14; // rbx
  __int64 v15; // rdx
  void *v16; // rcx
  __int64 v17; // rbx
  PVOID v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  char v21; // r15
  __int64 v22; // r15
  __int64 v23; // rbx
  _QWORD *NextChildScb; // rax
  __int64 v25; // rax
  char v26; // r13
  char *v27; // rdx
  char *v28; // r13
  void **v29; // rbx
  void **v30; // rax
  int v31; // eax
  struct _KEVENT *v32; // rax
  struct _KEVENT *v33; // rbx
  __int64 v34; // r9
  _LIST_ENTRY *v35; // rcx
  _LIST_ENTRY *Flink; // rax
  _IRP *v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r9
  __int64 v40; // rcx
  _QWORD *v41; // rax
  _IRP *v42; // rbx
  _QWORD **v43; // r8
  _QWORD *v44; // rax
  __int64 v45; // rdx
  _QWORD *v46; // rcx
  __int64 *v47; // rax
  __int64 v48; // rcx
  __int64 **v49; // rdx
  SECTION_OBJECT_POINTERS *v50; // rcx
  PDEVICE_OBJECT v51; // rcx
  unsigned __int16 v52; // bx
  __int64 v53; // r15
  __int64 v54; // rax
  unsigned __int16 v55; // bx
  __int128 *ActivityIdThread; // rax
  __int64 v57; // r9
  __int64 v58; // rax
  __int64 v59; // rdx
  unsigned __int16 v60; // ax
  signed __int32 v61[8]; // [rsp+68h] [rbp-198h] BYREF
  char v62; // [rsp+C8h] [rbp-138h] BYREF
  char v63; // [rsp+C9h] [rbp-137h] BYREF
  char v64; // [rsp+CAh] [rbp-136h]
  char v65; // [rsp+CBh] [rbp-135h]
  char v66[4]; // [rsp+CCh] [rbp-134h] BYREF
  __int64 v67; // [rsp+D0h] [rbp-130h]
  char v68[8]; // [rsp+D8h] [rbp-128h] BYREF
  __int64 v69; // [rsp+E0h] [rbp-120h]
  _QWORD *v70; // [rsp+E8h] [rbp-118h]
  _QWORD *v71; // [rsp+F0h] [rbp-110h]
  __int64 v72; // [rsp+F8h] [rbp-108h]
  __int64 v73; // [rsp+100h] [rbp-100h] BYREF
  __int64 v74; // [rsp+108h] [rbp-F8h]
  _QWORD *v75; // [rsp+110h] [rbp-F0h]
  int v76; // [rsp+118h] [rbp-E8h]
  __int64 v77; // [rsp+120h] [rbp-E0h]
  unsigned __int16 v78; // [rsp+128h] [rbp-D8h] BYREF
  PVOID P; // [rsp+130h] [rbp-D0h]
  struct _KEVENT *v80; // [rsp+140h] [rbp-C0h]
  __int64 v81; // [rsp+148h] [rbp-B8h]
  _IRP *v82; // [rsp+150h] [rbp-B0h]
  PVOID RestartKey; // [rsp+158h] [rbp-A8h] BYREF
  _QWORD *v84; // [rsp+160h] [rbp-A0h]
  _CACHE_UNINITIALIZE_EVENT UninitializeEvent; // [rsp+170h] [rbp-90h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+190h] [rbp-70h] BYREF
  const GUID *v87; // [rsp+1A0h] [rbp-60h]
  __int128 v88; // [rsp+1A8h] [rbp-58h] BYREF

  v5 = a4;
  v71 = Context1;
  v69 = a2;
  v84 = a5;
  v77 = 0LL;
  v64 = *(_BYTE *)(a2 + 4) & 1;
  if ( (*(_DWORD *)(a2 + 6412) & 2) != 0 )
  {
    v8 = (struct _FAST_MUTEX *)(a2 + 6232);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6232));
    if ( *(_DWORD *)(a2 + 6408) )
    {
      v58 = TxfSearchAddTxfFcbCleanupList(Context1[13], 0, 5, 0, 1);
      *(_DWORD *)(v58 + 16) |= 0x100000u;
      ExReleaseFastMutexUnsafe(v8);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, 3221225688LL, 2294949LL);
      NtfsRaiseStatusInternal((__int64)Context1, -1073741608, 0, 0, 2294949LL);
    }
    ExReleaseFastMutexUnsafe(v8);
    v5 = a4;
  }
  v9 = *(void **)(a2 + 7912);
  if ( v9 )
  {
    IoUnregisterPlugPlayNotification(v9);
    *(_QWORD *)(a2 + 7912) = 0LL;
  }
  if ( *(_QWORD *)(a2 + 8264) != a2 + 8264 || *(_QWORD *)(a2 + 8296) != a2 + 8296 )
    NtfsFspCloseInternal(a2, 1, 0, 0);
  NtfsCommitCurrentTransaction((__int64)Context1);
  if ( v5 )
  {
    v10 = *(_QWORD *)(a2 + 128);
    if ( v10 )
    {
      NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(v10 + 168), *(_QWORD *)(a2 + 128), 4);
      NtfsDecrementCloseCounts((int)Context1, *(_QWORD *)(a2 + 128), 0, 1, 0, 0, v68);
      *(_QWORD *)(a2 + 128) = 0LL;
    }
  }
  *(_BYTE *)(a2 + 5481) = 1;
  if ( !*((_DWORD *)Context1 + 4) && (*(_DWORD *)(a2 + 4) & 0x18001000) == 0x10001000 )
    NtfsCheckpointVolume((unsigned int *)Context1, a2, 1, 1, 0, 5, NtfsLarge0.QuadPart);
  NtOfsCloseIndexSafe(Context1, a2 + 160);
  NtOfsCloseIndexSafe(Context1, a2 + 152);
  NtOfsCloseIndexSafe(Context1, a2 + 144);
  NtOfsCloseIndexSafe(Context1, a2 + 136);
  NtOfsCloseIndexSafe(Context1, a2 + 112);
  NtOfsCloseIndexSafe(Context1, a2 + 120);
  v11 = *(_QWORD *)(a2 + 104);
  if ( v11 )
  {
    NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(v11 + 168), *(_QWORD *)(a2 + 104), 4);
    NtfsDecrementCloseCounts((int)Context1, *(_QWORD *)(a2 + 104), 0, 1, 0, 1, 0LL);
  }
  v12 = *(_QWORD *)(a2 + 80);
  if ( v12 )
  {
    NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(v12 + 168), *(_QWORD *)(a2 + 80), 4);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 80) + 168LL) + 296LL) = &v62;
    v62 = 0;
    NtfsDecrementCloseCounts((int)Context1, *(_QWORD *)(a2 + 80), 0, 1, 0, 1, 0LL);
    if ( !v62 )
    {
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 80) + 168LL) + 296LL) = 0LL;
      NtfsReleaseFcbEx((__int64)Context1, *(_QWORD *)(*(_QWORD *)(a2 + 80) + 168LL), 0);
    }
    *(_QWORD *)(a2 + 80) = 0LL;
  }
  v13 = *(_QWORD *)(a2 + 40);
  if ( v13 )
  {
    NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(v13 + 168), *(_QWORD *)(a2 + 40), 4);
    v81 = v13 + 144;
    v72 = v13 + 104;
    FsRtlAcquireHeaderMutex(v13 + 104, v13 + 144);
    v32 = (struct _KEVENT *)(v13 + 560);
    v33 = *(struct _KEVENT **)(v13 + 560);
    while ( v33 != v32 )
    {
      v80 = *(struct _KEVENT **)&v33->Header.Lock;
      if ( NtfsClearCancelRoutine(*(_QWORD *)&v33[2].Header.Lock) )
      {
        if ( (HIDWORD(v33[2].Header.WaitListHead.Blink) & 1) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v13 + 196));
          v35 = *(_LIST_ENTRY **)&v33->Header.Lock;
          Flink = v33->Header.WaitListHead.Flink;
          if ( *(struct _KEVENT **)(*(_QWORD *)&v33->Header.Lock + 8LL) != v33 || (struct _KEVENT *)Flink->Flink != v33 )
LABEL_165:
            __fastfail(3u);
          Flink->Flink = v35;
          v35->Blink = Flink;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2295131LL);
          v37 = *(_IRP **)&v33[2].Header.Lock;
          LOBYTE(v34) = v37 != 0LL;
          NtfsExtendedCompleteRequestInternal(0LL, v37, -1073741202, v34, 0);
          if ( Context1 && Context1[9] == *(_QWORD *)&v33[2].Header.Lock )
            Context1[9] = 0LL;
          *(_QWORD *)&v33[2].Header.Lock = 0LL;
          ExFreePoolWithTag(v33, 0);
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2295141LL);
          LODWORD(v33[2].Header.WaitListHead.Blink) = -1073741202;
          KeSetEvent(v33 + 1, 0, 0);
        }
      }
      v33 = v80;
      v32 = (struct _KEVENT *)(v13 + 560);
    }
    FsRtlReleaseHeaderMutex(v72, v81);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 560));
  v70 = *(_QWORD **)(a2 + 1944);
  while ( 1 )
  {
    v14 = v70;
    if ( v70 == (_QWORD *)(a2 + 1944) )
      break;
    v38 = (__int64)(v70 - 21);
    v82 = (_IRP *)(v70 - 21);
    v70 = (_QWORD *)*v70;
    if ( NtfsClearCancelRoutine(v38) )
    {
      v40 = *v14;
      v41 = (_QWORD *)v14[1];
      if ( *(_QWORD **)(*v14 + 8LL) != v14 || (_QWORD *)*v41 != v14 )
        goto LABEL_165;
      *v41 = v40;
      *(_QWORD *)(v40 + 8) = v41;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2295184LL);
      v42 = v82;
      LOBYTE(v39) = v82 != 0LL;
      NtfsExtendedCompleteRequestInternal(0LL, v82, -1073741202, v39, 0);
      if ( Context1 && (_IRP *)Context1[9] == v42 )
        Context1[9] = 0LL;
    }
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x80000) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFF7FFFF);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 560));
  NtOfsCloseAttributeSafe(Context1, *(_QWORD *)(a2 + 40));
  v15 = *(_QWORD *)(a2 + 5616);
  if ( v15 )
  {
    NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(v15 + 168), *(_QWORD *)(a2 + 5616), 4);
    NtfsDeleteInternalAttributeStream((__int64)Context1, *(_QWORD *)(a2 + 5616), 1, 0);
    NtfsDecrementCleanupCounts((__int64)Context1, *(_QWORD *)(a2 + 5616), 0LL, 0, 0);
    NtfsDecrementCloseCounts((int)Context1, *(_QWORD *)(a2 + 5616), 0, 1, 0, 1, 0LL);
    NtfsReleaseFcbEx((__int64)Context1, *(_QWORD *)(*(_QWORD *)(a2 + 5616) + 168LL), 0);
    *(_QWORD *)(a2 + 5616) = 0LL;
  }
  NtfsCloseCorruptLog(Context1, a2 + 176);
  NtfsCloseCorruptLog(Context1, a2 + 168);
  v16 = *(void **)(a2 + 4624);
  if ( v16 )
  {
    ExFreePoolWithTag(v16, 0);
    *(_QWORD *)(a2 + 4624) = 0LL;
  }
  NtfsStopLogFile(v16, a2);
  if ( (*(_DWORD *)(a2 + 4) & 1) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFFFFE);
    _InterlockedOr(v61, 0);
    NtfsUpdateCorruptionHandlingVolumeSetting(Context1, a2, 0LL);
  }
  RestartKey = 0LL;
  do
  {
    v17 = v77;
    v67 = v77;
    ExAcquirePushLockSharedEx(a2 + 640, 0LL);
    v18 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(a2 + 1328), &RestartKey);
    if ( v18 )
      v18 = (PVOID)*((_QWORD *)v18 + 1);
    v77 = (__int64)v18;
    if ( v18 )
    {
      _InterlockedAdd((volatile signed __int32 *)v18 + 7, 1u);
      v17 = v67;
    }
    v19 = a2 + 640;
    if ( v17 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v17 + 28));
      ExReleasePushLockEx(v19, 0LL);
      v22 = 0LL;
      v75 = 0LL;
      v23 = v67;
      while ( 1 )
      {
        do
        {
          if ( !v23 )
            goto LABEL_35;
          NextChildScb = NtfsGetNextChildScb(v23, v22, 1);
          v22 = (__int64)NextChildScb;
          v75 = NextChildScb;
          if ( !NextChildScb )
            goto LABEL_35;
          v25 = NextChildScb[33];
        }
        while ( !v25 );
        v26 = 1;
        v65 = 1;
        if ( v22 == *(_QWORD *)(a2 + 184) || v22 == *(_QWORD *)(a2 + 88) )
          break;
        if ( v25 == *(_QWORD *)(a2 + 208) )
        {
          NtfsDecrementCloseCounts((int)Context1, *(_QWORD *)(a2 + 64), 0, 1, 0, 1, 0LL);
          *(_QWORD *)(v22 + 264) = 0LL;
          goto LABEL_63;
        }
        if ( v22 == *(_QWORD *)(a2 + 40) )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1976));
          v43 = (_QWORD **)(a2 + 1960);
          v44 = *(_QWORD **)(a2 + 1960);
          v70 = v44;
          while ( v44 != v43 )
          {
            v45 = *v44;
            v46 = (_QWORD *)v44[1];
            if ( *(_QWORD **)(*v44 + 8LL) != v44 || (_QWORD *)*v46 != v44 )
              goto LABEL_165;
            *v46 = v45;
            *(_QWORD *)(v45 + 8) = v46;
            *v44 = 0LL;
            v47 = v44 - 2;
            v48 = *v47;
            if ( *v47 )
            {
              v49 = (__int64 **)v47[1];
              if ( *(__int64 **)(v48 + 8) != v47 || *v49 != v47 )
                goto LABEL_165;
              *v49 = (__int64 *)v48;
              *(_QWORD *)(v48 + 8) = v49;
            }
            v44 = *v43;
            v70 = *v43;
          }
          ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1976));
        }
        NtfsAcquireExclusiveFcb((__int64)Context1, v23, v22, 1);
        if ( v22 == *(_QWORD *)(a2 + 72) )
        {
          v27 = (char *)(a2 + 1592);
          v28 = *(char **)(a2 + 1592);
          if ( *(_QWORD *)(a2 + 1464) )
          {
            *(_QWORD *)(a2 + 5328) = 0x7FFFFFFFFFFFFFFFLL;
            *(_QWORD *)(a2 + 5336) = 0LL;
            *(_QWORD *)(a2 + 1464) = 0LL;
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!Context1 || (*((_DWORD *)Context1 + 3) & 0x100000) == 0) )
          {
            WPP_SF_q(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xEu,
              (__int64)&WPP_09ed62e3e05a33040c0484a62e47c23f_Traceguids,
              a2);
            goto LABEL_101;
          }
          while ( v28 != v27 )
          {
            v29 = *(void ***)v28;
            v72 = *(_QWORD *)v28;
            if ( (*((_DWORD *)v28 + 14) & 1) != 0 )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (!Context1 || (*((_DWORD *)Context1 + 3) & 0x100000) == 0) )
              {
                WPP_SF_q(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0xFu,
                  (__int64)&WPP_09ed62e3e05a33040c0484a62e47c23f_Traceguids,
                  a2);
                v27 = (char *)(a2 + 1592);
              }
              break;
            }
            v30 = (void **)*((_QWORD *)v28 + 1);
            if ( v29[1] != v28 || *v30 != v28 )
              goto LABEL_165;
            *v30 = v29;
            v29[1] = v30;
            *(_QWORD *)(a2 + 304) -= *((_QWORD *)v28 + 6);
            v31 = *((_DWORD *)v28 + 14);
            if ( (v31 & 0x20) != 0 )
            {
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
              *(_QWORD *)(a2 + 320) -= *((_QWORD *)v28 + 6);
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
              v31 = *((_DWORD *)v28 + 14);
              v29 = (void **)v72;
            }
            if ( (v31 & 2) == 0 )
            {
              FsRtlUninitializeBaseMcb((PBASE_MCB)(v28 + 16));
              *((_DWORD *)v28 + 14) |= 2u;
            }
            if ( v28 != (char *)(a2 + 1672) && v28 != (char *)(a2 + 1608) )
              ExFreeToNPagedLookasideList(&NtfsDeallocatedClustersLookasideList, v28);
            v28 = (char *)v29;
LABEL_101:
            v27 = (char *)(a2 + 1592);
          }
          if ( *(char **)v27 == v27 )
          {
            v23 = v67;
          }
          else
          {
            NtfsIncrementCloseCounts(v22, 1, 1);
            *(_DWORD *)(v22 + 496) |= 0x8000000u;
            NtfsWakeupDeallocatedClustersWaiters(a2, 0LL);
            NtfsReleaseFcbEx((__int64)Context1, v67, 0);
            NtfsMarkUnusedContextPreTrimProcessing((__int64)Context1);
            KeInitializeEvent((PRKEVENT)(a2 + 1536), SynchronizationEvent, 0);
            _InterlockedAdd((volatile signed __int32 *)(a2 + 1524), 1u);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 1520), 0) )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (!Context1 || (*((_DWORD *)Context1 + 3) & 0x100000) == 0) )
              {
                WPP_SF_q(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0x10u,
                  (__int64)&WPP_09ed62e3e05a33040c0484a62e47c23f_Traceguids,
                  a2);
              }
              KeWaitForSingleObject((PVOID)(a2 + 1536), Executive, 0, 0, 0LL);
            }
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (!Context1 || (*((_DWORD *)Context1 + 3) & 0x100000) == 0) )
            {
              WPP_SF_q(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x11u,
                (__int64)&WPP_09ed62e3e05a33040c0484a62e47c23f_Traceguids,
                a2);
            }
            *(_BYTE *)(a2 + 1528) = 1;
            v22 = (__int64)v75;
            v23 = v67;
            NtfsAcquireExclusiveFcb((__int64)Context1, v67, (__int64)v75, 1);
            *(_BYTE *)(a2 + 1528) = 0;
          }
        }
        *(_QWORD *)(v23 + 296) = &v62;
        v62 = 0;
        if ( !*(_DWORD *)(*(_QWORD *)(v22 + 168) + 8LL) )
          NtfsPurgeFileRecordCache((__int64)Context1);
        v26 = NtfsDeleteInternalAttributeStream((__int64)Context1, v22, 1, 0);
        v65 = v26;
        if ( !v62 )
          goto LABEL_62;
        v23 = 0LL;
        v67 = 0LL;
        if ( v22 == *(_QWORD *)(a2 + 72) )
          *(_QWORD *)(a2 + 1560) = 0LL;
LABEL_63:
        if ( v26 )
        {
          if ( v22 == *(_QWORD *)(a2 + 48) )
          {
            *(_QWORD *)(a2 + 48) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(a2 + 56) )
          {
            *(_QWORD *)(a2 + 56) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(a2 + 64) )
          {
            *(_QWORD *)(a2 + 64) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(a2 + 184) )
          {
            *(_QWORD *)(a2 + 184) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(a2 + 80) )
          {
            *(_QWORD *)(a2 + 80) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(a2 + 128) )
          {
            *(_QWORD *)(a2 + 128) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(a2 + 32) )
          {
            *(_QWORD *)(a2 + 32) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(a2 + 72) )
          {
            *(_QWORD *)(a2 + 72) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(a2 + 88) )
          {
            *(_QWORD *)(a2 + 88) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(a2 + 136) )
          {
            *(_QWORD *)(a2 + 136) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(a2 + 200) )
          {
            *(_QWORD *)(a2 + 200) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(a2 + 112) )
          {
            *(_QWORD *)(a2 + 112) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(a2 + 120) )
          {
            *(_QWORD *)(a2 + 120) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(a2 + 104) )
          {
            *(_QWORD *)(a2 + 104) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(a2 + 96) )
          {
            *(_QWORD *)(a2 + 96) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(a2 + 40) )
          {
            *(_QWORD *)(a2 + 40) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(a2 + 192) )
          {
            *(_QWORD *)(a2 + 192) = 0LL;
          }
          v22 = 0LL;
          v75 = 0LL;
        }
      }
      NtfsAcquireExclusiveFcb((__int64)Context1, v23, v22, 1);
      *(_QWORD *)(v22 + 264) = 0LL;
      *(_QWORD *)(v23 + 296) = &v62;
      v62 = 0;
      NtfsDecrementCloseCounts((int)Context1, v22, 0, 1, 0, 0, 0LL);
      if ( v62 )
      {
        v23 = 0LL;
        v67 = 0LL;
        goto LABEL_63;
      }
LABEL_62:
      NtfsReleaseFcbEx((__int64)Context1, v23, 0);
      *(_QWORD *)(v23 + 296) = 0LL;
      goto LABEL_63;
    }
    ExReleasePushLockEx(v19, 0LL);
LABEL_35:
    ;
  }
  while ( v77 );
  *(_QWORD *)(a2 + 32) = 0LL;
  if ( *(_QWORD *)(a2 + 8264) != a2 + 8264 || *(_QWORD *)(a2 + 8296) != a2 + 8296 )
    NtfsFspCloseInternal(a2, 1, 0, 0);
  v20 = *(unsigned int *)(a2 + 4824);
  if ( *(_DWORD *)(a2 + 252) == (_DWORD)v20 && *(_QWORD *)(a2 + 208) && (*(_DWORD *)(a2 + 556) & 8) == 0 )
  {
    KeInitializeEvent(&UninitializeEvent.Event, SynchronizationEvent, 0);
    v21 = a4;
    if ( a4 )
    {
      v50 = *(SECTION_OBJECT_POINTERS **)(*(_QWORD *)(a2 + 208) + 40LL);
      if ( v50 )
        CcFlushCache(v50, 0LL, 0, &IoStatus);
    }
    CcUninitializeCacheMap(*(PFILE_OBJECT *)(a2 + 208), &NtfsLarge0, &UninitializeEvent);
    KeWaitForSingleObject(&UninitializeEvent.Event, Executive, 0, 0, 0LL);
    *(_DWORD *)(a2 + 556) |= 8u;
    ObfDereferenceObject(*(PVOID *)(a2 + 208));
  }
  else
  {
    v21 = a4;
  }
  v72 = a2 + 4;
  if ( (*(_DWORD *)(a2 + 4) & 0x8010000) == 0x10000 )
  {
    v76 = *((_DWORD *)Context1 + 4);
    v66[0] = 0;
    NtfsDeviceIoControl(Context1, *(_QWORD *)(a2 + 216), 477188LL, 0LL, v66, 1, 0LL, 0, 0LL);
    if ( (*(_DWORD *)(a2 + 4) & 0x10000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFEFFFF);
  }
  if ( a3 && (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
    NtfsPerformDismountOnVcbNonpaged(v20, a2, v84);
  v51 = WPP_GLOBAL_Control;
  if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!Context1 || (*((_DWORD *)Context1 + 3) & 0x100000) == 0) )
  {
    v73 = 0LL;
    v74 = 0LL;
    v59 = *(_QWORD *)(a2 + 240);
    if ( v59 )
    {
      v60 = *(_WORD *)(v59 + 6);
      if ( v60 > 0x40u || (v60 & 1) != 0 )
        v60 = 0;
      LOWORD(v73) = v60;
      if ( v60 )
      {
        WORD1(v73) = v60;
        v74 = v59 + 32;
      }
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!Context1 || (*((_DWORD *)Context1 + 3) & 0x100000) == 0) )
    {
      WPP_SF_qqZZ(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x12u,
        (__int64)&WPP_09ed62e3e05a33040c0484a62e47c23f_Traceguids,
        Context1,
        a2,
        &v73,
        a2 + 7776);
    }
  }
  if ( (dword_1C0090350 & 0x4000000) != 0 && v64 && !v21 )
  {
    v63 = 0;
    v52 = 0;
    v53 = 0LL;
    v54 = *(_QWORD *)(a2 + 240);
    if ( v54 )
    {
      v55 = *(_WORD *)(v54 + 6);
      if ( v55 > 0x40u || (v55 & 1) != 0 )
        v55 = 0;
      v52 = v55 >> 1;
      v53 = v54 + 32;
    }
    if ( Context1 && (ActivityIdThread = (__int128 *)Context1[10]) != 0LL
      || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v51)) != 0LL )
    {
      v88 = *ActivityIdThread;
      v87 = (const GUID *)&v88;
    }
    else
    {
      v87 = 0LL;
    }
    NtfsFillVcbVolumeGuid(Context1);
    NtfsRepairGetVolumeId((_DWORD)Context1, a2, 0, (unsigned int)&v78, (__int64)&v63);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
      McTemplateK0phzr1jhzr4hzr6(
        (struct _MCGEN_TRACE_CONTEXT *)(a2 + 7712),
        &DISMOUNT_COMPLETE,
        v87,
        v57,
        *(_WORD *)(a2 + 7776) >> 1,
        *(_QWORD *)(a2 + 7784),
        a2 + 7712,
        v78 >> 1,
        (__int64)P,
        v52,
        v53);
    if ( v63 )
      ExFreePoolWithTag(P, 0);
  }
}
