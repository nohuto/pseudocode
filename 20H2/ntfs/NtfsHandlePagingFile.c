/*
 * XREFs of NtfsHandlePagingFile @ 0x1C0016CA0
 * Callers:
 *     NtfsOpenFcbById @ 0x1C00D49F8 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00D7180 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C013BC60 (NtfsOpenExistingPrefixFcb.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFlushFcb @ 0x1C0211524 (NtfsFlushFcb.c)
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
      v8 = 661983LL;
    }
    else
    {
      if ( (*(_DWORD *)(a1 + 12) & 0x40) == 0 )
      {
        _InterlockedAdd((volatile signed __int32 *)(a3 + 24), 1u);
        NtfsFlushFcb(a1, a3);
        _InterlockedDecrement((volatile signed __int32 *)(a3 + 24));
        *(_DWORD *)(a1 + 4) |= 0x800u;
        v9 = *(__int64 **)(*(_QWORD *)(a1 + 200) + 56LL);
        if ( v9 )
        {
          *v9 = a1;
          v10 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL);
          *(_OWORD *)(v10 - 72) = *(_OWORD *)v10;
          *(_OWORD *)(v10 - 56) = *(_OWORD *)(v10 + 16);
          *(_OWORD *)(v10 - 40) = *(_OWORD *)(v10 + 32);
          *(_QWORD *)(v10 - 24) = *(_QWORD *)(v10 + 48);
          *(_BYTE *)(v10 - 69) = 0;
          v11 = *(_QWORD *)(*(_QWORD *)(a1 + 200) + 56LL);
          v12 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL);
          *(_QWORD *)(v12 - 16) = NtfsCreateCompletionRoutine;
          *(_QWORD *)(v12 - 8) = v11;
          *(_BYTE *)(v12 - 69) = -32;
          v13 = *(_QWORD *)(a1 + 104);
          --*(_BYTE *)(v13 + 67);
          *(_QWORD *)(v13 + 184) -= 72LL;
        }
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 662029LL);
      }
      if ( !NtfsStatusDebugFlags )
        return 3221225539LL;
      v8 = 661992LL;
    }
    goto LABEL_7;
  }
  if ( NtfsStatusDebugFlags )
  {
    v8 = 661974LL;
LABEL_7:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, v8);
  }
  return 3221225539LL;
}
