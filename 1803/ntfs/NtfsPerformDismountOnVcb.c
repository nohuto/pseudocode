/*
 * XREFs of NtfsPerformDismountOnVcb @ 0x1C0126ED0
 * Callers:
 *     NtfsUnlockVolumeInternal @ 0x1C002453C (NtfsUnlockVolumeInternal.c)
 *     NtfsVerifyVolumeRequest @ 0x1C0042E84 (NtfsVerifyVolumeRequest.c)
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 *     NtfsLockVolumeInternal @ 0x1C01263D0 (NtfsLockVolumeInternal.c)
 *     NtfsDismountVolume @ 0x1C01267D8 (NtfsDismountVolume.c)
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C01DA49C (NtfsPerformSurpriseRemoval.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsWakeupDeallocatedClustersWaiters @ 0x1C00037EC (NtfsWakeupDeallocatedClustersWaiters.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     NtfsGetNextChildScb @ 0x1C0005648 (NtfsGetNextChildScb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsClearCancelRoutine @ 0x1C000D474 (NtfsClearCancelRoutine.c)
 *     NtfsDecrementCleanupCounts @ 0x1C0013B80 (NtfsDecrementCleanupCounts.c)
 *     NtfsIncrementCloseCounts @ 0x1C0018A68 (NtfsIncrementCloseCounts.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C001AE30 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C001BC90 (NtfsDecrementCloseCounts.c)
 *     NtfsPerformDismountOnVcbNonpaged @ 0x1C00246E4 (NtfsPerformDismountOnVcbNonpaged.c)
 *     McTemplateK0phzr1jhzr4hzr6 @ 0x1C00247FC (McTemplateK0phzr1jhzr4hzr6.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     WPP_SF_q @ 0x1C003BD68 (WPP_SF_q.c)
 *     WPP_SF_qqZZ @ 0x1C00438B8 (WPP_SF_qqZZ.c)
 *     NtfsCheckpointVolume @ 0x1C00C7130 (NtfsCheckpointVolume.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00E5DD8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0104440 (NtfsCommitCurrentTransaction.c)
 *     NtfsFspCloseInternal @ 0x1C010C980 (NtfsFspCloseInternal.c)
 *     NtOfsCloseIndexSafe @ 0x1C0127FD0 (NtOfsCloseIndexSafe.c)
 *     NtfsCloseCorruptLog @ 0x1C0128038 (NtfsCloseCorruptLog.c)
 *     NtfsStopLogFile @ 0x1C01280C4 (NtfsStopLogFile.c)
 *     NtOfsCloseAttributeSafe @ 0x1C0128164 (NtOfsCloseAttributeSafe.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C0128180 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     NtfsRepairGetVolumeId @ 0x1C013E654 (NtfsRepairGetVolumeId.c)
 *     NtfsDeviceIoControl @ 0x1C0140408 (NtfsDeviceIoControl.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0141344 (NtfsFillVcbVolumeGuid.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C0158BB0 (TxfSearchAddTxfFcbCleanupList.c)
 */

