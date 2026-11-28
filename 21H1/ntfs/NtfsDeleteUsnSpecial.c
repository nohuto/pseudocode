/*
 * XREFs of NtfsDeleteUsnSpecial @ 0x1C0280CE0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsGetNextParentLcb @ 0x1C00022E8 (NtfsGetNextParentLcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C00059B0 (NtfsReleaseVcb.c)
 *     NtfsExceptionFilter @ 0x1C0008874 (NtfsExceptionFilter.c)
 *     NtfsReleaseAllResources @ 0x1C00090C4 (NtfsReleaseAllResources.c)
 *     NtfsTelemetryGuard @ 0x1C00093B4 (NtfsTelemetryGuard.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000A188 (NtfsPurgeFileRecordCache.c)
 *     NtfsClearCancelRoutine @ 0x1C000B008 (NtfsClearCancelRoutine.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C0016758 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C002F2D0 (NtfsSetVolumeInformationFlags.c)
 *     NtfsIterateMft @ 0x1C00CC7E8 (NtfsIterateMft.c)
 *     NtfsDeleteFile @ 0x1C01136F0 (NtfsDeleteFile.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C0120CD0 (NtfsTeardownStructures.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0151F78 (NtfsAcquireExclusiveVcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C017E6C0 (NtfsInitializeFileInDirectory.c)
 *     NtfsCleanupExceptionFilter @ 0x1C01FBC00 (NtfsCleanupExceptionFilter.c)
 *     NtfsTelemetryUsnDeleteWorkerCompleted @ 0x1C0257324 (NtfsTelemetryUsnDeleteWorkerCompleted.c)
 *     NtfsRemoveUsnReservation @ 0x1C0281978 (NtfsRemoveUsnReservation.c)
 */

