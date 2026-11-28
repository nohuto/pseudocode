/*
 * XREFs of NtfsPerformDismountOnVcb @ 0x1C0150EDC
 * Callers:
 *     NtfsUnlockVolumeInternal @ 0x1C0029FB4 (NtfsUnlockVolumeInternal.c)
 *     NtfsVerifyVolumeRequest @ 0x1C0059F08 (NtfsVerifyVolumeRequest.c)
 *     NtfsCommonCleanup @ 0x1C011B520 (NtfsCommonCleanup.c)
 *     NtfsLockVolumeInternal @ 0x1C0150128 (NtfsLockVolumeInternal.c)
 *     NtfsDismountVolume @ 0x1C0150594 (NtfsDismountVolume.c)
 *     NtfsMountVolume @ 0x1C015F4BC (NtfsMountVolume.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C020E740 (NtfsPerformSurpriseRemoval.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0003604 (NtfsGetNextChildScb.c)
 *     NtfsIncrementCloseCounts @ 0x1C0014E00 (NtfsIncrementCloseCounts.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001553C (ExFreeToNPagedLookasideList.c)
 *     NtfsDecrementCloseCounts @ 0x1C0018900 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C001A360 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsDecrementCleanupCounts @ 0x1C001B070 (NtfsDecrementCleanupCounts.c)
 *     NtfsWakeupDeallocatedClustersWaiters @ 0x1C001C428 (NtfsWakeupDeallocatedClustersWaiters.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0020D84 (NtfsPurgeFileRecordCache.c)
 *     NtfsClearCancelRoutine @ 0x1C0021318 (NtfsClearCancelRoutine.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsPerformDismountOnVcbNonpaged @ 0x1C002A0A0 (NtfsPerformDismountOnVcbNonpaged.c)
 *     McTemplateK0phzr1jhzr4hzr6 @ 0x1C002A1D4 (McTemplateK0phzr1jhzr4hzr6.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     WPP_SF_q @ 0x1C0041CF8 (WPP_SF_q.c)
 *     WPP_SF_qqZZ @ 0x1C0048264 (WPP_SF_qqZZ.c)
 *     NtfsCheckpointVolume @ 0x1C00C5C8C (NtfsCheckpointVolume.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C00D8EA8 (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsFspCloseInternal @ 0x1C010F9C0 (NtfsFspCloseInternal.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0117380 (NtfsCommitCurrentTransaction.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0143204 (NtfsDeleteInternalAttributeStream.c)
 *     NtOfsCloseIndexSafe @ 0x1C01520F4 (NtOfsCloseIndexSafe.c)
 *     NtfsCloseCorruptLog @ 0x1C015215C (NtfsCloseCorruptLog.c)
 *     NtfsStopLogFile @ 0x1C01521E8 (NtfsStopLogFile.c)
 *     NtOfsCloseAttributeSafe @ 0x1C01522A8 (NtOfsCloseAttributeSafe.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C01522C0 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     NtfsRepairGetVolumeId @ 0x1C015C1E8 (NtfsRepairGetVolumeId.c)
 *     NtfsDeviceIoControl @ 0x1C015E134 (NtfsDeviceIoControl.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C015F33C (NtfsFillVcbVolumeGuid.c)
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
  __int64 *v32; // rax
  __int64 *v33; // rbx
  __int64 *v34; // rcx
  __int64 **v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rcx
  _QWORD *v38; // rax
  _IRP *v39; // rbx
  _QWORD **v40; // r8
  _QWORD *v41; // rax
  __int64 v42; // rdx
  _QWORD *v43; // rcx
  __int64 *v44; // rax
  __int64 v45; // rcx
  __int64 **v46; // rdx
  SECTION_OBJECT_POINTERS *v47; // rcx
  PDEVICE_OBJECT v48; // rcx
  __int16 v49; // bx
  __int64 v50; // r15
  __int64 v51; // rax
  unsigned __int16 v52; // bx
  __int128 *ActivityIdThread; // rax
  __int16 v54; // r8
  _DWORD *v55; // rax
  __int64 v56; // rdx
  unsigned __int16 v57; // ax
  __int128 v58; // xmm0
  signed __int32 v59[8]; // [rsp+68h] [rbp-198h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+88h] [rbp-178h]
  int v61[2]; // [rsp+90h] [rbp-170h]
  __int64 v62; // [rsp+98h] [rbp-168h]
  __int64 v63; // [rsp+A0h] [rbp-160h]
  PVOID v64; // [rsp+A8h] [rbp-158h]
  __int64 v65; // [rsp+B0h] [rbp-150h]
  __int64 v66; // [rsp+B8h] [rbp-148h]
  char v67; // [rsp+C8h] [rbp-138h] BYREF
  char v68; // [rsp+C9h] [rbp-137h] BYREF
  char v69; // [rsp+CAh] [rbp-136h]
  char v70; // [rsp+CBh] [rbp-135h]
  char v71[4]; // [rsp+CCh] [rbp-134h] BYREF
  __int64 v72; // [rsp+D0h] [rbp-130h]
  char v73[8]; // [rsp+D8h] [rbp-128h] BYREF
  __int64 v74; // [rsp+E0h] [rbp-120h]
  _QWORD *v75; // [rsp+E8h] [rbp-118h]
  _QWORD *v76; // [rsp+F0h] [rbp-110h]
  __int64 v77; // [rsp+F8h] [rbp-108h]
  __int64 v78; // [rsp+100h] [rbp-100h] BYREF
  __int64 v79; // [rsp+108h] [rbp-F8h]
  __int64 v80; // [rsp+110h] [rbp-F0h] BYREF
  PVOID P; // [rsp+118h] [rbp-E8h]
  _QWORD *v82; // [rsp+120h] [rbp-E0h]
  int v83; // [rsp+128h] [rbp-D8h]
  __int64 v84; // [rsp+130h] [rbp-D0h]
  __int64 *v85; // [rsp+140h] [rbp-C0h]
  __int64 v86; // [rsp+148h] [rbp-B8h]
  _IRP *v87; // [rsp+150h] [rbp-B0h]
  PVOID RestartKey; // [rsp+158h] [rbp-A8h] BYREF
  _QWORD *v89; // [rsp+160h] [rbp-A0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+168h] [rbp-98h] BYREF
  _CACHE_UNINITIALIZE_EVENT UninitializeEvent; // [rsp+180h] [rbp-80h] BYREF
  const GUID *v92; // [rsp+1A0h] [rbp-60h]
  __int128 v93; // [rsp+1A8h] [rbp-58h] BYREF

  v5 = a4;
  v76 = Context1;
  v74 = a2;
  v89 = a5;
  v84 = 0LL;
  v67 = 0;
  v69 = *(_BYTE *)(a2 + 4) & 1;
  if ( (*(_DWORD *)(a2 + 6412) & 2) != 0 )
  {
    v8 = (struct _FAST_MUTEX *)(a2 + 6232);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6232));
    if ( *(_DWORD *)(a2 + 6408) )
    {
      v55 = TxfSearchAddTxfFcbCleanupList(Context1[17], 0LL, 5, 0, 1);
      v55[4] |= 0x100000u;
      ExReleaseFastMutexUnsafe(v8);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, 3221225688LL, 2295126LL);
      NtfsRaiseStatusInternal((__int64)Context1, -1073741608, 0, 0, 2295126LL);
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
  if ( *(_QWORD *)(a2 + 8264) != a2 + 8264 || *(_QWORD *)(a2 + 8304) != a2 + 8304 )
    NtfsFspCloseInternal(0LL, a2, 1, 0, 0);
  NtfsCommitCurrentTransaction((__int64)Context1);
  if ( v5 )
  {
    v10 = *(_QWORD *)(a2 + 128);
    if ( v10 )
    {
      NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(v10 + 168), *(_QWORD *)(a2 + 128), 4);
      NtfsDecrementCloseCounts((int)Context1, *(_QWORD *)(a2 + 128), 0LL, 1, 0, 0, v73);
      *(_QWORD *)(a2 + 128) = 0LL;
    }
  }
  *(_BYTE *)(a2 + 5497) = 1;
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
    NtfsDecrementCloseCounts((int)Context1, *(_QWORD *)(a2 + 104), 0LL, 1, 0, 1, 0LL);
  }
  v12 = *(_QWORD *)(a2 + 80);
  if ( v12 )
  {
    NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(v12 + 168), *(_QWORD *)(a2 + 80), 4);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 80) + 168LL) + 296LL) = &v67;
    v67 = 0;
    NtfsDecrementCloseCounts((int)Context1, *(_QWORD *)(a2 + 80), 0LL, 1, 0, 1, 0LL);
    if ( !v67 )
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
    v86 = v13 + 144;
    v77 = v13 + 104;
    FsRtlAcquireHeaderMutex(v13 + 104, v13 + 144);
    v32 = (__int64 *)(v13 + 560);
    v33 = *(__int64 **)(v13 + 560);
    while ( v33 != v32 )
    {
      v85 = (__int64 *)*v33;
      if ( NtfsClearCancelRoutine(v33[6]) )
      {
        if ( (*((_DWORD *)v33 + 17) & 1) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v13 + 196));
          v34 = (__int64 *)*v33;
          v35 = (__int64 **)v33[1];
          if ( *(__int64 **)(*v33 + 8) != v33 || *v35 != v33 )
            __fastfail(3u);
          *v35 = v34;
          v34[1] = (__int64)v35;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2295308LL);
          NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)v33[6], -1073741202, v33[6] != 0, 0);
          if ( Context1 && Context1[13] == v33[6] )
            Context1[13] = 0LL;
          v33[6] = 0LL;
          ExFreePoolWithTag(v33, 0);
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2295318LL);
          *((_DWORD *)v33 + 16) = -1073741202;
          KeSetEvent((PRKEVENT)v33 + 1, 0, 0);
        }
      }
      v33 = v85;
      v32 = (__int64 *)(v13 + 560);
    }
    FsRtlReleaseHeaderMutex(v77, v86);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 568));
  v75 = *(_QWORD **)(a2 + 1952);
  while ( 1 )
  {
    v14 = v75;
    if ( v75 == (_QWORD *)(a2 + 1952) )
      break;
    v36 = (__int64)(v75 - 21);
    v87 = (_IRP *)(v75 - 21);
    v75 = (_QWORD *)*v75;
    if ( NtfsClearCancelRoutine(v36) )
    {
      v37 = *v14;
      v38 = (_QWORD *)v14[1];
      if ( *(_QWORD **)(*v14 + 8LL) != v14 || (_QWORD *)*v38 != v14 )
        __fastfail(3u);
      *v38 = v37;
      *(_QWORD *)(v37 + 8) = v38;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2295361LL);
      v39 = v87;
      NtfsExtendedCompleteRequestInternal(0LL, v87, -1073741202, v87 != 0LL, 0);
      if ( Context1 && (_IRP *)Context1[13] == v39 )
        Context1[13] = 0LL;
    }
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x80000) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFF7FFFF);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 568));
  NtOfsCloseAttributeSafe(Context1, *(_QWORD *)(a2 + 40));
  v15 = *(_QWORD *)(a2 + 168);
  if ( v15 )
  {
    NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(v15 + 168), *(_QWORD *)(a2 + 168), 4);
    NtfsDeleteInternalAttributeStream((__int64)Context1, *(_QWORD *)(a2 + 168), 1, 0);
    NtfsDecrementCleanupCounts((__int64)Context1, *(_QWORD *)(a2 + 168), 0LL, 0, 0);
    NtfsDecrementCloseCounts((int)Context1, *(_QWORD *)(a2 + 168), 0LL, 1, 0, 1, 0LL);
    NtfsReleaseFcbEx((__int64)Context1, *(_QWORD *)(*(_QWORD *)(a2 + 168) + 168LL), 0);
    *(_QWORD *)(a2 + 168) = 0LL;
  }
  NtfsCloseCorruptLog(Context1, a2 + 184);
  NtfsCloseCorruptLog(Context1, a2 + 176);
  v16 = *(void **)(a2 + 4632);
  if ( v16 )
  {
    ExFreePoolWithTag(v16, 0);
    *(_QWORD *)(a2 + 4632) = 0LL;
  }
  NtfsStopLogFile(v16, a2);
  if ( (*(_DWORD *)(a2 + 4) & 1) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFFFFE);
    _InterlockedOr(v59, 0);
    NtfsUpdateCorruptionHandlingVolumeSetting(Context1, a2, 0LL);
  }
  RestartKey = 0LL;
  do
  {
    v17 = v84;
    v72 = v84;
    ExAcquirePushLockSharedEx(a2 + 648, 0LL);
    v18 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(a2 + 1336), &RestartKey);
    if ( v18 )
      v18 = (PVOID)*((_QWORD *)v18 + 1);
    v84 = (__int64)v18;
    if ( v18 )
    {
      _InterlockedAdd((volatile signed __int32 *)v18 + 7, 1u);
      v17 = v72;
    }
    v19 = a2 + 648;
    if ( v17 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v17 + 28));
      ExReleasePushLockEx(v19, 0LL);
      v22 = 0LL;
      v82 = 0LL;
      v23 = v72;
      while ( 1 )
      {
        do
        {
          if ( !v23 )
            goto LABEL_35;
          NextChildScb = NtfsGetNextChildScb(v23, v22, 1);
          v22 = (__int64)NextChildScb;
          v82 = NextChildScb;
          if ( !NextChildScb )
            goto LABEL_35;
          v25 = NextChildScb[33];
        }
        while ( !v25 );
        v26 = 1;
        v70 = 1;
        if ( v22 == *(_QWORD *)(a2 + 192) || v22 == *(_QWORD *)(a2 + 88) )
          break;
        if ( v25 == *(_QWORD *)(a2 + 216) )
        {
          NtfsDecrementCloseCounts((int)Context1, *(_QWORD *)(a2 + 64), 0LL, 1, 0, 1, 0LL);
          *(_QWORD *)(v22 + 264) = 0LL;
          goto LABEL_63;
        }
        if ( v22 == *(_QWORD *)(a2 + 40) )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1984));
          v40 = (_QWORD **)(a2 + 1968);
          v41 = *(_QWORD **)(a2 + 1968);
          v75 = v41;
          while ( v41 != v40 )
          {
            v42 = *v41;
            v43 = (_QWORD *)v41[1];
            if ( *(_QWORD **)(*v41 + 8LL) != v41 || (_QWORD *)*v43 != v41 )
              __fastfail(3u);
            *v43 = v42;
            *(_QWORD *)(v42 + 8) = v43;
            *v41 = 0LL;
            v44 = v41 - 2;
            v45 = *v44;
            if ( *v44 )
            {
              v46 = (__int64 **)v44[1];
              if ( *(__int64 **)(v45 + 8) != v44 || *v46 != v44 )
                __fastfail(3u);
              *v46 = (__int64 *)v45;
              *(_QWORD *)(v45 + 8) = v46;
            }
            v41 = *v40;
            v75 = *v40;
          }
          ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1984));
          v23 = v72;
        }
        NtfsAcquireExclusiveFcb((__int64)Context1, v23, v22, 1);
        if ( v22 == *(_QWORD *)(a2 + 72) )
        {
          v27 = (char *)(a2 + 1600);
          v28 = *(char **)(a2 + 1600);
          if ( *(_QWORD *)(a2 + 1472) )
          {
            *(_QWORD *)(a2 + 5344) = 0x7FFFFFFFFFFFFFFFLL;
            *(_QWORD *)(a2 + 5352) = 0LL;
            *(_QWORD *)(a2 + 1472) = 0LL;
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!Context1 || (*((_DWORD *)Context1 + 3) & 0x100000) == 0) )
          {
            WPP_SF_q(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xEu,
              (__int64)&WPP_729223c3aa693ce10e212af69d75a969_Traceguids,
              a2);
            goto LABEL_101;
          }
          while ( v28 != v27 )
          {
            v29 = *(void ***)v28;
            v77 = *(_QWORD *)v28;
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
                  (__int64)&WPP_729223c3aa693ce10e212af69d75a969_Traceguids,
                  a2);
                v27 = (char *)(a2 + 1600);
              }
              break;
            }
            v30 = (void **)*((_QWORD *)v28 + 1);
            if ( v29[1] != v28 || *v30 != v28 )
              __fastfail(3u);
            *v30 = v29;
            v29[1] = v30;
            *(_QWORD *)(a2 + 312) -= *((_QWORD *)v28 + 6);
            v31 = *((_DWORD *)v28 + 14);
            if ( (v31 & 0x20) != 0 )
            {
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 712));
              *(_QWORD *)(a2 + 328) -= *((_QWORD *)v28 + 6);
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 712));
              v31 = *((_DWORD *)v28 + 14);
              v29 = (void **)v77;
            }
            if ( (v31 & 2) == 0 )
            {
              FsRtlUninitializeBaseMcb((PBASE_MCB)(v28 + 16));
              *((_DWORD *)v28 + 14) |= 2u;
            }
            if ( v28 != (char *)(a2 + 1680) && v28 != (char *)(a2 + 1616) )
              ExFreeToNPagedLookasideList(&NtfsDeallocatedClustersLookasideList, v28);
            v28 = (char *)v29;
LABEL_101:
            v27 = (char *)(a2 + 1600);
          }
          if ( *(char **)v27 == v27 )
          {
            v23 = v72;
          }
          else
          {
            NtfsIncrementCloseCounts(v22, 1, 1);
            *(_DWORD *)(v22 + 496) |= 0x8000000u;
            NtfsWakeupDeallocatedClustersWaiters(a2, 0LL);
            NtfsReleaseFcbEx((__int64)Context1, v72, 0);
            NtfsMarkUnusedContextPreTrimProcessing((__int64)Context1);
            KeInitializeEvent((PRKEVENT)(a2 + 1544), SynchronizationEvent, 0);
            _InterlockedAdd((volatile signed __int32 *)(a2 + 1532), 1u);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 1528), 0) )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (!Context1 || (*((_DWORD *)Context1 + 3) & 0x100000) == 0) )
              {
                WPP_SF_q(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0x10u,
                  (__int64)&WPP_729223c3aa693ce10e212af69d75a969_Traceguids,
                  a2);
              }
              KeWaitForSingleObject((PVOID)(a2 + 1544), Executive, 0, 0, 0LL);
            }
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (!Context1 || (*((_DWORD *)Context1 + 3) & 0x100000) == 0) )
            {
              WPP_SF_q(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x11u,
                (__int64)&WPP_729223c3aa693ce10e212af69d75a969_Traceguids,
                a2);
            }
            *(_BYTE *)(a2 + 1536) = 1;
            v22 = (__int64)v82;
            v23 = v72;
            NtfsAcquireExclusiveFcb((__int64)Context1, v72, (__int64)v82, 1);
            *(_BYTE *)(a2 + 1536) = 0;
          }
        }
        *(_QWORD *)(v23 + 296) = &v67;
        v67 = 0;
        if ( !*(_DWORD *)(*(_QWORD *)(v22 + 168) + 8LL) )
          NtfsPurgeFileRecordCache((__int64)Context1);
        v26 = NtfsDeleteInternalAttributeStream((__int64)Context1, v22, 1, 0);
        v70 = v26;
        if ( !v67 )
          goto LABEL_62;
        v23 = 0LL;
        v72 = 0LL;
        if ( v22 == *(_QWORD *)(a2 + 72) )
          *(_QWORD *)(a2 + 1568) = 0LL;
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
          v82 = 0LL;
        }
      }
      NtfsAcquireExclusiveFcb((__int64)Context1, v23, v22, 1);
      *(_QWORD *)(v22 + 264) = 0LL;
      *(_QWORD *)(v23 + 296) = &v67;
      v67 = 0;
      NtfsDecrementCloseCounts((int)Context1, v22, 0LL, 1, 0, 0, 0LL);
      if ( v67 )
      {
        v23 = 0LL;
        v72 = 0LL;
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
  while ( v84 );
  *(_QWORD *)(a2 + 32) = 0LL;
  if ( *(_QWORD *)(a2 + 8264) != a2 + 8264 || *(_QWORD *)(a2 + 8304) != a2 + 8304 )
    NtfsFspCloseInternal(0LL, a2, 1, 0, 0);
  v20 = *(unsigned int *)(a2 + 4840);
  if ( *(_DWORD *)(a2 + 260) == (_DWORD)v20 && *(_QWORD *)(a2 + 216) && (*(_DWORD *)(a2 + 564) & 8) == 0 )
  {
    memset(&UninitializeEvent, 0, sizeof(UninitializeEvent));
    IoStatus.Pointer = 0LL;
    IoStatus.Information = 0LL;
    KeInitializeEvent(&UninitializeEvent.Event, SynchronizationEvent, 0);
    v21 = a4;
    if ( a4 )
    {
      v47 = *(SECTION_OBJECT_POINTERS **)(*(_QWORD *)(a2 + 216) + 40LL);
      if ( v47 )
        CcFlushCache(v47, 0LL, 0, &IoStatus);
    }
    CcUninitializeCacheMap(*(PFILE_OBJECT *)(a2 + 216), &NtfsLarge0, &UninitializeEvent);
    KeWaitForSingleObject(&UninitializeEvent.Event, Executive, 0, 0, 0LL);
    *(_DWORD *)(a2 + 564) |= 8u;
    ObfDereferenceObject(*(PVOID *)(a2 + 216));
  }
  else
  {
    v21 = a4;
  }
  v77 = a2 + 4;
  if ( (*(_DWORD *)(a2 + 4) & 0x8010000) == 0x10000 )
  {
    v83 = *((_DWORD *)Context1 + 4);
    v71[0] = 0;
    NtfsDeviceIoControl(Context1, *(_QWORD *)(a2 + 224), 477188LL, 0LL, v71, 1, 0LL, 0, 0LL);
    if ( (*(_DWORD *)(a2 + 4) & 0x10000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFEFFFF);
  }
  if ( a3 && (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
    NtfsPerformDismountOnVcbNonpaged(v20, a2, v89);
  v48 = WPP_GLOBAL_Control;
  if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!Context1 || (*((_DWORD *)Context1 + 3) & 0x100000) == 0) )
  {
    v78 = 0LL;
    v79 = 0LL;
    v56 = *(_QWORD *)(a2 + 248);
    if ( v56 )
    {
      v57 = *(_WORD *)(v56 + 6);
      if ( v57 > 0x40u || (v57 & 1) != 0 )
        v57 = 0;
      LOWORD(v78) = v57;
      if ( v57 )
      {
        WORD1(v78) = v57;
        v79 = v56 + 32;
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
        (__int64)&WPP_729223c3aa693ce10e212af69d75a969_Traceguids,
        Context1,
        a2,
        &v78,
        a2 + 7776);
    }
  }
  if ( (dword_1C008F250 & 0x4000000) != 0 && v69 && !v21 )
  {
    v92 = 0LL;
    v93 = 0uLL;
    v80 = 0LL;
    P = 0LL;
    v68 = 0;
    v49 = 0;
    v50 = 0LL;
    v51 = *(_QWORD *)(a2 + 248);
    if ( v51 )
    {
      v52 = *(_WORD *)(v51 + 6);
      if ( v52 > 0x40u || (v52 & 1) != 0 )
        v52 = 0;
      v49 = v52 >> 1;
      v50 = v51 + 32;
    }
    if ( Context1 && (ActivityIdThread = (__int128 *)Context1[14]) != 0LL
      || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v48)) != 0LL )
    {
      v58 = *ActivityIdThread;
      v92 = (const GUID *)&v93;
      v93 = v58;
    }
    NtfsFillVcbVolumeGuid(Context1);
    NtfsRepairGetVolumeId((_DWORD)Context1, a2, 0, (unsigned int)&v80, (__int64)&v68);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
    {
      v54 = *(_WORD *)(a2 + 7776) >> 1;
      v66 = v50;
      LOWORD(v65) = v49;
      v64 = P;
      LOWORD(v63) = (unsigned __int16)v80 >> 1;
      v62 = a2 + 7712;
      *(_QWORD *)v61 = *(_QWORD *)(a2 + 7784);
      LOWORD(Timeout) = v54;
      McTemplateK0phzr1jhzr4hzr6(
        (struct _MCGEN_TRACE_CONTEXT *)(a2 + 7712),
        &DISMOUNT_COMPLETE,
        v92,
        a2,
        Timeout,
        *(_QWORD *)v61,
        a2 + 7712,
        v63,
        P,
        v65,
        v50);
    }
    if ( v68 )
      ExFreePoolWithTag(P, 0);
  }
}
