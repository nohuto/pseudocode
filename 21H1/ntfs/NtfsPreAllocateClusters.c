/*
 * XREFs of NtfsPreAllocateClusters @ 0x1C013FAFC
 * Callers:
 *     NtfsDefragFileInternal @ 0x1C00CD064 (NtfsDefragFileInternal.c)
 *     NtfsAddAllocation @ 0x1C013D440 (NtfsAddAllocation.c)
 *     NtfsExtendAllocationForTrim @ 0x1C01F78D8 (NtfsExtendAllocationForTrim.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckForAvailableSpace @ 0x1C001E378 (NtfsCheckForAvailableSpace.c)
 *     NtfsAreClustersUnprotected @ 0x1C001E6F0 (NtfsAreClustersUnprotected.c)
 *     NtfsAllocateDiskFullContext @ 0x1C00427A4 (NtfsAllocateDiskFullContext.c)
 *     NtfsAllocateBitmapRun @ 0x1C0118608 (NtfsAllocateBitmapRun.c)
 *     NtfsAddDelayedAllocation @ 0x1C013B89C (NtfsAddDelayedAllocation.c)
 *     NtfsRunIsClearOrSet @ 0x1C01400FC (NtfsRunIsClearOrSet.c)
 *     NtfsSetTPMap @ 0x1C01F8BAC (NtfsSetTPMap.c)
 */

__int64 __fastcall NtfsPreAllocateClusters(
        _QWORD *a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        __int64 *a5,
        char a6,
        LONGLONG a7,
        __int64 a8)
{
  __int64 result; // rax
  __int64 v13; // rbx
  bool v14; // zf
  signed __int64 v15; // rbp
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // r8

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
        goto LABEL_54;
      v19 = 265821LL;
      v18 = (__int64)a1;
LABEL_53:
      NtfsStatusTraceAndDebugInternal(v18, 3221225859LL, v19);
LABEL_54:
      ExRaiseStatus(-1073741437);
    }
    v15 = v13 + a3;
    if ( v13 + a3 < a3 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_54;
      v18 = 0LL;
      v19 = 265826LL;
      goto LABEL_53;
    }
    if ( v15 > *(_QWORD *)(a2 + 5416) )
    {
      NtfsAllocateDiskFullContext((__int64)a1, v13 << *(_BYTE *)(a2 + 488));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 265832LL);
      result = 3221225599LL;
      goto LABEL_3;
    }
    v16 = (unsigned int)NtfsCheckForAvailableSpace((__int64)a1, a2, a8, v13, 0);
    if ( NtfsStatusDebugFlags
      && (_DWORD)v16
      && (_DWORD)v16 != 294
      && (unsigned int)(v16 - 298) > 1
      && (unsigned int)v16 < 0xFFFFFFED
      && (_DWORD)v16 != -1073741608
      && (_DWORD)v16 != -1073741802
      && (unsigned int)(v16 + 2147483643) > 1
      && (_DWORD)v16 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v16, 265836LL);
    }
    result = NtfsCheckForAvailableSpace((__int64)a1, a2, a8, v13, 0);
    v14 = (_DWORD)result == 0;
    if ( (int)result >= 0 )
    {
      if ( v15 >= *(_QWORD *)(a2 + 296) && v13 != a4 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v17 = 265853LL;
          goto LABEL_45;
        }
        goto LABEL_46;
      }
      if ( !NtfsAreClustersUnprotected(a2, a3, v13) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v17 = 265862LL;
LABEL_45:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225505LL, v17);
        }
LABEL_46:
        result = 3221225505LL;
        goto LABEL_3;
      }
      result = NtfsRunIsClearOrSet((_DWORD)a1, a2, a3, v13, 0, 0LL);
      v14 = (_DWORD)result == 0;
      if ( (int)result >= 0 )
      {
        if ( *(_QWORD *)(a2 + 8184) )
          result = NtfsSetTPMap((int)a1);
        v14 = (_DWORD)result == 0;
        if ( (int)result >= 0 )
          goto LABEL_17;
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
LABEL_17:
    if ( a6 )
      NtfsAddDelayedAllocation(a1, a8, a7, v13, a3);
    else
      NtfsAllocateBitmapRun((__int64)a1, a2, a3, v13, 0);
    if ( a5 )
      *a5 = v13;
    return 0LL;
  }
  return result;
}