void __fastcall NtfsPerformDismountOnVcb(__int64 a1, __int64 a2, char a3, char a4, _QWORD *a5)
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
  __int64 v20; // rdx
  __int64 v21; // rcx
  char v22; // r15
  __int64 v23; // r15
  __int64 v24; // rbx
  _QWORD *NextChildScb; // rax
  __int64 v26; // rax
  char v27; // r13
  char *v28; // rdx
  char *v29; // r13
  void **v30; // rbx
  void **v31; // rax
  int v32; // eax
  struct _KEVENT *v33; // rax
  struct _KEVENT *v34; // rbx
  __int64 v35; // r9
  _LIST_ENTRY *v36; // rcx
  _LIST_ENTRY *Flink; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r9
  __int64 v41; // rcx
  _QWORD *v42; // rax
  __int64 v43; // rbx
  _QWORD **v44; // r8
  _QWORD *v45; // rax
  __int64 v46; // rdx
  _QWORD *v47; // rcx
  __int64 *v48; // rax
  __int64 v49; // rcx
  __int64 **v50; // rdx
  SECTION_OBJECT_POINTERS *v51; // rcx
  PDEVICE_OBJECT v52; // rcx
  __int16 v53; // bx
  __int64 v54; // r15
  __int64 v55; // rax
  unsigned __int16 v56; // bx
  __int128 *ActivityIdThread; // rax
  __int16 v58; // r8
  __int64 v59; // rax
  unsigned __int16 v60; // ax
  signed __int32 v61[8]; // [rsp+68h] [rbp-198h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+88h] [rbp-178h]
  __int64 v63; // [rsp+90h] [rbp-170h]
  __int64 v64; // [rsp+98h] [rbp-168h]
  __int64 v65; // [rsp+A0h] [rbp-160h]
  PVOID v66; // [rsp+A8h] [rbp-158h]
  __int64 v67; // [rsp+B0h] [rbp-150h]
  __int64 v68; // [rsp+B8h] [rbp-148h]
  char v69; // [rsp+C8h] [rbp-138h] BYREF
  char v70; // [rsp+C9h] [rbp-137h] BYREF
  char v71; // [rsp+CAh] [rbp-136h]
  char v72; // [rsp+CBh] [rbp-135h]
  char v73[4]; // [rsp+CCh] [rbp-134h] BYREF
  __int64 v74; // [rsp+D0h] [rbp-130h]
  char v75[8]; // [rsp+D8h] [rbp-128h] BYREF
  __int64 v76; // [rsp+E0h] [rbp-120h]
  _QWORD *v77; // [rsp+E8h] [rbp-118h]
  __int64 v78; // [rsp+F0h] [rbp-110h]
  __int64 v79; // [rsp+F8h] [rbp-108h]
  __int64 v80; // [rsp+100h] [rbp-100h] BYREF
  __int64 v81; // [rsp+108h] [rbp-F8h]
  _QWORD *v82; // [rsp+110h] [rbp-F0h]
  int v83; // [rsp+118h] [rbp-E8h]
  __int64 v84; // [rsp+120h] [rbp-E0h]
  unsigned __int16 v85; // [rsp+128h] [rbp-D8h] BYREF
  PVOID P; // [rsp+130h] [rbp-D0h]
  struct _KEVENT *v87; // [rsp+140h] [rbp-C0h]
  __int64 v88; // [rsp+148h] [rbp-B8h]
  _QWORD *v89; // [rsp+150h] [rbp-B0h]
  PVOID RestartKey; // [rsp+158h] [rbp-A8h] BYREF
  _QWORD *v91; // [rsp+160h] [rbp-A0h]
  _CACHE_UNINITIALIZE_EVENT UninitializeEvent; // [rsp+170h] [rbp-90h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+190h] [rbp-70h] BYREF
  __int128 *v94; // [rsp+1A0h] [rbp-60h]
  __int128 v95; // [rsp+1A8h] [rbp-58h] BYREF

  v5 = a4;
  v78 = a1;
  v76 = a2;
  v91 = a5;
  v84 = 0LL;
  v71 = *(_BYTE *)(a2 + 4) & 1;
  if ( (*(_DWORD *)(a2 + 6132) & 2) != 0 )
  {
    v8 = (struct _FAST_MUTEX *)(a2 + 5952);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 5952));
    if ( *(_DWORD *)(a2 + 6128) )
    {
      v59 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 104), 0, 5, 0, 1);
      *(_DWORD *)(v59 + 16) |= 0x100000u;
      ExReleaseFastMutexUnsafe(v8);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2294949LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2294949LL);
    }
    ExReleaseFastMutexUnsafe(v8);
    v5 = a4;
  }
  v9 = *(void **)(a2 + 7632);
  if ( v9 )
  {
    IoUnregisterPlugPlayNotification(v9);
    *(_QWORD *)(a2 + 7632) = 0LL;
  }
  if ( *(_QWORD *)(a2 + 7984) != a2 + 7984 || *(_QWORD *)(a2 + 8016) != a2 + 8016 )
    NtfsFspCloseInternal(a2, 1, 0);
  NtfsCommitCurrentTransaction(a1);
  if ( v5 )
  {
    v10 = *(_QWORD *)(a2 + 128);
    if ( v10 )
    {
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v10 + 168), *(_QWORD *)(a2 + 128), 4);
      NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 128), 0, 1, 0, 0, v75);
      *(_QWORD *)(a2 + 128) = 0LL;
    }
  }
  *(_BYTE *)(a2 + 5201) = 1;
  if ( !*(_DWORD *)(a1 + 20) && (*(_DWORD *)(a2 + 4) & 0x18001000) == 0x10001000 )
    NtfsCheckpointVolume((_DWORD *)a1, a2, 1, 1, 0, 5, NtfsLarge0.QuadPart);
  NtOfsCloseIndexSafe(a1, a2 + 160);
  NtOfsCloseIndexSafe(a1, a2 + 152);
  NtOfsCloseIndexSafe(a1, a2 + 144);
  NtOfsCloseIndexSafe(a1, a2 + 136);
  NtOfsCloseIndexSafe(a1, a2 + 112);
  NtOfsCloseIndexSafe(a1, a2 + 120);
  v11 = *(_QWORD *)(a2 + 104);
  if ( v11 )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v11 + 168), *(_QWORD *)(a2 + 104), 4);
    NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 104), 0, 1, 0, 1, 0LL);
  }
  v12 = *(_QWORD *)(a2 + 80);
  if ( v12 )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v12 + 168), *(_QWORD *)(a2 + 80), 4);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 80) + 168LL) + 280LL) = &v69;
    v69 = 0;
    NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 80), 0, 1, 0, 1, 0LL);
    if ( !v69 )
    {
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 80) + 168LL) + 280LL) = 0LL;
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 80) + 168LL), 0);
    }
    *(_QWORD *)(a2 + 80) = 0LL;
  }
  v13 = *(_QWORD *)(a2 + 40);
  if ( v13 )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v13 + 168), *(_QWORD *)(a2 + 40), 4);
    v88 = v13 + 144;
    v79 = v13 + 104;
    FsRtlAcquireHeaderMutex(v13 + 104, v13 + 144);
    v33 = (struct _KEVENT *)(v13 + 560);
    v34 = *(struct _KEVENT **)(v13 + 560);
    while ( v34 != v33 )
    {
      v87 = *(struct _KEVENT **)&v34->Header.Lock;
      if ( NtfsClearCancelRoutine(*(_QWORD *)&v34[2].Header.Lock) )
      {
        if ( (HIDWORD(v34[2].Header.WaitListHead.Blink) & 1) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v13 + 196));
          v36 = *(_LIST_ENTRY **)&v34->Header.Lock;
          Flink = v34->Header.WaitListHead.Flink;
          if ( *(struct _KEVENT **)(*(_QWORD *)&v34->Header.Lock + 8LL) != v34 || (struct _KEVENT *)Flink->Flink != v34 )
            __fastfail(3u);
          Flink->Flink = v36;
          v36->Blink = Flink;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2295131LL);
          v38 = *(_QWORD *)&v34[2].Header.Lock;
          LOBYTE(v35) = v38 != 0;
          NtfsExtendedCompleteRequestInternal(0LL, v38, -1073741202, v35, 0);
          if ( a1 && *(_QWORD *)(a1 + 72) == *(_QWORD *)&v34[2].Header.Lock )
            *(_QWORD *)(a1 + 72) = 0LL;
          *(_QWORD *)&v34[2].Header.Lock = 0LL;
          ExFreePoolWithTag(v34, 0);
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2295141LL);
          LODWORD(v34[2].Header.WaitListHead.Blink) = -1073741202;
          KeSetEvent(v34 + 1, 0, 0);
        }
      }
      v34 = v87;
      v33 = (struct _KEVENT *)(v13 + 560);
    }
    FsRtlReleaseHeaderMutex(v79, v88);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 560));
  v77 = *(_QWORD **)(a2 + 1944);
  while ( 1 )
  {
    v14 = v77;
    if ( v77 == (_QWORD *)(a2 + 1944) )
      break;
    v39 = (__int64)(v77 - 21);
    v89 = v77 - 21;
    v77 = (_QWORD *)*v77;
    if ( NtfsClearCancelRoutine(v39) )
    {
      v41 = *v14;
      v42 = (_QWORD *)v14[1];
      if ( *(_QWORD **)(*v14 + 8LL) != v14 || (_QWORD *)*v42 != v14 )
        __fastfail(3u);
      *v42 = v41;
      *(_QWORD *)(v41 + 8) = v42;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2295184LL);
      v43 = (__int64)v89;
      LOBYTE(v40) = v89 != 0LL;
      NtfsExtendedCompleteRequestInternal(0LL, (__int64)v89, -1073741202, v40, 0);
      if ( a1 && *(_QWORD *)(a1 + 72) == v43 )
        *(_QWORD *)(a1 + 72) = 0LL;
    }
  }
  _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFF7FFFF);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 560));
  NtOfsCloseAttributeSafe(a1, *(_QWORD *)(a2 + 40));
  v15 = *(_QWORD *)(a2 + 5336);
  if ( v15 )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v15 + 168), *(_QWORD *)(a2 + 5336), 4);
    NtfsDeleteInternalAttributeStream(a1, *(_QWORD *)(a2 + 5336), 1, 0);
    NtfsDecrementCleanupCounts(a1, *(_QWORD *)(a2 + 5336), 0LL, 0, 0);
    NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 5336), 0, 1, 0, 1, 0LL);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 5336) + 168LL), 0);
    *(_QWORD *)(a2 + 5336) = 0LL;
  }
  NtfsCloseCorruptLog(a1, a2 + 176);
  NtfsCloseCorruptLog(a1, a2 + 168);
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
    NtfsUpdateCorruptionHandlingVolumeSetting(a1, a2, 0LL);
  }
  RestartKey = 0LL;
  do
  {
    v17 = v84;
    v74 = v84;
    ExAcquirePushLockSharedEx(a2 + 640, 0LL);
    v18 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(a2 + 1328), &RestartKey);
    if ( v18 )
      v18 = (PVOID)*((_QWORD *)v18 + 1);
    v84 = (__int64)v18;
    if ( v18 )
    {
      _InterlockedAdd((volatile signed __int32 *)v18 + 7, 1u);
      v17 = v74;
    }
    v19 = a2 + 640;
    if ( v17 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v17 + 28));
      ExReleasePushLockEx(v19, 0LL);
      v23 = 0LL;
      v82 = 0LL;
      v24 = v74;
      while ( 1 )
      {
        do
        {
          if ( !v24 )
            goto LABEL_33;
          NextChildScb = NtfsGetNextChildScb(v24, v23, 1);
          v23 = (__int64)NextChildScb;
          v82 = NextChildScb;
          if ( !NextChildScb )
            goto LABEL_33;
          v26 = NextChildScb[33];
        }
        while ( !v26 );
        v27 = 1;
        v72 = 1;
        if ( v23 == *(_QWORD *)(a2 + 184) || v23 == *(_QWORD *)(a2 + 88) )
          break;
        if ( v26 == *(_QWORD *)(a2 + 208) )
        {
          NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 64), 0, 1, 0, 1, 0LL);
          *(_QWORD *)(v23 + 264) = 0LL;
          goto LABEL_60;
        }
        if ( v23 == *(_QWORD *)(a2 + 40) )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1976));
          v44 = (_QWORD **)(a2 + 1960);
          v45 = *(_QWORD **)(a2 + 1960);
          v77 = v45;
          while ( v45 != v44 )
          {
            v46 = *v45;
            v47 = (_QWORD *)v45[1];
            if ( *(_QWORD **)(*v45 + 8LL) != v45 || (_QWORD *)*v47 != v45 )
              __fastfail(3u);
            *v47 = v46;
            *(_QWORD *)(v46 + 8) = v47;
            *v45 = 0LL;
            v48 = v45 - 2;
            v49 = *v48;
            if ( *v48 )
            {
              v50 = (__int64 **)v48[1];
              if ( *(__int64 **)(v49 + 8) != v48 || *v50 != v48 )
                __fastfail(3u);
              *v50 = (__int64 *)v49;
              *(_QWORD *)(v49 + 8) = v50;
            }
            v45 = *v44;
            v77 = *v44;
          }
          ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1976));
          v24 = v74;
        }
        NtfsAcquireExclusiveFcb(a1, v24, v23, 1);
        if ( v23 == *(_QWORD *)(a2 + 72) )
        {
          v28 = (char *)(a2 + 1592);
          v29 = *(char **)(a2 + 1592);
          if ( *(_QWORD *)(a2 + 1464) )
          {
            *(_QWORD *)(a2 + 5048) = 0x7FFFFFFFFFFFFFFFLL;
            *(_QWORD *)(a2 + 5056) = 0LL;
            *(_QWORD *)(a2 + 1464) = 0LL;
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_q(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xEu,
              (__int64)&WPP_9bffdd99e0ae3c33798d8706ddce9152_Traceguids,
              a2);
            goto LABEL_98;
          }
          while ( v29 != v28 )
          {
            v30 = *(void ***)v29;
            v79 = *(_QWORD *)v29;
            if ( (*((_DWORD *)v29 + 14) & 1) != 0 )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
              {
                WPP_SF_q(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0xFu,
                  (__int64)&WPP_9bffdd99e0ae3c33798d8706ddce9152_Traceguids,
                  a2);
                v28 = (char *)(a2 + 1592);
              }
              break;
            }
            v31 = (void **)*((_QWORD *)v29 + 1);
            if ( v30[1] != v29 || *v31 != v29 )
              __fastfail(3u);
            *v31 = v30;
            v30[1] = v31;
            *(_QWORD *)(a2 + 304) -= *((_QWORD *)v29 + 6);
            v32 = *((_DWORD *)v29 + 14);
            if ( (v32 & 0x20) != 0 )
            {
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
              *(_QWORD *)(a2 + 320) -= *((_QWORD *)v29 + 6);
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
              v32 = *((_DWORD *)v29 + 14);
              v30 = (void **)v79;
            }
            if ( (v32 & 2) == 0 )
            {
              FsRtlUninitializeBaseMcb((PBASE_MCB)(v29 + 16));
              *((_DWORD *)v29 + 14) |= 2u;
            }
            if ( v29 != (char *)(a2 + 1672) && v29 != (char *)(a2 + 1608) )
              ExFreeToNPagedLookasideList(&NtfsDeallocatedClustersLookasideList, v29);
            v29 = (char *)v30;
LABEL_98:
            v28 = (char *)(a2 + 1592);
          }
          if ( *(char **)v28 == v28 )
          {
            v24 = v74;
          }
          else
          {
            NtfsIncrementCloseCounts(v23, 1, 1);
            *(_DWORD *)(v23 + 496) |= 0x8000000u;
            NtfsWakeupDeallocatedClustersWaiters(a2, 0LL);
            NtfsReleaseFcbEx(a1, v74, 0);
            NtfsMarkUnusedContextPreTrimProcessing(a1);
            KeInitializeEvent((PRKEVENT)(a2 + 1536), SynchronizationEvent, 0);
            _InterlockedAdd((volatile signed __int32 *)(a2 + 1524), 1u);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 1520), 0) )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
              {
                WPP_SF_q(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0x10u,
                  (__int64)&WPP_9bffdd99e0ae3c33798d8706ddce9152_Traceguids,
                  a2);
              }
              KeWaitForSingleObject((PVOID)(a2 + 1536), Executive, 0, 0, 0LL);
            }
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
            {
              WPP_SF_q(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x11u,
                (__int64)&WPP_9bffdd99e0ae3c33798d8706ddce9152_Traceguids,
                a2);
            }
            *(_BYTE *)(a2 + 1528) = 1;
            v23 = (__int64)v82;
            v24 = v74;
            NtfsAcquireExclusiveFcb(a1, v74, (__int64)v82, 1);
            *(_BYTE *)(a2 + 1528) = 0;
          }
        }
        *(_QWORD *)(v24 + 280) = &v69;
        v69 = 0;
        if ( !*(_DWORD *)(*(_QWORD *)(v23 + 168) + 8LL) )
          NtfsPurgeFileRecordCache(a1);
        v27 = NtfsDeleteInternalAttributeStream(a1, v23, 1, 0);
        v72 = v27;
        if ( !v69 )
          goto LABEL_59;
        v24 = 0LL;
        v74 = 0LL;
        if ( v23 == *(_QWORD *)(a2 + 72) )
          *(_QWORD *)(a2 + 1560) = 0LL;
