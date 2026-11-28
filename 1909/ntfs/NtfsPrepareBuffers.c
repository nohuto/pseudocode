/*
 * XREFs of NtfsPrepareBuffers @ 0x1C0009100
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0007D20 (NtfsNonCachedIo.c)
 *     NtfsReadFromPlex @ 0x1C01E55D8 (NtfsReadFromPlex.c)
 * Callees:
 *     NtfsLockUserBuffer @ 0x1C000933C (NtfsLockUserBuffer.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C0009930 (NtfsPrepareSimpleBuffers.c)
 *     NtfsPlanComplexIoRuns @ 0x1C00139F8 (NtfsPlanComplexIoRuns.c)
 *     NtfsPrepareComplexBuffers @ 0x1C0013DCC (NtfsPrepareComplexBuffers.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireRange @ 0x1C00261D8 (NtfsAcquireRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsPrepareBuffers(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        SIZE_T a5,
        int a6,
        _DWORD *a7,
        __int64 a8)
{
  unsigned int v9; // r15d
  int v10; // ebp
  char v13; // al
  __int64 v14; // rcx
  unsigned int v15; // ebx
  unsigned int v16; // ebx
  bool v18; // zf
  __int64 v19; // r15
  char v20; // r8
  __int64 v21; // rdx
  int v22; // eax
  IO_PRIORITY_HINT IoPriorityHint; // eax
  __int64 v24; // rbx
  int v25; // r9d
  SIZE_T NumberOfBytes; // [rsp+20h] [rbp-48h]
  SIZE_T NumberOfBytesa; // [rsp+20h] [rbp-48h]

  v9 = 0;
  v10 = a4;
  *a7 = 0;
  v13 = *(_BYTE *)(a1 + 28);
  v14 = *(_QWORD *)(a2 + 184);
  if ( v13 == 3 || v13 == 13 && !*(_BYTE *)(a1 + 29) && *(_DWORD *)(v14 + 24) == 606494 )
    v9 = 1;
  NtfsLockUserBuffer(a1, a2, v9, *(unsigned int *)(v14 + 8));
  v15 = a5;
  if ( *(_BYTE *)(a8 + 104) )
  {
    v21 = a8 + 112;
    if ( (*(_DWORD *)(a8 + 112) & 3) == 0 )
    {
      if ( (*(_DWORD *)(a1 + 12) & 1) != 0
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
      NtfsAcquireRange(a1, a3, v10, a5, v22, v21);
    }
  }
  if ( (a6 & 4) != 0 || !*(_DWORD *)(a3 + 436) || !*(_BYTE *)(a3 + 444) && !*(_BYTE *)(a8 + 108) )
  {
    LODWORD(NumberOfBytes) = a5;
    v16 = NtfsPrepareSimpleBuffers(a1, a2, a3, a4, NumberOfBytes, a6, (__int64)a7, a8);
    if ( v16 != -1 )
      goto LABEL_7;
    v15 = a5;
  }
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 793550LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 793550LL);
    __debugbreak();
  }
  v18 = v9 == 0;
  LODWORD(v19) = a4;
  if ( !v18 || *(_BYTE *)(a8 + 108) )
    goto LABEL_17;
  v20 = NtfsPrepareComplexBuffers(a1, v15, a6, a8);
  if ( *(_OWORD *)(a8 + 16) != __PAIR128__(a4 + v15, a4) )
  {
    v19 = *(_QWORD *)(a8 + 16);
    v24 = *(_QWORD *)(a8 + 24);
    v25 = *(_DWORD *)(*(_QWORD *)(a3 + 176) + 4744LL);
    if ( v24 - v19 > 0x100000000LL - (unsigned int)(2 * v25) )
      v15 = -2 * v25;
    else
      v15 = v24 - v19;
  }
  *(_BYTE *)(a8 + 108) = v20;
  if ( v20 )
  {
LABEL_17:
    v16 = NtfsPlanComplexIoRuns(a1, a2, a3, v19, v15, a6, (__int64)a7, a8);
  }
  else
  {
    _InterlockedIncrement(&NtfsDevioSparseRedo);
    LODWORD(NumberOfBytesa) = v15;
    v16 = NtfsPrepareSimpleBuffers(a1, a2, a3, v19, NumberOfBytesa, a6, (__int64)a7, a8);
  }
LABEL_7:
  if ( !v16 && !*a7 && !*(_DWORD *)(a8 + 68) && (**(_DWORD **)(a1 + 200) & 0x4000) == 0 )
  {
    if ( *(int *)(a2 + 24) <= 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 793711LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 793711LL);
      JUMPOUT(0x1C0034C24LL);
    }
    if ( *(int *)(a2 + 48) >= 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 793705LL);
      *(_DWORD *)(a2 + 48) = -1073741670;
    }
  }
  return v16;
}
