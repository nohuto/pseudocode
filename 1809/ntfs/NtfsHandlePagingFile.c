/*
 * XREFs of NtfsHandlePagingFile @ 0x1C0006DE0
 * Callers:
 *     NtfsOpenFile @ 0x1C00C3B30 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C52B0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenFcbById @ 0x1C0130804 (NtfsOpenFcbById.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFlushFcb @ 0x1C01D89AC (NtfsFlushFcb.c)
 */

__int64 __fastcall NtfsHandlePagingFile(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax
  int v6; // edx
  __int64 v8; // r8
  __int64 *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax

  v5 = *(_QWORD *)(a2 + 184);
  if ( (*(_BYTE *)(v5 + 2) & 2) == 0 || (v6 = *(_DWORD *)(a3 + 4), (v6 & 4) != 0) )
  {
    v6 = *(_DWORD *)(a3 + 4);
    if ( (*(_BYTE *)(v5 + 2) & 2) != 0 || (v6 & 4) == 0 )
      return 0LL;
  }
  if ( !*(_DWORD *)(a3 + 20) )
  {
    if ( (v6 & 0x20100) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225539LL;
      v8 = 661730LL;
    }
    else
    {
      if ( (*(_DWORD *)(a1 + 8) & 0x40) == 0 )
      {
        _InterlockedAdd((volatile signed __int32 *)(a3 + 24), 1u);
        NtfsFlushFcb(a1, a3);
        _InterlockedDecrement((volatile signed __int32 *)(a3 + 24));
        *(_DWORD *)(a1 + 4) |= 0x800u;
        v9 = *(__int64 **)(*(_QWORD *)(a1 + 168) + 56LL);
        if ( v9 )
        {
          *v9 = a1;
          v10 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL);
          *(_OWORD *)(v10 - 72) = *(_OWORD *)v10;
          *(_OWORD *)(v10 - 56) = *(_OWORD *)(v10 + 16);
          *(_OWORD *)(v10 - 40) = *(_OWORD *)(v10 + 32);
          *(_QWORD *)(v10 - 24) = *(_QWORD *)(v10 + 48);
          *(_BYTE *)(v10 - 69) = 0;
          v11 = *(_QWORD *)(*(_QWORD *)(a1 + 168) + 56LL);
          v12 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL);
          *(_QWORD *)(v12 - 16) = NtfsCreateCompletionRoutine;
          *(_QWORD *)(v12 - 8) = v11;
          *(_BYTE *)(v12 - 69) = -32;
          v13 = *(_QWORD *)(a1 + 72);
          --*(_BYTE *)(v13 + 67);
          *(_QWORD *)(v13 + 184) -= 72LL;
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 661776LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 661776LL);
      }
      if ( !NtfsStatusDebugFlags )
        return 3221225539LL;
      v8 = 661739LL;
    }
LABEL_16:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, v8);
    return 3221225539LL;
  }
  if ( NtfsStatusDebugFlags )
  {
    v8 = 661721LL;
    goto LABEL_16;
  }
  return 3221225539LL;
}