LABEL_60:
        if ( v27 )
        {
          if ( v23 == *(_QWORD *)(a2 + 48) )
          {
            *(_QWORD *)(a2 + 48) = 0LL;
          }
          else if ( v23 == *(_QWORD *)(a2 + 56) )
          {
            *(_QWORD *)(a2 + 56) = 0LL;
          }
          else if ( v23 == *(_QWORD *)(a2 + 64) )
          {
            *(_QWORD *)(a2 + 64) = 0LL;
          }
          else if ( v23 == *(_QWORD *)(a2 + 184) )
          {
            *(_QWORD *)(a2 + 184) = 0LL;
          }
          else if ( v23 == *(_QWORD *)(a2 + 80) )
          {
            *(_QWORD *)(a2 + 80) = 0LL;
          }
          else if ( v23 == *(_QWORD *)(a2 + 128) )
          {
            *(_QWORD *)(a2 + 128) = 0LL;
          }
          else if ( v23 == *(_QWORD *)(a2 + 32) )
          {
            *(_QWORD *)(a2 + 32) = 0LL;
          }
          else if ( v23 == *(_QWORD *)(a2 + 72) )
          {
            *(_QWORD *)(a2 + 72) = 0LL;
          }
          else if ( v23 == *(_QWORD *)(a2 + 88) )
          {
            *(_QWORD *)(a2 + 88) = 0LL;
          }
          else if ( v23 == *(_QWORD *)(a2 + 136) )
          {
            *(_QWORD *)(a2 + 136) = 0LL;
          }
          else if ( v23 == *(_QWORD *)(a2 + 200) )
          {
            *(_QWORD *)(a2 + 200) = 0LL;
          }
          else if ( v23 == *(_QWORD *)(a2 + 112) )
          {
            *(_QWORD *)(a2 + 112) = 0LL;
          }
          else if ( v23 == *(_QWORD *)(a2 + 120) )
          {
            *(_QWORD *)(a2 + 120) = 0LL;
          }
          else if ( v23 == *(_QWORD *)(a2 + 104) )
          {
            *(_QWORD *)(a2 + 104) = 0LL;
          }
          else if ( v23 == *(_QWORD *)(a2 + 96) )
          {
            *(_QWORD *)(a2 + 96) = 0LL;
          }
          else if ( v23 == *(_QWORD *)(a2 + 40) )
          {
            *(_QWORD *)(a2 + 40) = 0LL;
          }
          else if ( v23 == *(_QWORD *)(a2 + 192) )
          {
            *(_QWORD *)(a2 + 192) = 0LL;
          }
          v23 = 0LL;
          v82 = 0LL;
        }
      }
      NtfsAcquireExclusiveFcb(a1, v24, v23, 1);
      *(_QWORD *)(v23 + 264) = 0LL;
      *(_QWORD *)(v24 + 280) = &v69;
      v69 = 0;
      NtfsDecrementCloseCounts(a1, v23, 0, 1, 0, 0, 0LL);
      if ( v69 )
      {
        v24 = 0LL;
        v74 = 0LL;
        goto LABEL_60;
      }
