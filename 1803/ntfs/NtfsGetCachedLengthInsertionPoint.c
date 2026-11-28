/*
 * XREFs of NtfsGetCachedLengthInsertionPoint @ 0x1C00B5E04
 * Callers:
 *     NtfsInsertCachedLcnAtIndex @ 0x1C00B72C8 (NtfsInsertCachedLcnAtIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteCachedLcnAtIndex @ 0x1C00B7068 (NtfsDeleteCachedLcnAtIndex.c)
 *     NtfsPositionCachedLcnByLength @ 0x1C00B7D70 (NtfsPositionCachedLcnByLength.c)
 *     NtfsGrowCachedRuns @ 0x1C01191B4 (NtfsGrowCachedRuns.c)
 */

__int64 __fastcall NtfsGetCachedLengthInsertionPoint(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 v8; // r8
  unsigned __int16 v10; // r9
  unsigned __int16 v11; // dx
  __int64 v12; // rcx
  unsigned __int16 v13; // [rsp+68h] [rbp+10h] BYREF
  __int64 v14; // [rsp+70h] [rbp+18h] BYREF

  v14 = a3;
  if ( *(_WORD *)(a2 + 62) != *(_WORD *)(a2 + 60) || *(_WORD *)(a2 + 66) || (unsigned __int8)NtfsGrowCachedRuns() )
  {
LABEL_2:
    if ( (unsigned __int8)NtfsPositionCachedLcnByLength(a2, a4, (unsigned int)&v14, 0, 1, (__int64)&v13) )
    {
      v8 = v13;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * v13)) < a3 )
        return (unsigned __int16)(v13 + 1);
    }
    else
    {
      return v13;
    }
    return v8;
  }
  else
  {
    if ( !*(_WORD *)(a2 + 62) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 276541LL);
      ExRaiseStatus(-1073741670);
    }
    v10 = *(_WORD *)(a2 + 68);
    v13 = 0;
    if ( v10 )
    {
      v11 = 0;
      while ( v11 < a4 - 1 )
      {
        if ( *(_WORD *)(*(_QWORD *)(a2 + 24) + 2LL * v11) > *(_WORD *)(a2 + 58) )
        {
          NtfsPositionCachedLcnByLength(a2, v11 + 1, 0, 0, 1, (__int64)&v13);
          NtfsDeleteCachedLcnAtIndex(v12, a2, *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * v13), v13);
          goto LABEL_2;
        }
        v13 = ++v11;
        if ( v11 >= v10 )
          return 0xFFFFLL;
      }
    }
    return 0xFFFFLL;
  }
}
