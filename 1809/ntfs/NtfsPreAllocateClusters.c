/*
 * XREFs of NtfsPreAllocateClusters @ 0x1C010CA7C
 * Callers:
 *     NtfsAddAllocation @ 0x1C00B9058 (NtfsAddAllocation.c)
 *     NtfsExtendAllocationForTrim @ 0x1C01BC358 (NtfsExtendAllocationForTrim.c)
 *     NtfsDefragFileInternal @ 0x1C01CD74C (NtfsDefragFileInternal.c)
 * Callees:
 *     NtfsAreClustersUnprotected @ 0x1C001BFEC (NtfsAreClustersUnprotected.c)
 *     NtfsCheckForAvailableSpace @ 0x1C001C0E4 (NtfsCheckForAvailableSpace.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateDiskFullContext @ 0x1C003E100 (NtfsAllocateDiskFullContext.c)
 *     NtfsRunIsClearOrSet @ 0x1C010C198 (NtfsRunIsClearOrSet.c)
 *     NtfsAllocateBitmapRun @ 0x1C0111144 (NtfsAllocateBitmapRun.c)
 *     NtfsAddDelayedAllocation @ 0x1C012CE58 (NtfsAddDelayedAllocation.c)
 *     NtfsSetTPMap @ 0x1C01BD40C (NtfsSetTPMap.c)
 */

__int64 __fastcall NtfsPreAllocateClusters(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        __int64 *a5,
        char a6,
        __int64 a7,
        __int64 a8)
{
  __int64 result; // rax
  __int64 v13; // rbx
  bool v14; // zf
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r8

  result = 0LL;
  if ( a5 )
    v13 = *a5;
  else
    v13 = a4;
LABEL_3:
  v14 = (_DWORD)result == 0;
  while ( v14 )
  {
LABEL_5:
    if ( v13 < 0 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_47;
      v18 = 265722LL;
      v17 = a1;
LABEL_46:
      NtfsStatusTraceAndDebugInternal(v17, 3221225859LL, v18);
LABEL_47:
      ExRaiseStatus(-1073741437);
    }
    if ( v13 + a3 < a3 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_47;
      v17 = 0LL;
      v18 = 265727LL;
      goto LABEL_46;
    }
    if ( (signed __int64)(v13 + a3) > *(_QWORD *)(a2 + 5328) )
    {
      NtfsAllocateDiskFullContext(a1, v13 << *(_BYTE *)(a2 + 480));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 265733LL);
      result = 3221225599LL;
      goto LABEL_3;
    }
    v15 = (unsigned int)NtfsCheckForAvailableSpace(a1, a2, a8, v13, 0);
    if ( NtfsStatusDebugFlags && (_DWORD)v15 )
      NtfsStatusTraceAndDebugInternal(0LL, v15, 265737LL);
    result = NtfsCheckForAvailableSpace(a1, a2, a8, v13, 0);
    v14 = (_DWORD)result == 0;
    if ( (int)result >= 0 )
    {
      if ( (signed __int64)(v13 + a3) >= *(_QWORD *)(a2 + 288) && v13 != a4 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v16 = 265754LL;
          goto LABEL_40;
        }
        goto LABEL_29;
      }
      if ( !NtfsAreClustersUnprotected((BASE_MCB *)a2, a3, v13) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v16 = 265763LL;
LABEL_40:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225505LL, v16);
        }
LABEL_29:
        result = 3221225505LL;
        goto LABEL_3;
      }
      result = NtfsRunIsClearOrSet(a1, a2, a3, v13, 0, 0LL);
      v14 = (_DWORD)result == 0;
      if ( (int)result >= 0 )
      {
        if ( *(_QWORD *)(a2 + 8064) )
          result = NtfsSetTPMap(a1, a3, v13, 1LL);
        v14 = (_DWORD)result == 0;
        if ( (int)result >= 0 )
          goto LABEL_16;
      }
    }
  }
  if ( v13 != a4 )
  {
    if ( v13 - a4 > 16 )
      v13 += (v13 - a4) / -2;
    else
      v13 = a4;
    goto LABEL_5;
  }
  if ( (int)result >= 0 )
  {
LABEL_16:
    if ( a6 )
      NtfsAddDelayedAllocation(a1);
    else
      NtfsAllocateBitmapRun(a1, a2, a3, v13, 0);
    if ( a5 )
      *a5 = v13;
    return 0LL;
  }
  return result;
}
