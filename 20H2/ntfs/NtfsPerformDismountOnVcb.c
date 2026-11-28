/*
 * XREFs of NtfsPerformDismountOnVcb @ 0x1C016604C
 * Callers:
 *     NtfsUnlockVolumeInternal @ 0x1C002A410 (NtfsUnlockVolumeInternal.c)
 *     NtfsVerifyVolumeRequest @ 0x1C005E8F4 (NtfsVerifyVolumeRequest.c)
 *     NtfsCommonCleanup @ 0x1C00EE980 (NtfsCommonCleanup.c)
 *     NtfsLockVolumeInternal @ 0x1C0164B50 (NtfsLockVolumeInternal.c)
 *     NtfsDismountVolume @ 0x1C0164FA4 (NtfsDismountVolume.c)
 *     NtfsMountVolume @ 0x1C01886C0 (NtfsMountVolume.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C02360B8 (NtfsPerformSurpriseRemoval.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0003900 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0003C70 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C00057A0 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsGetNextChildScb @ 0x1C0006C10 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000A278 (ExFreeToNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B778 (NtfsPurgeFileRecordCache.c)
 *     NtfsClearCancelRoutine @ 0x1C000C5F8 (NtfsClearCancelRoutine.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIncrementCloseCounts @ 0x1C0016D30 (NtfsIncrementCloseCounts.c)
 *     NtfsDecrementCleanupCounts @ 0x1C001D460 (NtfsDecrementCleanupCounts.c)
 *     NtfsWakeupDeallocatedClustersWaiters @ 0x1C0028830 (NtfsWakeupDeallocatedClustersWaiters.c)
 *     NtfsPerformDismountOnVcbNonpaged @ 0x1C002AA28 (NtfsPerformDismountOnVcbNonpaged.c)
 *     McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer @ 0x1C002AB64 (McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     WPP_SF_q @ 0x1C0043EA4 (WPP_SF_q.c)
 *     WPP_SF_qqZZ @ 0x1C004A914 (WPP_SF_qqZZ.c)
 *     NtfsFspCloseInternal @ 0x1C00E2840 (NtfsFspCloseInternal.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00EDC80 (NtfsCommitCurrentTransaction.c)
 *     NtfsDeviceIoControl @ 0x1C0118914 (NtfsDeviceIoControl.c)
 *     NtfsCheckpointVolume @ 0x1C0120C10 (NtfsCheckpointVolume.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0148CC8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsRepairGetVolumeId @ 0x1C01578F4 (NtfsRepairGetVolumeId.c)
 *     NtOfsCloseIndexSafe @ 0x1C01672E0 (NtOfsCloseIndexSafe.c)
 *     NtfsCloseCorruptLog @ 0x1C0167348 (NtfsCloseCorruptLog.c)
 *     NtfsStopLogFile @ 0x1C01673D4 (NtfsStopLogFile.c)
 *     NtOfsCloseAttributeSafe @ 0x1C01674F0 (NtOfsCloseAttributeSafe.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C0167510 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0188554 (NtfsFillVcbVolumeGuid.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C01A0450 (TxfSearchAddTxfFcbCleanupList.c)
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
  unsigned __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r9
  __int64 v40; // rcx
  _QWORD *v41; // rax
  unsigned __int64 v42; // rbx
  _QWORD **v43; // r8
  _QWORD *v44; // rax
  __int64 v45; // rdx
  _QWORD *v46; // rcx
  __int64 *v47; // rax
  __int64 v48; // rcx
  __int64 **v49; // rdx
  SECTION_OBJECT_POINTERS *v50; // rcx
  PDEVICE_OBJECT v51; // rcx
  __int16 v52; // bx
  __int64 v53; // r15
  __int64 v54; // rax
  unsigned __int16 v55; // bx
  __int128 *ActivityIdThread; // rax
  __int16 v57; // r8
  __int64 v58; // rax
  __int64 v59; // rdx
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
      v58 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0, 5, 0, 1);
      *(_DWORD *)(v58 + 16) |= 0x100000u;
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
    v32 = (struct _KEVENT *)(v13 + 560);
    v33 = *(struct _KEVENT **)(v13 + 560);
    while ( v33 != v32 )
    {
      v86 = *(struct _KEVENT **)&v33->Header.Lock;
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
            NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2295382LL);
          v37 = *(_QWORD *)&v33[2].Header.Lock;
          LOBYTE(v34) = v37 != 0;
          NtfsExtendedCompleteRequestInternal(0LL, v37, -1073741202, v34, 0);
          if ( a1 && *(_QWORD *)(a1 + 104) == *(_QWORD *)&v33[2].Header.Lock )
            *(_QWORD *)(a1 + 104) = 0LL;
          *(_QWORD *)&v33[2].Header.Lock = 0LL;
          ExFreePoolWithTag(v33, 0);
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2295392LL);
          LODWORD(v33[2].Header.WaitListHead.Blink) = -1073741202;
          KeSetEvent(v33 + 1, 0, 0);
        }
      }
      v33 = v86;
      v32 = (struct _KEVENT *)(v13 + 560);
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
    v38 = (__int64)(v77 - 21);
    v88 = v77 - 21;
    v77 = (_QWORD *)*v77;
    if ( NtfsClearCancelRoutine(v38) )
    {
      v40 = *v14;
      v41 = (_QWORD *)v14[1];
      if ( *(_QWORD **)(*v14 + 8LL) != v14 || (_QWORD *)*v41 != v14 )
        goto LABEL_165;
      *v41 = v40;
      *(_QWORD *)(v40 + 8) = v41;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2295435LL);
      v42 = (unsigned __int64)v88;
      LOBYTE(v39) = v88 != 0LL;
      NtfsExtendedCompleteRequestInternal(0LL, (unsigned __int64)v88, -1073741202, v39, 0);
      if ( a1 && *(_QWORD *)(a1 + 104) == v42 )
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
      v22 = 0LL;
      v80 = 0LL;
      v23 = v75;
      while ( 1 )
      {
        do
        {
          if ( !v23 )
            goto LABEL_35;
          NextChildScb = NtfsGetNextChildScb(v23, v22, 1);
          v22 = (__int64)NextChildScb;
          v80 = NextChildScb;
          if ( !NextChildScb )
            goto LABEL_35;
          v25 = NextChildScb[33];
        }
        while ( !v25 );
        v26 = 1;
        v74 = 1;
        if ( v22 == *(_QWORD *)(a2 + 192) || v22 == *(_QWORD *)(a2 + 88) )
          break;
        if ( v25 == *(_QWORD *)(a2 + 216) )
        {
          NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 64), 0LL, 1, 0, 1, 0LL);
          *(_QWORD *)(v22 + 264) = 0LL;
          goto LABEL_63;
        }
        if ( v22 == *(_QWORD *)(a2 + 40) )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1992));
          v43 = (_QWORD **)(a2 + 1976);
          v44 = *(_QWORD **)(a2 + 1976);
          v77 = v44;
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
            v77 = *v43;
          }
          ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1992));
        }
        NtfsAcquireExclusiveFcb(a1, v23, v22, 1);
        if ( v22 == *(_QWORD *)(a2 + 72) )
        {
          v27 = (char *)(a2 + 1608);
          v28 = *(char **)(a2 + 1608);
          if ( *(_QWORD *)(a2 + 1480) )
          {
            *(_QWORD *)(a2 + 5416) = 0x7FFFFFFFFFFFFFFFLL;
            *(_QWORD *)(a2 + 5424) = 0LL;
            *(_QWORD *)(a2 + 1480) = 0LL;
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
          {
            WPP_SF_q(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xEu,
              (__int64)&WPP_768150b4f62537d66ffa6ec480ce2447_Traceguids,
              a2);
            goto LABEL_101;
          }
          while ( v28 != v27 )
          {
            v29 = *(void ***)v28;
            v79 = *(_QWORD *)v28;
            if ( (*((_DWORD *)v28 + 14) & 1) != 0 )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
              {
                WPP_SF_q(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0xFu,
                  (__int64)&WPP_768150b4f62537d66ffa6ec480ce2447_Traceguids,
                  a2);
                v27 = (char *)(a2 + 1608);
              }
              break;
            }
            v30 = (void **)*((_QWORD *)v28 + 1);
            if ( v29[1] != v28 || *v30 != v28 )
              goto LABEL_165;
            *v30 = v29;
            v29[1] = v30;
            *(_QWORD *)(a2 + 312) -= *((_QWORD *)v28 + 6);
            v31 = *((_DWORD *)v28 + 14);
            if ( (v31 & 0x20) != 0 )
            {
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
              *(_QWORD *)(a2 + 328) -= *((_QWORD *)v28 + 6);
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
              v31 = *((_DWORD *)v28 + 14);
              v29 = (void **)v79;
            }
            if ( (v31 & 2) == 0 )
            {
              FsRtlUninitializeBaseMcb((PBASE_MCB)(v28 + 16));
              *((_DWORD *)v28 + 14) |= 2u;
            }
            if ( v28 != (char *)(a2 + 1688) && v28 != (char *)(a2 + 1624) )
              ExFreeToNPagedLookasideList(&NtfsDeallocatedClustersLookasideList, v28);
            v28 = (char *)v29;
LABEL_101:
            v27 = (char *)(a2 + 1608);
          }
          if ( *(char **)v27 == v27 )
          {
            v23 = v75;
          }
          else
          {
            NtfsIncrementCloseCounts(v22, 1, 1);
            *(_DWORD *)(v22 + 496) |= 0x8000000u;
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
                && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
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
              && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
            {
              WPP_SF_q(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x11u,
                (__int64)&WPP_768150b4f62537d66ffa6ec480ce2447_Traceguids,
                a2);
            }
            *(_BYTE *)(a2 + 1544) = 1;
            v22 = (__int64)v80;
            v23 = v75;
            NtfsAcquireExclusiveFcb(a1, v75, (__int64)v80, 1);
            *(_BYTE *)(a2 + 1544) = 0;
          }
        }
        *(_QWORD *)(v23 + 296) = &v69;
        v69 = 0;
        if ( !*(_DWORD *)(*(_QWORD *)(v22 + 168) + 8LL) )
          NtfsPurgeFileRecordCache(a1);
        v26 = NtfsDeleteInternalAttributeStream(a1, v22, 1, 0);
        v74 = v26;
        if ( !v69 )
          goto LABEL_62;
        v23 = 0LL;
        v75 = 0LL;
        if ( v22 == *(_QWORD *)(a2 + 72) )
          *(_QWORD *)(a2 + 1576) = 0LL;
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
          else if ( v22 == *(_QWORD *)(a2 + 192) )
          {
            *(_QWORD *)(a2 + 192) = 0LL;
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
          else if ( v22 == *(_QWORD *)(a2 + 208) )
          {
            *(_QWORD *)(a2 + 208) = 0LL;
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
          else if ( v22 == *(_QWORD *)(a2 + 200) )
          {
            *(_QWORD *)(a2 + 200) = 0LL;
          }
          v22 = 0LL;
          v80 = 0LL;
        }
      }
      NtfsAcquireExclusiveFcb(a1, v23, v22, 1);
      *(_QWORD *)(v22 + 264) = 0LL;
      *(_QWORD *)(v23 + 296) = &v69;
      v69 = 0;
      NtfsDecrementCloseCounts(a1, v22, 0LL, 1, 0, 0, 0LL);
      if ( v69 )
      {
        v23 = 0LL;
        v75 = 0LL;
        goto LABEL_63;
      }
LABEL_62:
      NtfsReleaseFcbEx(a1, v23, 0);
      *(_QWORD *)(v23 + 296) = 0LL;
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
  v20 = *(unsigned int *)(a2 + 4912);
  if ( *(_DWORD *)(a2 + 260) == (_DWORD)v20 && *(_QWORD *)(a2 + 216) && (*(_DWORD *)(a2 + 572) & 8) == 0 )
  {
    memset(&Event, 0, sizeof(Event));
    IoStatus = 0LL;
    KeInitializeEvent(&Event.Event, SynchronizationEvent, 0);
    v21 = a4;
    if ( a4 )
    {
      v50 = *(SECTION_OBJECT_POINTERS **)(*(_QWORD *)(a2 + 216) + 40LL);
      if ( v50 )
        CcFlushCache(v50, 0LL, 0, &IoStatus);
    }
    CcUninitializeCacheMap(*(PFILE_OBJECT *)(a2 + 216), &NtfsLarge0, &Event);
    KeWaitForSingleObject(&Event.Event, Executive, 0, 0, 0LL);
    *(_DWORD *)(a2 + 572) |= 8u;
    ObfDereferenceObject(*(PVOID *)(a2 + 216));
  }
  else
  {
    v21 = a4;
  }
  v79 = a2 + 4;
  if ( (*(_DWORD *)(a2 + 4) & 0x8010000) == 0x10000 )
  {
    InputBuffer = 0;
    v83 = *(_DWORD *)(a1 + 20);
    InputBuffer = 0;
    NtfsDeviceIoControl(a1, *(_DEVICE_OBJECT **)(a2 + 224), 0x74804u, 0, &InputBuffer, 1u, 0LL, 0, 0LL);
    if ( (*(_DWORD *)(a2 + 4) & 0x10000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFEFFFF);
  }
  if ( a3 && (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
    NtfsPerformDismountOnVcbNonpaged(v20, a2, v89);
  v51 = WPP_GLOBAL_Control;
  if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    v81 = 0LL;
    v59 = *(_QWORD *)(a2 + 248);
    if ( v59 )
    {
      v60 = *(_WORD *)(v59 + 6);
      if ( v60 > 0x40u || (v60 & 1) != 0 )
        v60 = 0;
      LOWORD(v81) = v60;
      if ( v60 )
      {
        WORD1(v81) = v60;
        *((_QWORD *)&v81 + 1) = v59 + 32;
      }
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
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
  if ( (dword_1C0096350 & 0x4000000) != 0 && v72 && !v21 )
  {
    v93 = 0LL;
    *(_OWORD *)P = 0LL;
    v70 = 0;
    v52 = 0;
    v53 = 0LL;
    v54 = *(_QWORD *)(a2 + 248);
    if ( v54 )
    {
      v55 = *(_WORD *)(v54 + 6);
      if ( v55 > 0x40u || (v55 & 1) != 0 )
        v55 = 0;
      v52 = v55 >> 1;
      v53 = v54 + 32;
    }
    if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 112)) != 0LL
      || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v51)) != 0LL )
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
      v57 = *(_WORD *)(a2 + 7896) >> 1;
      v68 = v53;
      LOWORD(v67) = v52;
      v66 = (__int64)P[1];
      LOWORD(v65) = LOWORD(P[0]) >> 1;
      v64 = (PVOID)(a2 + 7832);
      *(_QWORD *)InputBufferLength = *(_QWORD *)(a2 + 7904);
      LOWORD(Timeout) = v57;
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
        v53);
    }
    if ( v70 )
      ExFreePoolWithTag(P[1], 0);
  }
}
