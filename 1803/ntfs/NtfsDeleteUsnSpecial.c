/*
 * XREFs of NtfsDeleteUsnSpecial @ 0x1C02204A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseAllResources @ 0x1C00020C4 (NtfsReleaseAllResources.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C0002D98 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsClearCancelRoutine @ 0x1C000D474 (NtfsClearCancelRoutine.c)
 *     NtfsTelemetryGuard @ 0x1C000D694 (NtfsTelemetryGuard.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     NtfsGetNextParentLcb @ 0x1C0021FE0 (NtfsGetNextParentLcb.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C0027AD4 (NtfsSetVolumeInformationFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteFile @ 0x1C00D9620 (NtfsDeleteFile.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C011963C (NtfsAcquireExclusiveVcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C014A0F4 (NtfsInitializeFileInDirectory.c)
 *     NtfsCleanupExceptionFilter @ 0x1C01A3C34 (NtfsCleanupExceptionFilter.c)
 *     NtfsIterateMft @ 0x1C01D9324 (NtfsIterateMft.c)
 *     NtfsTelemetryUsnDeleteWorkerCompleted @ 0x1C01F8A74 (NtfsTelemetryUsnDeleteWorkerCompleted.c)
 *     NtfsRemoveUsnReservation @ 0x1C0220FB8 (NtfsRemoveUsnReservation.c)
 */

