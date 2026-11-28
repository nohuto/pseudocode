/*
 * XREFs of NtfsDeleteUsnSpecial @ 0x1C0254D00
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseExclusiveFcbList @ 0x1C0007CD8 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsClearCancelRoutine @ 0x1C0011E20 (NtfsClearCancelRoutine.c)
 *     NtfsExceptionFilter @ 0x1C0019EF8 (NtfsExceptionFilter.c)
 *     NtfsReleaseAllResources @ 0x1C001AB00 (NtfsReleaseAllResources.c)
 *     NtfsGetNextParentLcb @ 0x1C001B11C (NtfsGetNextParentLcb.c)
 *     NtfsTelemetryGuard @ 0x1C001EAFC (NtfsTelemetryGuard.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C002B1CC (NtfsSetVolumeInformationFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsIterateMft @ 0x1C00ADD94 (NtfsIterateMft.c)
 *     NtfsCleanupExceptionFilter @ 0x1C00B146C (NtfsCleanupExceptionFilter.c)
 *     NtfsTeardownStructures @ 0x1C00CA110 (NtfsTeardownStructures.c)
 *     NtfsDeleteFile @ 0x1C00E23C0 (NtfsDeleteFile.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C014A554 (NtfsAcquireExclusiveVcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0169AA4 (NtfsInitializeFileInDirectory.c)
 *     NtfsTelemetryUsnDeleteWorkerCompleted @ 0x1C022B548 (NtfsTelemetryUsnDeleteWorkerCompleted.c)
 *     NtfsRemoveUsnReservation @ 0x1C025586C (NtfsRemoveUsnReservation.c)
 */