void __fastcall NtfsDeleteUsnSpecial(__int64 a1, _DWORD *a2)
{
  __int64 v5; // rsi
  int *v6; // r15
  int v7; // ecx
  int v8; // ecx
  __int64 v9; // rdx
  _DWORD *v10; // rax
  __int64 v11; // r14
  PERESOURCE *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 NextParentLcb; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  int v18; // r14d
  _QWORD *v19; // r15
  __int64 v20; // rcx
  __int64 v21; // r9
  __int64 v22; // rcx
  _QWORD *v23; // rax
  LONGLONG v24; // r15
  unsigned int v25; // [rsp+50h] [rbp-C8h]
  unsigned int v26; // [rsp+50h] [rbp-C8h]
  char v27; // [rsp+54h] [rbp-C4h]
  int v28; // [rsp+58h] [rbp-C0h]
  _QWORD *v29; // [rsp+68h] [rbp-B0h]
  _DWORD *v30; // [rsp+70h] [rbp-A8h]
  unsigned __int64 v31; // [rsp+90h] [rbp-88h]
  LARGE_INTEGER PerformanceCounter; // [rsp+98h] [rbp-80h]
  __int128 v33; // [rsp+A0h] [rbp-78h] BYREF
  __int128 v34; // [rsp+B0h] [rbp-68h]
  char v35; // [rsp+130h] [rbp+18h] BYREF
  __int64 v36; // [rsp+138h] [rbp+20h]

  v25 = 0;
  v36 = *(_QWORD *)(a1 + 96);
  v5 = v36;
  v35 = 0;
  v33 = 0LL;
  v34 = 0LL;
  v27 = 0;
  v28 = 0;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( (*(_DWORD *)(v5 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2823921LL);
    *(_DWORD *)(v5 + 2164) = -1073741662;
    v6 = a2 + 4;
    a2[4] |= 0xFu;
    v7 = a2[4];
    v27 = 1;
  }
  else
  {
    v6 = a2 + 4;
    v7 = a2[4];
  }
  v33 = *(_OWORD *)(v5 + 1896);
  v34 = *(_OWORD *)(v5 + 1912);
  if ( (v7 & 1) == 0 )
  {
    v26 = NtfsIterateMft(
            a1,
            *(_QWORD *)(a1 + 96),
            a2,
            0LL,
            (__int64 (__fastcall *)(__int64, volatile signed __int32 *, __int64))NtfsDeleteUsnWorker,
            (__int64)a2);
    if ( (int)(v26 + 0x80000000) >= 0 && v26 != -1073741807 )
    {
      if ( v26 == -1073741202 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2823986LL);
        *(_DWORD *)(v5 + 2164) = -1073741202;
      }
      else if ( v26 != -1073741432 && v26 != -1073741608 )
      {
        *(_DWORD *)(v5 + 2164) = v26;
        a2[4] |= 0xBu;
        *(_DWORD *)(a1 + 16) = 0;
        v26 = -1073741608;
      }
      if ( NtfsStatusDebugFlags && v26 - 298 > 1 && v26 != -1073741608 && v26 + 2147483643 > 1 )
        NtfsStatusTraceAndDebugInternal(a1, v26, 2824010LL);
      NtfsRaiseStatusInternal(a1, v26, 0, 0, 2824010LL);
    }
    v25 = 0;
    NtfsPurgeFileRecordCache(a1);
    NtfsCheckpointCurrentTransaction(a1);
    *v6 |= 1u;
  }
  NtfsAcquireExclusiveVcb(a1, v5, 1);
  if ( (*(_DWORD *)(v5 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2824030LL);
    *(_DWORD *)(v5 + 2164) = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 2824031LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 2824031LL);
  }
  v8 = *v6;
  if ( (*(_BYTE *)v6 & 6) != 6 )
  {
    v9 = *(_QWORD *)(v5 + 96);
    if ( v9 )
    {
      NtfsAcquireExclusiveScbEx(a1, v9, 0);
      v35 = 1;
      v10 = NtfsInitializeFileInDirectory((_DWORD *)a1, *(_QWORD *)(v5 + 96), 0LL, &NtfsUsnJrnlName, 0, 0, 1, 0, 0, 0);
      v11 = (__int64)v10;
      v30 = v10;
      if ( v10 )
      {
        if ( *((_QWORD *)v10 + 14) )
        {
          v12 = (PERESOURCE *)v10;
          if ( *(_WORD *)v10 != 1794 )
            v12 = (PERESOURCE *)*((_QWORD *)v10 + 21);
          ExReleaseResourceLite(v12[14]);
        }
        if ( !NtfsAcquireExclusiveFcb(a1, v11, 0LL, 3) )
        {
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v5 + 96) + 168LL), 0);
          NtfsAcquireExclusiveFcb(a1, v11, 0LL, 1);
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v5 + 96), 0);
        }
        if ( (*v6 & 2) != 0 )
        {
          NtfsRemoveUsnReservation(v13, v11);
        }
        else
        {
          if ( *(_DWORD *)(v11 + 20) )
          {
            *(_WORD *)(v11 + 188) = 0;
            v14 = 0LL;
            while ( 1 )
            {
              NextParentLcb = NtfsGetNextParentLcb(v13, v11, v14);
              if ( !NextParentLcb )
                break;
              v13 = *(unsigned int *)(NextParentLcb + 4);
              if ( (v13 & 1) == 0 )
                _InterlockedOr((volatile signed __int32 *)(NextParentLcb + 4), 1u);
              v14 = NextParentLcb;
              v11 = (__int64)v30;
              if ( (*(_BYTE *)(*(_QWORD *)(NextParentLcb + 192) + 65LL) & 3) != 0 )
                v30[1] |= 0x20u;
            }
            NtfsReleaseAllResources(a1, v16, v17);
            NtfsReleaseVcb(a1, v5);
            return;
          }
          NtfsRemoveUsnReservation(v13, v11);
          NtfsDeleteFile(a1, v11, *(_QWORD *)(v5 + 96), &v35, 0LL, 0LL);
        }
        *(_DWORD *)(v11 + 4) &= ~0x100u;
        NtfsTeardownStructures(a1, v11, 0LL, 0, 0LL);
      }
    }
    a2[4] |= 6u;
    v8 = a2[4];
  }
  if ( (v8 & 8) == 0 )
    NtfsSetVolumeInformationFlags(a1, v5, 0x10u, 0, 1, 0LL);
  NtfsPurgeFileRecordCache(a1);
  NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseExclusiveFcbList(a1);
  if ( *(_DWORD *)(v5 + 2164) )
  {
    v25 = *(_DWORD *)(v5 + 2164);
    if ( (*(_DWORD *)(v5 + 4) & 0x400000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v5 + 4), 0x400000u);
  }
  *(_OWORD *)(v5 + 2144) = 0LL;
  *(_QWORD *)(v5 + 2160) = 0LL;
  *(_OWORD *)(v5 + 1896) = 0LL;
  *(_OWORD *)(v5 + 1912) = 0LL;
  *(_QWORD *)(v5 + 1928) = 0LL;
  *(_QWORD *)(v5 + 1936) = 0LL;
  if ( (*(_DWORD *)(v5 + 4) & 0x300000) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(v5 + 4), 0xFFCFFFFF);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v5 + 576));
  v29 = *(_QWORD **)(v5 + 1960);
  v18 = v25;
  while ( 1 )
  {
    v19 = v29;
    if ( v29 == (_QWORD *)(v5 + 1960) )
      break;
    v20 = (__int64)(v29 - 21);
    v31 = (unsigned __int64)(v29 - 21);
    v29 = (_QWORD *)*v29;
    if ( NtfsClearCancelRoutine(v20) )
    {
      v22 = *v19;
      v23 = (_QWORD *)v19[1];
      if ( *(_QWORD **)(*v19 + 8LL) != v19 || (_QWORD *)*v23 != v19 )
        __fastfail(3u);
      *v23 = v22;
      *(_QWORD *)(v22 + 8) = v23;
      v18 = v25;
      if ( NtfsStatusDebugFlags
        && v25 != 294
        && v25
        && v25 - 298 > 1
        && v25 < 0xFFFFFFED
        && v25 != -1073741608
        && v25 != -1073741802
        && v25 + 2147483643 > 1
        && v25 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v25, 2824358LL);
      }
      LOBYTE(v21) = v31 != 0;
      NtfsExtendedCompleteRequestInternal(0LL, v31, v25, v21, (v25 & 0x80000000) == 0);
      if ( a1 && *(_QWORD *)(a1 + 104) == v31 )
        *(_QWORD *)(a1 + 104) = 0LL;
    }
    ++v28;
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v5 + 576));
  NtfsReleaseVcb(a1, v5);
  if ( !v27 )
  {
    v24 = 1000
        * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - PerformanceCounter.QuadPart)
        / NtfsPerformanceFrequency.QuadPart;
    if ( NtfsTelemetryGuard(0x800u) )
      NtfsTelemetryUsnDeleteWorkerCompleted(a1, v5, (__int64 *)&v33, v28, v24, v18);
  }
  if ( v18 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (((v25 - 294) & 0xFFFFFFFA) != 0 || v25 == 295)
      && v25 < 0xFFFFFFED
      && v25 != -1073741608
      && v25 != -1073741802
      && v25 + 2147483643 > 1
      && v25 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v25, 2824415LL);
    }
    NtfsRaiseStatusInternal(a1, v25, 0, 0, 2824415LL);
  }
}