void __fastcall NtfsDeleteUsnSpecial(__int64 a1, __int64 a2)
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
  volatile signed __int32 *v14; // rdx
  volatile signed __int32 *NextParentLcb; // rax
  _QWORD *v16; // r14
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // rcx
  _QWORD *v20; // rax
  LONGLONG v21; // r14
  int v22; // [rsp+50h] [rbp-C8h]
  unsigned int v23; // [rsp+50h] [rbp-C8h]
  char v24; // [rsp+54h] [rbp-C4h]
  int v25; // [rsp+58h] [rbp-C0h]
  _QWORD *v26; // [rsp+68h] [rbp-B0h]
  __int64 v27; // [rsp+78h] [rbp-A0h]
  __int64 v28; // [rsp+90h] [rbp-88h]
  LARGE_INTEGER PerformanceCounter; // [rsp+98h] [rbp-80h]
  _OWORD v30[6]; // [rsp+B8h] [rbp-60h] BYREF
  char v31; // [rsp+130h] [rbp+18h] BYREF
  __int64 v32; // [rsp+138h] [rbp+20h]

  v22 = 0;
  v32 = *(_QWORD *)(a1 + 64);
  v5 = v32;
  v31 = 0;
  v24 = 0;
  v25 = 0;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( (*(_DWORD *)(v5 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2823726LL);
    *(_DWORD *)(v5 + 2148) = -1073741662;
    v6 = (int *)(a2 + 16);
    *(_DWORD *)(a2 + 16) |= 0xFu;
    v7 = *(_DWORD *)(a2 + 16);
    v24 = 1;
  }
  else
  {
    v6 = (int *)(a2 + 16);
    v7 = *(_DWORD *)(a2 + 16);
  }
  v30[0] = *(_OWORD *)(v5 + 1880);
  v30[1] = *(_OWORD *)(v5 + 1896);
  if ( (v7 & 1) == 0 )
  {
    v23 = NtfsIterateMft(a1, *(_QWORD *)(a1 + 64), (_QWORD *)a2, 0);
    if ( (int)(v23 + 0x80000000) >= 0 && v23 != -1073741807 )
    {
      if ( v23 == -1073741202 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2823791LL);
        *(_DWORD *)(v5 + 2148) = -1073741202;
      }
      else if ( v23 != -1073741432 && v23 != -1073741608 )
      {
        *(_DWORD *)(v5 + 2148) = v23;
        *(_DWORD *)(a2 + 16) |= 0xBu;
        *(_DWORD *)(a1 + 20) = 0;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225688LL, 2823812LL);
        v23 = -1073741608;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v23, 2823815LL);
      NtfsRaiseStatusInternal(a1, v23, 0, 0, 2823815LL);
    }
    v22 = 0;
    NtfsPurgeFileRecordCache(a1);
    NtfsCheckpointCurrentTransaction(a1);
    *v6 |= 1u;
  }
  NtfsAcquireExclusiveVcb(a1, v5, 1);
  if ( (*(_DWORD *)(v5 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2823835LL);
    *(_DWORD *)(v5 + 2148) = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 2823836LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 2823836LL);
  }
  v8 = *v6;
  if ( (*(_BYTE *)v6 & 6) != 6 )
  {
    v9 = *(_QWORD *)(v5 + 96);
    if ( v9 )
    {
      NtfsAcquireExclusiveScbEx(a1, v9, 0);
      v31 = 1;
      v10 = NtfsInitializeFileInDirectory(a1, *(_QWORD *)(v5 + 96), 0LL, NtfsUsnJrnlName, 0, 0, 1, 0, 0, 0);
      v11 = v10;
      v27 = v10;
      if ( v10 )
      {
        if ( *(_QWORD *)(v10 + 104) )
        {
          v12 = v10;
          if ( *(_WORD *)v10 != 1794 )
            v12 = *(_QWORD *)(v10 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v12 + 104));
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
            *(_WORD *)(v11 + 172) = 0;
            v14 = 0LL;
            while ( 1 )
            {
              NextParentLcb = (volatile signed __int32 *)NtfsGetNextParentLcb(v13, v11, v14);
              if ( !NextParentLcb )
                break;
              _InterlockedOr(NextParentLcb + 1, 1u);
              v14 = NextParentLcb;
              v11 = v27;
              if ( (*(_BYTE *)(*((_QWORD *)NextParentLcb + 24) + 65LL) & 3) != 0 )
                *(_DWORD *)(v27 + 4) |= 0x20u;
            }
            NtfsReleaseAllResources(a1);
            ExReleaseResourceLite((PERESOURCE)(v5 + 2152));
            return;
          }
          NtfsRemoveUsnReservation(v13, v11);
          NtfsDeleteFile(a1, v11, *(_QWORD *)(v5 + 96), &v31, 0LL, 0LL);
        }
        *(_DWORD *)(v11 + 4) &= ~0x100u;
        NtfsTeardownStructures(a1, v11, 0LL, 0, 0LL);
      }
    }
    *(_DWORD *)(a2 + 16) |= 6u;
    v8 = *(_DWORD *)(a2 + 16);
  }
  if ( (v8 & 8) == 0 )
    NtfsSetVolumeInformationFlags(a1, v5, 0x10u, 0, 1, 0LL);
  NtfsPurgeFileRecordCache(a1);
  NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseExclusiveFcbList(a1);
  if ( *(_DWORD *)(v5 + 2148) )
  {
    v22 = *(_DWORD *)(v5 + 2148);
    _InterlockedOr((volatile signed __int32 *)(v5 + 4), 0x400000u);
  }
  *(_QWORD *)(v5 + 2128) = 0LL;
  *(_QWORD *)(v5 + 2136) = 0LL;
  *(_QWORD *)(v5 + 2144) = 0LL;
  memset((void *)(v5 + 1880), 0, 0x20uLL);
  *(_QWORD *)(v5 + 1912) = 0LL;
  *(_QWORD *)(v5 + 1920) = 0LL;
  _InterlockedAnd((volatile signed __int32 *)(v5 + 4), 0xFFCFFFFF);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v5 + 560));
  v26 = *(_QWORD **)(v5 + 1944);
  while ( 1 )
  {
    v16 = v26;
    if ( v26 == (_QWORD *)(v5 + 1944) )
      break;
    v17 = (__int64)(v26 - 21);
    v28 = (__int64)(v26 - 21);
    v26 = (_QWORD *)*v26;
    if ( NtfsClearCancelRoutine(v17) )
    {
      v19 = *v16;
      v20 = (_QWORD *)v16[1];
      if ( *(_QWORD **)(*v16 + 8LL) != v16 || (_QWORD *)*v20 != v16 )
        __fastfail(3u);
      *v20 = v19;
      *(_QWORD *)(v19 + 8) = v20;
      if ( NtfsStatusDebugFlags && v22 )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v22, 2824163LL);
      LOBYTE(v18) = v28 != 0;
      NtfsExtendedCompleteRequestInternal(0LL, v28, v22, v18, v22 >= 0);
      if ( a1 && *(_QWORD *)(a1 + 72) == v28 )
        *(_QWORD *)(a1 + 72) = 0LL;
    }
    ++v25;
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v5 + 560));
  ExReleaseResourceLite((PERESOURCE)(v5 + 2152));
  if ( !v24 )
  {
    v21 = 1000
        * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - PerformanceCounter.QuadPart)
        / NtfsPerformanceFrequency.QuadPart;
    if ( NtfsTelemetryGuard(0x800u) )
      NtfsTelemetryUsnDeleteWorkerCompleted(a1, v5, (__int64 *)v30, v25, v21, v22);
  }
  if ( v22 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v22, 2824220LL);
    NtfsRaiseStatusInternal(a1, v22, 0, 0, 2824220LL);
  }
}