void __fastcall NtfsDeleteUsnSpecial(__int64 a1, _DWORD *a2)
{
  __int64 v5; // rsi
  int *v6; // r15
  int v7; // ecx
  int v8; // ecx
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // r14
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 NextParentLcb; // rax
  _QWORD *v16; // r14
  __int64 v17; // rcx
  __int64 v18; // rcx
  _QWORD *v19; // rax
  LONGLONG v20; // r14
  int v21; // [rsp+50h] [rbp-C8h]
  unsigned int v22; // [rsp+50h] [rbp-C8h]
  char v23; // [rsp+54h] [rbp-C4h]
  int v24; // [rsp+58h] [rbp-C0h]
  _QWORD *v25; // [rsp+68h] [rbp-B0h]
  _IRP *v26; // [rsp+80h] [rbp-98h]
  LARGE_INTEGER PerformanceCounter; // [rsp+88h] [rbp-90h]
  _OWORD v28[5]; // [rsp+C0h] [rbp-58h] BYREF
  char v29; // [rsp+130h] [rbp+18h] BYREF
  __int64 v30; // [rsp+138h] [rbp+20h]

  v21 = 0;
  v30 = *(_QWORD *)(a1 + 96);
  v5 = v30;
  v29 = 0;
  memset(v28, 0, 0x20uLL);
  v23 = 0;
  v24 = 0;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( (*(_DWORD *)(v5 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2823886LL);
    *(_DWORD *)(v5 + 2156) = -1073741662;
    v6 = a2 + 4;
    a2[4] |= 0xFu;
    v7 = a2[4];
    v23 = 1;
  }
  else
  {
    v6 = a2 + 4;
    v7 = a2[4];
  }
  v28[0] = *(_OWORD *)(v5 + 1888);
  v28[1] = *(_OWORD *)(v5 + 1904);
  if ( (v7 & 1) == 0 )
  {
    v22 = NtfsIterateMft(
            a1,
            *(_QWORD *)(a1 + 96),
            a2,
            0LL,
            (__int64 (__fastcall *)(__int64, _QWORD, __int64))NtfsDeleteUsnWorker,
            (__int64)a2);
    if ( (int)(v22 + 0x80000000) >= 0 && v22 != -1073741807 )
    {
      if ( v22 == -1073741202 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2823951LL);
        *(_DWORD *)(v5 + 2156) = -1073741202;
      }
      else if ( v22 != -1073741432 && v22 != -1073741608 )
      {
        *(_DWORD *)(v5 + 2156) = v22;
        a2[4] |= 0xBu;
        *(_DWORD *)(a1 + 20) = 0;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225688LL, 2823972LL);
        v22 = -1073741608;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v22, 2823975LL);
      NtfsRaiseStatusInternal(a1, v22, 0, 0, 2823975LL);
    }
    v21 = 0;
    NtfsPurgeFileRecordCache(a1);
    NtfsCheckpointCurrentTransaction(a1);
    *v6 |= 1u;
  }
  NtfsAcquireExclusiveVcb(a1, v5, 1);
  if ( (*(_DWORD *)(v5 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2823995LL);
    *(_DWORD *)(v5 + 2156) = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 2823996LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 2823996LL);
  }
  v8 = *v6;
  if ( (*(_BYTE *)v6 & 6) != 6 )
  {
    v9 = *(_QWORD *)(v5 + 96);
    if ( v9 )
    {
      NtfsAcquireExclusiveScbEx(a1, v9, 0);
      v29 = 1;
      v10 = NtfsInitializeFileInDirectory(a1, *(_QWORD *)(v5 + 96), 0LL, NtfsUsnJrnlName, 0, 0, 1, 0, 0, 0);
      v11 = v10;
      if ( v10 )
      {
        if ( *(_QWORD *)(v10 + 112) )
        {
          v12 = v10;
          if ( *(_WORD *)v10 != 1794 )
            v12 = *(_QWORD *)(v10 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v12 + 112));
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
              v14 = NextParentLcb;
              if ( !NextParentLcb )
                break;
              *(_DWORD *)(NextParentLcb + 4) |= 1u;
              if ( (*(_BYTE *)(*(_QWORD *)(NextParentLcb + 192) + 65LL) & 3) != 0 )
                *(_DWORD *)(v11 + 4) |= 0x20u;
            }
            NtfsReleaseAllResources(a1);
            ExReleaseResourceLite((PERESOURCE)(v5 + 2160));
            return;
          }
          NtfsRemoveUsnReservation(v13, v11);
          NtfsDeleteFile(a1, v11, *(_QWORD *)(v5 + 96), &v29, 0LL, 0LL);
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
  if ( *(_DWORD *)(v5 + 2156) )
  {
    v21 = *(_DWORD *)(v5 + 2156);
    if ( (*(_DWORD *)(v5 + 4) & 0x400000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v5 + 4), 0x400000u);
  }
  *(_QWORD *)(v5 + 2136) = 0LL;
  *(_QWORD *)(v5 + 2144) = 0LL;
  *(_QWORD *)(v5 + 2152) = 0LL;
  memset((void *)(v5 + 1888), 0, 0x20uLL);
  *(_QWORD *)(v5 + 1920) = 0LL;
  *(_QWORD *)(v5 + 1928) = 0LL;
  if ( (*(_DWORD *)(v5 + 4) & 0x300000) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(v5 + 4), 0xFFCFFFFF);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v5 + 568));
  v25 = *(_QWORD **)(v5 + 1952);
  while ( 1 )
  {
    v16 = v25;
    if ( v25 == (_QWORD *)(v5 + 1952) )
      break;
    v17 = (__int64)(v25 - 21);
    v26 = (_IRP *)(v25 - 21);
    v25 = (_QWORD *)*v25;
    if ( NtfsClearCancelRoutine(v17) )
    {
      v18 = *v16;
      v19 = (_QWORD *)v16[1];
      if ( *(_QWORD **)(*v16 + 8LL) != v16 || (_QWORD *)*v19 != v16 )
        __fastfail(3u);
      *v19 = v18;
      *(_QWORD *)(v18 + 8) = v19;
      if ( NtfsStatusDebugFlags && v21 )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v21, 2824323LL);
      NtfsExtendedCompleteRequestInternal(0LL, v26, v21, v26 != 0LL, v21 >= 0);
      if ( a1 && *(_IRP **)(a1 + 104) == v26 )
        *(_QWORD *)(a1 + 104) = 0LL;
    }
    ++v24;
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v5 + 568));
  ExReleaseResourceLite((PERESOURCE)(v5 + 2160));
  if ( !v23 )
  {
    v20 = 1000
        * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - PerformanceCounter.QuadPart)
        / NtfsPerformanceFrequency.QuadPart;
    if ( NtfsTelemetryGuard(0x800u) )
      NtfsTelemetryUsnDeleteWorkerCompleted(a1, v5, (__int64 *)v28, v24, v20, v21);
  }
  if ( v21 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v21, 2824380LL);
    NtfsRaiseStatusInternal(a1, v21, 0, 0, 2824380LL);
  }
}
