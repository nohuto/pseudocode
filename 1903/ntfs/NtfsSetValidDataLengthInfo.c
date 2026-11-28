/*
 * XREFs of NtfsSetValidDataLengthInfo @ 0x1C014B7DC
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00E3C60 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C0004710 (NtfsSetBothCacheSizes.c)
 *     NtfsSnapshotScb @ 0x1C00189F8 (NtfsSnapshotScb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C001B390 (NtfsUpdateScbFromFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00E8340 (NtfsWriteFileSizes.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E99F0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsFlushAndPurgeScb @ 0x1C012A1B4 (NtfsFlushAndPurgeScb.c)
 */

__int64 __fastcall NtfsSetValidDataLengthInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r15
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // r14
  int v11; // edx
  unsigned int v13; // ebx
  __int64 v14; // r8
  __int64 v15; // r8
  signed __int64 v16; // rcx
  bool v17; // zf
  signed __int64 v18; // rsi

  v4 = *(_QWORD *)(a2 + 184);
  if ( (*(_WORD *)(a4 + 104) & 0x200) == 0
    && (*(_BYTE *)(a2 + 64) || *(_BYTE *)(v4 + 1) != 4)
    && (*(__int16 *)(a3 + 444) >= 0 || (*(_DWORD *)(a3 + 184) & 8) == 0 && *(_QWORD *)(a3 + 456)) )
  {
    v13 = -1073741727;
    if ( !NtfsStatusDebugFlags )
      return v13;
    v14 = 999441LL;
LABEL_36:
    NtfsStatusTraceAndDebugInternal(0LL, v13, v14);
    return v13;
  }
  if ( *(_BYTE *)(a3 + 444) && *(_BYTE *)(v4 + 1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v15 = 999456LL;
LABEL_56:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v15);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  if ( *(_QWORD *)(a1 + 392) || (v7 = *(_QWORD *)(a3 + 512)) != 0 && *(_QWORD *)(*(_QWORD *)(v7 + 64) + 24LL) )
  {
    v13 = -1073741637;
    if ( !NtfsStatusDebugFlags )
      return v13;
    v14 = 999467LL;
    goto LABEL_36;
  }
  v8 = **(_QWORD **)(a2 + 24);
  v9 = *(_QWORD *)(a3 + 40);
  if ( v8 >= v9 && v8 <= *(_QWORD *)(a3 + 32) && v8 >= 0 )
  {
    if ( v8 == v9 )
      return 0LL;
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(a4 + 100);
    if ( (*(_DWORD *)(a3 + 184) & 8) != 0 )
      return 0LL;
    NtfsSnapshotScb(a1, a3);
    NtfsFlushAndPurgeScb(a1, a3);
    v10 = *(_QWORD *)(a3 + 40);
    if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 999523LL);
    v11 = *(_DWORD *)(a3 + 184);
    if ( (v11 & 0x20000) == 0 )
    {
LABEL_14:
      *(_QWORD *)(a3 + 40) = v8;
      if ( *(_BYTE *)(a3 + 444) )
        *(_QWORD *)(a3 + 448) = v8;
      NtfsWriteFileSizes(a1, a3, 0LL, 1, 1, 1);
      NtfsUpdateScbFromFileObject(*(_QWORD *)(v4 + 48), a3, 0);
      NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v4 + 48), (struct _CC_FILE_SIZES *)(a3 + 24), a3);
      if ( (*(_DWORD *)(a3 + 184) & 4) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(a3 + 184), 0xFFFFFFFB);
      NtfsPostUsnChangeWithOverrideOption(a1, a3, 1u, 0, v10, v8 - v10, 0LL);
      return 0LL;
    }
    v16 = *(_QWORD *)(a3 + 448);
    if ( v16 >= v8 )
    {
      if ( *(_QWORD *)(a3 + 40) <= v8 )
        goto LABEL_14;
      if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) && v8 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v18 = (v8 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v18 < v16 )
        {
          if ( (v11 & 0x200) != 0 && v16 != v18 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 999523LL);
          *(_QWORD *)(a3 + 448) = v18;
        }
        goto LABEL_14;
      }
      if ( (v11 & 0x200) == 0 )
      {
LABEL_53:
        *(_QWORD *)(a3 + 448) = v8;
        goto LABEL_14;
      }
      v17 = v16 == v8;
    }
    else
    {
      v17 = (*(_DWORD *)(a3 + 184) & 0x200) == 0;
    }
    if ( !v17 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 999523LL);
    goto LABEL_53;
  }
  if ( NtfsStatusDebugFlags )
  {
    v15 = 999481LL;
    goto LABEL_56;
  }
  return 3221225485LL;
}
