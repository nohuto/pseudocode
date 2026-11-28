/*
 * XREFs of NtfsPerformDismountOnVcb @ 0x1C01698BC
 * Callers:
 *     NtfsUnlockVolumeInternal @ 0x1C002AF70 (NtfsUnlockVolumeInternal.c)
 *     NtfsVerifyVolumeRequest @ 0x1C005EEC4 (NtfsVerifyVolumeRequest.c)
 *     NtfsCommonCleanup @ 0x1C00EF2F0 (NtfsCommonCleanup.c)
 *     NtfsLockVolumeInternal @ 0x1C01683E0 (NtfsLockVolumeInternal.c)
 *     NtfsDismountVolume @ 0x1C0168834 (NtfsDismountVolume.c)
 *     NtfsMountVolume @ 0x1C0194190 (NtfsMountVolume.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C0236908 (NtfsPerformSurpriseRemoval.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0003940 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C00057B0 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0008B64 (ExFreeToNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000A188 (NtfsPurgeFileRecordCache.c)
 *     NtfsClearCancelRoutine @ 0x1C000B008 (NtfsClearCancelRoutine.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIncrementCloseCounts @ 0x1C0015E70 (NtfsIncrementCloseCounts.c)
 *     NtfsGetNextChildScb @ 0x1C001BCF0 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsWakeupDeallocatedClustersWaiters @ 0x1C00213D8 (NtfsWakeupDeallocatedClustersWaiters.c)
 *     NtfsDecrementCleanupCounts @ 0x1C0021BE0 (NtfsDecrementCleanupCounts.c)
 *     NtfsPerformDismountOnVcbNonpaged @ 0x1C002B588 (NtfsPerformDismountOnVcbNonpaged.c)
 *     McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer @ 0x1C002B6C4 (McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     WPP_SF_q @ 0x1C0044474 (WPP_SF_q.c)
 *     WPP_SF_qqZZ @ 0x1C004AEE4 (WPP_SF_qqZZ.c)
 *     NtfsFspCloseInternal @ 0x1C00E2E00 (NtfsFspCloseInternal.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00EE240 (NtfsCommitCurrentTransaction.c)
 *     NtfsDeviceIoControl @ 0x1C0101BE4 (NtfsDeviceIoControl.c)
 *     NtfsCheckpointVolume @ 0x1C010A290 (NtfsCheckpointVolume.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C014B9F0 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsRepairGetVolumeId @ 0x1C01585A4 (NtfsRepairGetVolumeId.c)
 *     NtOfsCloseIndexSafe @ 0x1C016AB50 (NtOfsCloseIndexSafe.c)
 *     NtfsCloseCorruptLog @ 0x1C016ABB8 (NtfsCloseCorruptLog.c)
 *     NtfsStopLogFile @ 0x1C016AC44 (NtfsStopLogFile.c)
 *     NtOfsCloseAttributeSafe @ 0x1C016AD60 (NtOfsCloseAttributeSafe.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C016AD80 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0194024 (NtfsFillVcbVolumeGuid.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C019EC50 (TxfSearchAddTxfFcbCleanupList.c)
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
  unsigned __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r9
  __int64 v41; // rcx
  _QWORD *v42; // rax
  unsigned __int64 v43; // rbx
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
  signed __int32 v61[8]; // [rsp+68h] [rbp-188h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+88h] [rbp-168h]
  ULONG InputBufferLength[2]; // [rsp+90h] [rbp-160h]
  PVOID v64; // [rsp+98h] [rbp-158h]
  __int64 v65; // [rsp+A0h] [rbp-150h]
  __int64 v66; // [rsp+A8h] [rbp-148h]
  __int64 v67; // [rsp+B0h] [rbp-140h]
  __int64 v68; // [rsp+B8h] [rbp-138h]
  char v69; // [rsp+C8h] [rbp-128h] BYREF
  char v70; // [rsp+C9h] [rbp-127h] BYREF
  char InputBuffer; // [rsp+CAh] [rbp-126h] BYREF
  char v72; // [rsp+CBh] [rbp-125h]
  char v73; // [rsp+CCh] [rbp-124h] BYREF
  char v74; // [rsp+CDh] [rbp-123h]
  __int64 v75; // [rsp+D0h] [rbp-120h]
  __int64 v76; // [rsp+D8h] [rbp-118h]
  _QWORD *v77; // [rsp+E0h] [rbp-110h]
  __int64 v78; // [rsp+E8h] [rbp-108h]
  __int64 v79; // [rsp+F0h] [rbp-100h]
  _QWORD *v80; // [rsp+F8h] [rbp-F8h]
  __int128 v81; // [rsp+100h] [rbp-F0h] BYREF
  PVOID P[2]; // [rsp+110h] [rbp-E0h] BYREF
  int v83; // [rsp+120h] [rbp-D0h]
  __int64 v84; // [rsp+128h] [rbp-C8h]
  PVOID RestartKey; // [rsp+130h] [rbp-C0h] BYREF
  struct _KEVENT *v86; // [rsp+140h] [rbp-B0h]
  __int64 v87; // [rsp+148h] [rbp-A8h]
  _QWORD *v88; // [rsp+150h] [rbp-A0h]
  _QWORD *v89; // [rsp+158h] [rbp-98h]
  struct _CACHE_UNINITIALIZE_EVENT Event; // [rsp+160h] [rbp-90h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+188h] [rbp-68h] BYREF
  const GUID *v92; // [rsp+198h] [rbp-58h]
  __int128 v93; // [rsp+1A0h] [rbp-50h] BYREF

  v5 = a4;
  v78 = a1;
  v76 = a2;
  v89 = a5;
  v84 = 0LL;
  RestartKey = 0LL;
  v69 = 0;
  v72 = *(_BYTE *)(a2 + 4) & 1;
  if ( (*(_DWORD *)(a2 + 6484) & 2) != 0 )
  {
    v8 = (struct _FAST_MUTEX *)(a2 + 6304);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6304));
    if ( *(_DWORD *)(a2 + 6480) )
    {
      v59 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0, 5, 0, 1);
      *(_DWORD *)(v59 + 16) |= 0x100000u;
      ExReleaseFastMutexUnsafe(v8);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2295200LL);
    }
    ExReleaseFastMutexUnsafe(v8);
    v5 = a4;
  }
  v9 = *(void **)(a2 + 8032);
  if ( v9 )
  {
    IoUnregisterPlugPlayNotification(v9);
    *(_QWORD *)(a2 + 8032) = 0LL;
  }
  if ( *(_QWORD *)(a2 + 8384) != a2 + 8384 || *(_QWORD *)(a2 + 8424) != a2 + 8424 )
    NtfsFspCloseInternal(0LL, a2, 1, 0, 0);
  NtfsCommitCurrentTransaction(a1);
  if ( v5 )
  {
    v10 = *(_QWORD *)(a2 + 128);
    if ( v10 )
    {
      v73 = 0;
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v10 + 168), v10, 4);
      NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 128), 0LL, 1, 0, 0, &v73);
      *(_QWORD *)(a2 + 128) = 0LL;
    }
  }
  *(_BYTE *)(a2 + 5569) = 1;
  if ( !*(_DWORD *)(a1 + 16) && (*(_DWORD *)(a2 + 4) & 0x18001000) == 0x10001000 )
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
    NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 104), 0LL, 1, 0, 1, 0LL);
  }
  v12 = *(_QWORD *)(a2 + 80);
  if ( v12 )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v12 + 168), *(_QWORD *)(a2 + 80), 4);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 80) + 168LL) + 296LL) = &v69;
    v69 = 0;
    NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 80), 0LL, 1, 0, 1, 0LL);
    if ( !v69 )
    {
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 80) + 168LL) + 296LL) = 0LL;
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 80) + 168LL), 0);
    }
    *(_QWORD *)(a2 + 80) = 0LL;
  }
  v13 = *(_QWORD *)(a2 + 40);
  if ( v13 )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v13 + 168), *(_QWORD *)(a2 + 40), 4);
    v87 = v13 + 144;
    v79 = v13 + 104;
    FsRtlAcquireHeaderMutex(v13 + 104, v13 + 144);
    v33 = (struct _KEVENT *)(v13 + 560);
    v34 = *(struct _KEVENT **)(v13 + 560);
    while ( v34 != v33 )
    {
      v86 = *(struct _KEVENT **)&v34->Header.Lock;
      if ( NtfsClearCancelRoutine(*(_QWORD *)&v34[2].Header.Lock) )
      {
        if ( (HIDWORD(v34[2].Header.WaitListHead.Blink) & 1) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v13 + 196));
          v36 = *(_LIST_ENTRY **)&v34->Header.Lock;
          Flink = v34->Header.WaitListHead.Flink;
          if ( *(struct _KEVENT **)(*(_QWORD *)&v34->Header.Lock + 8LL) != v34 || (struct _KEVENT *)Flink->Flink != v34 )
LABEL_165:
            __fastfail(3u);
          Flink->Flink = v36;
          v36->Blink = Flink;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2295382LL);
          v38 = *(_QWORD *)&v34[2].Header.Lock;
          LOBYTE(v35) = v38 != 0;
          NtfsExtendedCompleteRequestInternal(0LL, v38, -1073741202, v35, 0);
          if ( a1 && *(_QWORD *)(a1 + 104) == *(_QWORD *)&v34[2].Header.Lock )
            *(_QWORD *)(a1 + 104) = 0LL;
          *(_QWORD *)&v34[2].Header.Lock = 0LL;
          ExFreePoolWithTag(v34, 0);
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2295392LL);
          LODWORD(v34[2].Header.WaitListHead.Blink) = -1073741202;
          KeSetEvent(v34 + 1, 0, 0);
        }
      }
      v34 = v86;
      v33 = (struct _KEVENT *)(v13 + 560);
    }
    FsRtlReleaseHeaderMutex(v79, v87);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
  v77 = *(_QWORD **)(a2 + 1960);
  while ( 1 )
  {
    v14 = v77;
    if ( v77 == (_QWORD *)(a2 + 1960) )
      break;
    v39 = (__int64)(v77 - 21);
    v88 = v77 - 21;
    v77 = (_QWORD *)*v77;
    if ( NtfsClearCancelRoutine(v39) )
    {
      v41 = *v14;
      v42 = (_QWORD *)v14[1];
      if ( *(_QWORD **)(*v14 + 8LL) != v14 || (_QWORD *)*v42 != v14 )
        goto LABEL_165;
      *v42 = v41;
      *(_QWORD *)(v41 + 8) = v42;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2295435LL);
      v43 = (unsigned __int64)v88;
      LOBYTE(v40) = v88 != 0LL;
      NtfsExtendedCompleteRequestInternal(0LL, (unsigned __int64)v88, -1073741202, v40, 0);
      if ( a1 && *(_QWORD *)(a1 + 104) == v43 )
        *(_QWORD *)(a1 + 104) = 0LL;
    }
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x80000) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFF7FFFF);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
  NtOfsCloseAttributeSafe(a1, *(_QWORD *)(a2 + 40));
  v15 = *(_QWORD *)(a2 + 168);
  if ( v15 )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v15 + 168), *(_QWORD *)(a2 + 168), 4);
    NtfsDeleteInternalAttributeStream(a1, *(_QWORD *)(a2 + 168), 1, 0);
    NtfsDecrementCleanupCounts(a1, *(_QWORD *)(a2 + 168), 0LL, 0, 0);
    NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 168), 0LL, 1, 0, 1, 0LL);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 168) + 168LL), 0);
    *(_QWORD *)(a2 + 168) = 0LL;
  }
  NtfsCloseCorruptLog(a1, a2 + 184);
  NtfsCloseCorruptLog(a1, a2 + 176);
  v16 = *(void **)(a2 + 4704);
  if ( v16 )
  {
    ExFreePoolWithTag(v16, 0);
    *(_QWORD *)(a2 + 4704) = 0LL;
  }
  NtfsStopLogFile(a1, a2);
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
    v75 = v84;
    ExAcquirePushLockSharedEx(a2 + 656, 0LL);
    v18 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(a2 + 1344), &RestartKey);
    if ( v18 )
      v18 = (PVOID)*((_QWORD *)v18 + 1);
    v84 = (__int64)v18;
    if ( v18 )
    {
      _InterlockedAdd((volatile signed __int32 *)v18 + 7, 1u);
      v17 = v75;
    }
    v19 = a2 + 656;
    if ( v17 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v17 + 28));
      ExReleasePushLockEx(v19, 0LL);
      v23 = 0LL;
      v80 = 0LL;
      v24 = v75;
      while ( 1 )
      {
        do
        {
          if ( !v24 )
            goto LABEL_35;
          NextChildScb = NtfsGetNextChildScb(v24, v23, 1);
          v23 = (__int64)NextChildScb;
          v80 = NextChildScb;
          if ( !NextChildScb )
            goto LABEL_35;
          v26 = NextChildScb[33];
        }
        while ( !v26 );
        v27 = 1;
        v74 = 1;
        if ( v23 == *(_QWORD *)(a2 + 192) || v23 == *(_QWORD *)(a2 + 88) )
          break;
        if ( v26 == *(_QWORD *)(a2 + 216) )
        {
          NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 64), 0LL, 1, 0, 1, 0LL);
          *(_QWORD *)(v23 + 264) = 0LL;
          goto LABEL_63;
        }
        if ( v23 == *(_QWORD *)(a2 + 40) )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1992));
          v44 = (_QWORD **)(a2 + 1976);
          v45 = *(_QWORD **)(a2 + 1976);
          v77 = v45;
          while ( v45 != v44 )
          {
            v46 = *v45;
            v47 = (_QWORD *)v45[1];
            if ( *(_QWORD **)(*v45 + 8LL) != v45 || (_QWORD *)*v47 != v45 )
              goto LABEL_165;
            *v47 = v46;
            *(_QWORD *)(v46 + 8) = v47;
            *v45 = 0LL;
            v48 = v45 - 2;
            v49 = *v48;
            if ( *v48 )
            {
              v50 = (__int64 **)v48[1];
              if ( *(__int64 **)(v49 + 8) != v48 || *v50 != v48 )
                goto LABEL_165;
              *v50 = (__int64 *)v49;
              *(_QWORD *)(v49 + 8) = v50;
            }
            v45 = *v44;
            v77 = *v44;
          }
          ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1992));
        }
        NtfsAcquireExclusiveFcb(a1, v24, v23, 1);
        if ( v23 == *(_QWORD *)(a2 + 72) )
        {
          v28 = (char *)(a2 + 1608);
          v29 = *(char **)(a2 + 1608);
          if ( *(_QWORD *)(a2 + 1480) )
          {
            *(_QWORD *)(a2 + 5416) = 0x7FFFFFFFFFFFFFFFLL;
            *(_QWORD *)(a2 + 5424) = 0LL;
            *(_QWORD *)(a2 + 1480) = 0LL;
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_q(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xEu,
              (__int64)&WPP_768150b4f62537d66ffa6ec480ce2447_Traceguids,
              a2);
            goto LABEL_101;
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
                  (__int64)&WPP_768150b4f62537d66ffa6ec480ce2447_Traceguids,
                  a2);
                v28 = (char *)(a2 + 1608);
              }
              break;
            }
            v31 = (void **)*((_QWORD *)v29 + 1);
            if ( v30[1] != v29 || *v31 != v29 )
              goto LABEL_165;
            *v31 = v30;
            v30[1] = v31;
            *(_QWORD *)(a2 + 312) -= *((_QWORD *)v29 + 6);
            v32 = *((_DWORD *)v29 + 14);
            if ( (v32 & 0x20) != 0 )
            {
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
              *(_QWORD *)(a2 + 328) -= *((_QWORD *)v29 + 6);
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
              v32 = *((_DWORD *)v29 + 14);
              v30 = (void **)v79;
            }
            if ( (v32 & 2) == 0 )
            {
              FsRtlUninitializeBaseMcb((PBASE_MCB)(v29 + 16));
              *((_DWORD *)v29 + 14) |= 2u;
            }
            if ( v29 != (char *)(a2 + 1688) && v29 != (char *)(a2 + 1624) )
              ExFreeToNPagedLookasideList(&NtfsDeallocatedClustersLookasideList, v29);
            v29 = (char *)v30;
LABEL_101:
            v28 = (char *)(a2 + 1608);
          }
          if ( *(char **)v28 == v28 )
          {
            v24 = v75;
          }
          else
          {
            NtfsIncrementCloseCounts(v23, 1, 1);
            *(_DWORD *)(v23 + 496) |= 0x8000000u;
            NtfsWakeupDeallocatedClustersWaiters(a2, 0LL);
            NtfsReleaseFcbEx(a1, v75, 0);
            NtfsMarkUnusedContextPreTrimProcessing(a1);
            KeInitializeEvent((PRKEVENT)(a2 + 1552), SynchronizationEvent, 0);
            _InterlockedAdd((volatile signed __int32 *)(a2 + 1540), 1u);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 1536), 0) )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
              {
                WPP_SF_q(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0x10u,
                  (__int64)&WPP_768150b4f62537d66ffa6ec480ce2447_Traceguids,
                  a2);
              }
              KeWaitForSingleObject((PVOID)(a2 + 1552), Executive, 0, 0, 0LL);
            }
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
            {
              WPP_SF_q(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x11u,
                (__int64)&WPP_768150b4f62537d66ffa6ec480ce2447_Traceguids,
                a2);
            }
            *(_BYTE *)(a2 + 1544) = 1;
            v23 = (__int64)v80;
            v24 = v75;
            NtfsAcquireExclusiveFcb(a1, v75, (__int64)v80, 1);
            *(_BYTE *)(a2 + 1544) = 0;
          }
        }
        *(_QWORD *)(v24 + 296) = &v69;
        v69 = 0;
        if ( !*(_DWORD *)(*(_QWORD *)(v23 + 168) + 8LL) )
          NtfsPurgeFileRecordCache(a1);
        v27 = NtfsDeleteInternalAttributeStream(a1, v23, 1, 0);
        v74 = v27;
        if ( !v69 )
          goto LABEL_62;
        v24 = 0LL;
        v75 = 0LL;
        if ( v23 == *(_QWORD *)(a2 + 72) )
          *(_QWORD *)(a2 + 1576) = 0LL;
LABEL_63:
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
          else if ( v23 == *(_QWORD *)(a2 + 192) )
          {
            *(_QWORD *)(a2 + 192) = 0LL;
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
          else if ( v23 == *(_QWORD *)(a2 + 208) )
          {
            *(_QWORD *)(a2 + 208) = 0LL;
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
          else if ( v23 == *(_QWORD *)(a2 + 200) )
          {
            *(_QWORD *)(a2 + 200) = 0LL;
          }
          v23 = 0LL;
          v80 = 0LL;
        }
      }
      NtfsAcquireExclusiveFcb(a1, v24, v23, 1);
      *(_QWORD *)(v23 + 264) = 0LL;
      *(_QWORD *)(v24 + 296) = &v69;
      v69 = 0;
      NtfsDecrementCloseCounts(a1, v23, 0LL, 1, 0, 0, 0LL);
      if ( v69 )
      {
        v24 = 0LL;
        v75 = 0LL;
        goto LABEL_63;
      }
LABEL_62:
      NtfsReleaseFcbEx(a1, v24, 0);
      *(_QWORD *)(v24 + 296) = 0LL;
      goto LABEL_63;
    }
    ExReleasePushLockEx(v19, 0LL);
LABEL_35:
    ;
  }
  while ( v84 );
  *(_QWORD *)(a2 + 32) = 0LL;
  if ( *(_QWORD *)(a2 + 8384) != a2 + 8384 || *(_QWORD *)(a2 + 8424) != a2 + 8424 )
    NtfsFspCloseInternal(0LL, a2, 1, 0, 0);
  v21 = *(unsigned int *)(a2 + 4912);
  if ( *(_DWORD *)(a2 + 260) == (_DWORD)v21 && *(_QWORD *)(a2 + 216) && (*(_DWORD *)(a2 + 572) & 8) == 0 )
  {
    memset(&Event, 0, sizeof(Event));
    IoStatus = 0LL;
    KeInitializeEvent(&Event.Event, SynchronizationEvent, 0);
    v22 = a4;
    if ( a4 )
    {
      v51 = *(SECTION_OBJECT_POINTERS **)(*(_QWORD *)(a2 + 216) + 40LL);
      if ( v51 )
        CcFlushCache(v51, 0LL, 0, &IoStatus);
    }
    CcUninitializeCacheMap(*(PFILE_OBJECT *)(a2 + 216), &NtfsLarge0, &Event);
    KeWaitForSingleObject(&Event.Event, Executive, 0, 0, 0LL);
    *(_DWORD *)(a2 + 572) |= 8u;
    ObfDereferenceObject(*(PVOID *)(a2 + 216));
  }
  else
  {
    v22 = a4;
  }
  v79 = a2 + 4;
  if ( (*(_DWORD *)(a2 + 4) & 0x8010000) == 0x10000 )
  {
    InputBuffer = 0;
    v83 = *(_DWORD *)(a1 + 16);
    InputBuffer = 0;
    NtfsDeviceIoControl(a1, *(_DEVICE_OBJECT **)(a2 + 224), 0x74804u, 0, &InputBuffer, 1u, 0LL, 0, 0LL);
    if ( (*(_DWORD *)(a2 + 4) & 0x10000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFEFFFF);
  }
  if ( a3 && (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
    NtfsPerformDismountOnVcbNonpaged(v21, a2, v89);
  v52 = WPP_GLOBAL_Control;
  if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    v81 = 0LL;
    v20 = *(_QWORD *)(a2 + 248);
    if ( v20 )
    {
      v60 = *(_WORD *)(v20 + 6);
      if ( v60 > 0x40u || (v60 & 1) != 0 )
        v60 = 0;
      LOWORD(v81) = v60;
      if ( v60 )
      {
        WORD1(v81) = v60;
        *((_QWORD *)&v81 + 1) = v20 + 32;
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
        (__int64)&WPP_768150b4f62537d66ffa6ec480ce2447_Traceguids,
        a1,
        a2,
        &v81,
        a2 + 7896);
    }
  }
  if ( (dword_1C0096350 & 0x4000000) != 0 && v72 && !v22 )
  {
    v93 = 0LL;
    *(_OWORD *)P = 0LL;
    v70 = 0;
    v53 = 0;
    v54 = 0LL;
    v55 = *(_QWORD *)(a2 + 248);
    if ( v55 )
    {
      v56 = *(_WORD *)(v55 + 6);
      if ( v56 > 0x40u || (v56 & 1) != 0 )
        v56 = 0;
      v53 = v56 >> 1;
      v54 = v55 + 32;
    }
    if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 112)) != 0LL
      || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v52, v20)) != 0LL )
    {
      v93 = *ActivityIdThread;
      v92 = (const GUID *)&v93;
    }
    else
    {
      v92 = 0LL;
    }
    NtfsFillVcbVolumeGuid(a1);
    NtfsRepairGetVolumeId(a1, a2, 0, (__int64)P, &v70);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
    {
      v58 = *(_WORD *)(a2 + 7896) >> 1;
      v68 = v54;
      LOWORD(v67) = v53;
      v66 = (__int64)P[1];
      LOWORD(v65) = LOWORD(P[0]) >> 1;
      v64 = (PVOID)(a2 + 7832);
      *(_QWORD *)InputBufferLength = *(_QWORD *)(a2 + 7904);
      LOWORD(Timeout) = v58;
      McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer(
        a2 + 7832,
        &DISMOUNT_COMPLETE,
        v92,
        a2,
        Timeout,
        *(_QWORD *)InputBufferLength,
        a2 + 7832,
        v65,
        P[1],
        v67,
        v54);
    }
    if ( v70 )
      ExFreePoolWithTag(P[1], 0);
  }
}
