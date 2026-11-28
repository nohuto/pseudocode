/*
 * XREFs of NtfsSetValidDataLengthInfo @ 0x1C00B1508
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00BEB00 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C0014E3C (NtfsSetBothCacheSizes.c)
 *     NtfsSnapshotScb @ 0x1C0019B2C (NtfsSnapshotScb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C001BE30 (NtfsUpdateScbFromFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00B4178 (NtfsFlushAndPurgeScb.c)
 *     NtfsWriteFileSizes @ 0x1C00BD230 (NtfsWriteFileSizes.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 */

__int64 __fastcall NtfsSetValidDataLengthInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rax
  int v10; // r9d
  __int64 v11; // r15
  int v12; // edx
  unsigned int v14; // ebx
  __int64 v15; // r8
  signed __int64 v16; // rcx
  bool v17; // zf
  signed __int64 v18; // rsi

  v4 = *(_QWORD *)(a2 + 184);
  if ( (*(_WORD *)(a4 + 104) & 0x200) != 0
    || !*(_BYTE *)(a2 + 64) && *(_BYTE *)(v4 + 1) == 4
    || *(__int16 *)(a3 + 444) < 0 && ((*(_DWORD *)(a3 + 184) & 8) != 0 || !*(_QWORD *)(a3 + 456)) )
  {
    if ( *(_BYTE *)(a3 + 444) && *(_BYTE *)(v4 + 1) != 4 )
    {
      v14 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        return v14;
      v15 = 998127LL;
LABEL_34:
      NtfsStatusTraceAndDebugInternal(0LL, v14, v15);
      return v14;
    }
    if ( *(_QWORD *)(a1 + 360) || (v7 = *(_QWORD *)(a3 + 512)) != 0 && *(_QWORD *)(*(_QWORD *)(v7 + 64) + 24LL) )
    {
      v14 = -1073741637;
      if ( !NtfsStatusDebugFlags )
        return v14;
      v15 = 998138LL;
      goto LABEL_34;
    }
    v8 = **(_QWORD **)(a2 + 24);
    v9 = *(_QWORD *)(a3 + 40);
    if ( v8 < v9 || v8 > *(_QWORD *)(a3 + 32) || v8 < 0 )
    {
      v14 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        return v14;
      v15 = 998152LL;
      goto LABEL_34;
    }
    if ( v8 == v9 )
      return 0LL;
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(a4 + 100);
    if ( (*(_DWORD *)(a3 + 184) & 8) != 0 )
      return 0LL;
    NtfsSnapshotScb(a1, a3);
    NtfsFlushAndPurgeScb(a1, a3);
    v11 = *(_QWORD *)(a3 + 40);
    if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 998194LL);
    v12 = *(_DWORD *)(a3 + 184);
    if ( (v12 & 0x20000) == 0 )
    {
LABEL_14:
      *(_QWORD *)(a3 + 40) = v8;
      if ( *(_BYTE *)(a3 + 444) )
        *(_QWORD *)(a3 + 448) = v8;
      LOBYTE(v10) = 1;
      NtfsWriteFileSizes(a1, a3, 0, v10, 1, 1);
      NtfsUpdateScbFromFileObject(*(_QWORD *)(v4 + 48), a3, 0);
      NtfsSetBothCacheSizes(a1, *(_QWORD *)(v4 + 48), (unsigned __int64 *)(a3 + 24), a3);
      _InterlockedAnd((volatile signed __int32 *)(a3 + 184), 0xFFFFFFFB);
      NtfsPostUsnChangeWithOverrideOption(a1, a3, 1, 0, v11, v8 - v11, 0LL);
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
          if ( (v12 & 0x200) != 0 && v16 != v18 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 998194LL);
          *(_QWORD *)(a3 + 448) = v18;
        }
        goto LABEL_14;
      }
      if ( (v12 & 0x200) == 0 )
      {
LABEL_51:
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
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 998194LL);
    goto LABEL_51;
  }
  v14 = -1073741727;
  if ( NtfsStatusDebugFlags )
  {
    v15 = 998112LL;
    goto LABEL_34;
  }
  return v14;
}
