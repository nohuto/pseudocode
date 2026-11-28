/*
 * XREFs of NtfsPreAllocateClusters @ 0x1C00B76C8
 * Callers:
 *     NtfsAddAllocation @ 0x1C00EFFAC (NtfsAddAllocation.c)
 *     NtfsExtendAllocationForTrim @ 0x1C01A0EAC (NtfsExtendAllocationForTrim.c)
 *     NtfsDefragFileInternal @ 0x1C01B1368 (NtfsDefragFileInternal.c)
 * Callees:
 *     NtfsAreClustersUnprotected @ 0x1C0005DB8 (NtfsAreClustersUnprotected.c)
 *     NtfsCheckForAvailableSpace @ 0x1C000625C (NtfsCheckForAvailableSpace.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateDiskFullContext @ 0x1C003A9F8 (NtfsAllocateDiskFullContext.c)
 *     NtfsRunIsClearOrSet @ 0x1C00B5EB8 (NtfsRunIsClearOrSet.c)
 *     NtfsAllocateBitmapRun @ 0x1C00BA3F8 (NtfsAllocateBitmapRun.c)
 *     NtfsAddDelayedAllocation @ 0x1C01359C8 (NtfsAddDelayedAllocation.c)
 *     NtfsSetTPMap @ 0x1C01A1EE8 (NtfsSetTPMap.c)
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

  result = 0LL;
  if ( a5 )
    v13 = *a5;
  else
    v13 = a4;
LABEL_3:
  v14 = (_DWORD)result == 0;
  while ( 1 )
  {
    if ( v14 )
      goto LABEL_8;
    if ( v13 == a4 )
      break;
    if ( v13 - a4 > 16 )
      v13 += (v13 - a4) / -2;
    else
      v13 = a4;
LABEL_8:
    if ( v13 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225859LL, 265612LL);
      ExRaiseStatus(-1073741437);
    }
    if ( v13 + a3 < a3 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 265617LL);
      ExRaiseStatus(-1073741437);
    }
    if ( (signed __int64)(v13 + a3) > *(_QWORD *)(a2 + 5048) )
    {
      NtfsAllocateDiskFullContext(a1, v13 << *(_BYTE *)(a2 + 480));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 265623LL);
      result = 3221225599LL;
      goto LABEL_3;
    }
    v15 = (unsigned int)NtfsCheckForAvailableSpace(a1, a2, a8, v13, 0);
    if ( NtfsStatusDebugFlags && (_DWORD)v15 )
      NtfsStatusTraceAndDebugInternal(0LL, v15, 265627LL);
    result = NtfsCheckForAvailableSpace(a1, a2, a8, v13, 0);
    v14 = (_DWORD)result == 0;
    if ( (int)result >= 0 )
    {
      if ( (signed __int64)(v13 + a3) >= *(_QWORD *)(a2 + 288) && v13 != a4 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v16 = 265644LL;
          goto LABEL_36;
        }
        goto LABEL_37;
      }
      if ( !NtfsAreClustersUnprotected((BASE_MCB *)a2, a3, v13) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v16 = 265653LL;
LABEL_36:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225505LL, v16);
        }
LABEL_37:
        result = 3221225505LL;
        goto LABEL_3;
      }
      result = NtfsRunIsClearOrSet(a1, a2, a3, v13, 0, 0LL);
      v14 = (_DWORD)result == 0;
      if ( (int)result >= 0 )
      {
        if ( *(_QWORD *)(a2 + 7784) )
          result = NtfsSetTPMap(a1, a3, v13, 1LL);
        v14 = (_DWORD)result == 0;
        if ( (int)result >= 0 )
          goto LABEL_19;
      }
    }
  }
  if ( (int)result < 0 )
    return result;
LABEL_19:
  if ( a6 )
    NtfsAddDelayedAllocation(a1, a8, a7, v13, a3);
  else
    NtfsAllocateBitmapRun(a1, a2, a3, v13, 0);
  if ( a5 )
    *a5 = v13;
  return 0LL;
}
