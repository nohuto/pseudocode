/*
 * XREFs of NtfsPrepareBuffers @ 0x1C00158B0
 * Callers:
 *     NtfsNonCachedIo @ 0x1C00161D0 (NtfsNonCachedIo.c)
 *     NtfsReadFromPlex @ 0x1C01D2BF4 (NtfsReadFromPlex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireRange @ 0x1C0001E40 (NtfsAcquireRange.c)
 *     NtfsPlanComplexIoRuns @ 0x1C0003AD4 (NtfsPlanComplexIoRuns.c)
 *     NtfsPrepareComplexBuffers @ 0x1C0005684 (NtfsPrepareComplexBuffers.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C000CA80 (NtfsPrepareSimpleBuffers.c)
 *     NtfsLockUserBuffer @ 0x1C0015774 (NtfsLockUserBuffer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsPrepareBuffers(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        SIZE_T a5,
        int a6,
        unsigned int *a7,
        __int64 a8)
{
  LOCK_OPERATION v9; // r15d
  char v13; // al
  __int64 v14; // rcx
  unsigned int v15; // ebx
  unsigned int v16; // ebx
  bool v18; // zf
  __int64 v19; // r15
  char v20; // r8
  __int64 v21; // rdx
  char v22; // al
  IO_PRIORITY_HINT IoPriorityHint; // eax
  __int64 v24; // rbx
  int v25; // r9d
  SIZE_T NumberOfBytes; // [rsp+20h] [rbp-48h]
  SIZE_T NumberOfBytesa; // [rsp+20h] [rbp-48h]

  v9 = IoReadAccess;
  *a7 = 0;
  v13 = *(_BYTE *)(a1 + 24);
  v14 = *(_QWORD *)(a2 + 184);
  if ( v13 == 3 || v13 == 13 && !*(_BYTE *)(a1 + 25) && *(_DWORD *)(v14 + 24) == 606494 )
    v9 = IoWriteAccess;
  NtfsLockUserBuffer(a1, a2, v9, *(_DWORD *)(v14 + 8));
  v15 = a5;
  if ( *(_BYTE *)(a8 + 104) )
  {
    v21 = a8 + 112;
    if ( (*(_DWORD *)(a8 + 112) & 3) == 0 )
    {
      if ( (*(_DWORD *)(a1 + 8) & 1) != 0
        || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL) + 80LL) & 2) == 0
        && (*(_DWORD *)(a2 + 16) & 1) != 0
        && (IoPriorityHint = IoGetIoPriorityHint((PIRP)a2), v21 = a8 + 112, IoPriorityHint < IoPriorityNormal) )
      {
        v22 = 20;
      }
      else
      {
        v22 = 16;
      }
      NtfsAcquireRange(a1, a3, a4, (unsigned int)a5, v22, v21);
    }
  }
  if ( (a6 & 4) != 0 || !*(_DWORD *)(a3 + 436) || !*(_BYTE *)(a3 + 444) && !*(_BYTE *)(a8 + 108) )
  {
    LODWORD(NumberOfBytes) = a5;
    v16 = NtfsPrepareSimpleBuffers(a1, a2, a3, a4, NumberOfBytes, a6, a7, a8);
    if ( v16 != -1 )
      goto LABEL_7;
    v15 = a5;
  }
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 793574LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 793574LL);
  }
  v18 = v9 == IoReadAccess;
  v19 = a4;
  if ( !v18 || *(_BYTE *)(a8 + 108) )
    goto LABEL_17;
  v20 = NtfsPrepareComplexBuffers(a1, a2, a3, a4, v15, a6, a8);
  if ( *(_OWORD *)(a8 + 16) != __PAIR128__(a4 + (unsigned __int64)v15, a4) )
  {
    v19 = *(_QWORD *)(a8 + 16);
    v24 = *(_QWORD *)(a8 + 24);
    v25 = *(_DWORD *)(*(_QWORD *)(a3 + 176) + 4728LL);
    if ( v24 - v19 > 0x100000000LL - (unsigned int)(2 * v25) )
      v15 = -2 * v25;
    else
      v15 = v24 - v19;
  }
  *(_BYTE *)(a8 + 108) = v20;
  if ( v20 )
  {
LABEL_17:
    v16 = NtfsPlanComplexIoRuns(a1, a2, a3, v19, v15, a6, a7, a8);
  }
  else
  {
    _InterlockedIncrement(&NtfsDevioSparseRedo);
    LODWORD(NumberOfBytesa) = v15;
    v16 = NtfsPrepareSimpleBuffers(a1, a2, a3, v19, NumberOfBytesa, a6, a7, a8);
  }
LABEL_7:
  if ( !v16 && !*a7 && !*(_DWORD *)(a8 + 68) && (**(_DWORD **)(a1 + 168) & 0x4000) == 0 )
  {
    if ( *(int *)(a2 + 24) <= 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 793735LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 793735LL);
    }
    if ( *(int *)(a2 + 48) >= 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 793729LL);
      *(_DWORD *)(a2 + 48) = -1073741670;
    }
  }
  return v16;
}