LABEL_59:
      NtfsReleaseFcbEx(a1, v24, 0);
      *(_QWORD *)(v24 + 280) = 0LL;
      goto LABEL_60;
    }
    ExReleasePushLockEx(v19, 0LL);
LABEL_33:
    ;
  }
  while ( v84 );
  *(_QWORD *)(a2 + 32) = 0LL;
  if ( *(_QWORD *)(a2 + 7984) != a2 + 7984 || *(_QWORD *)(a2 + 8016) != a2 + 8016 )
    NtfsFspCloseInternal(a2, 1, 0);
  v21 = *(unsigned int *)(a2 + 4824);
  if ( *(_DWORD *)(a2 + 252) == (_DWORD)v21 && *(_QWORD *)(a2 + 208) && (*(_DWORD *)(a2 + 556) & 8) == 0 )
  {
    KeInitializeEvent(&UninitializeEvent.Event, SynchronizationEvent, 0);
    v22 = a4;
    if ( a4 )
    {
      v51 = *(SECTION_OBJECT_POINTERS **)(*(_QWORD *)(a2 + 208) + 40LL);
      if ( v51 )
        CcFlushCache(v51, 0LL, 0, &IoStatus);
    }
    CcUninitializeCacheMap(*(PFILE_OBJECT *)(a2 + 208), &NtfsLarge0, &UninitializeEvent);
    KeWaitForSingleObject(&UninitializeEvent.Event, Executive, 0, 0, 0LL);
    *(_DWORD *)(a2 + 556) |= 8u;
    ObfDereferenceObject(*(PVOID *)(a2 + 208));
  }
  else
  {
    v22 = a4;
  }
  v79 = a2 + 4;
  if ( (*(_DWORD *)(a2 + 4) & 0x8010000) == 0x10000 )
  {
    v83 = *(_DWORD *)(a1 + 20);
    v73[0] = 0;
    NtfsDeviceIoControl(a1, *(_QWORD *)(a2 + 216), 477188LL, 0LL, v73, 1, 0LL, 0, 0LL);
    _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFEFFFF);
  }
  if ( a3 && (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
    NtfsPerformDismountOnVcbNonpaged(v21, a2, v91);
  v52 = WPP_GLOBAL_Control;
  if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    v80 = 0LL;
    v81 = 0LL;
    v20 = *(_QWORD *)(a2 + 240);
    if ( v20 )
    {
      v60 = *(_WORD *)(v20 + 6);
      if ( v60 > 0x40u || (v60 & 1) != 0 )
        v60 = 0;
      LOWORD(v80) = v60;
      if ( v60 )
      {
        WORD1(v80) = v60;
        v81 = v20 + 32;
      }
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qqZZ(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x12u,
        (__int64)&WPP_9bffdd99e0ae3c33798d8706ddce9152_Traceguids,
        a1,
        a2,
        &v80,
        a2 + 7496);
    }
  }
  if ( (dword_1C0087210 & 0x4000000) != 0 && v71 && !v22 )
  {
    v70 = 0;
    v53 = 0;
    v54 = 0LL;
    v55 = *(_QWORD *)(a2 + 240);
    if ( v55 )
    {
      v56 = *(_WORD *)(v55 + 6);
      if ( v56 > 0x40u || (v56 & 1) != 0 )
        v56 = 0;
      v53 = v56 >> 1;
      v54 = v55 + 32;
    }
    if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 80)) != 0LL
      || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v52, v20)) != 0LL )
    {
      v95 = *ActivityIdThread;
      v94 = &v95;
    }
    else
    {
      v94 = 0LL;
    }
    NtfsFillVcbVolumeGuid(a1);
    NtfsRepairGetVolumeId(a1, a2, 0, (unsigned int)&v85, (__int64)&v70);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
    {
      v58 = *(_WORD *)(a2 + 7496) >> 1;
      v68 = v54;
      LOWORD(v67) = v53;
      v66 = P;
      LOWORD(v65) = v85 >> 1;
      v64 = a2 + 7432;
      v63 = *(_QWORD *)(a2 + 7504);
      LOWORD(Timeout) = v58;
      McTemplateK0phzr1jhzr4hzr6(
        a2 + 7432,
        (__int64)&DISMOUNT_COMPLETE,
        (__int64)v94,
        a2,
        Timeout,
        v63,
        a2 + 7432,
        v65,
        P,
        v67,
        v54);
    }
    if ( v70 )
      ExFreePoolWithTag(P, 0);
  }
}
