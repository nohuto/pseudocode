/*
 * XREFs of NtfsSetValidDataLengthInfo @ 0x1C01119EC
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C013D8D0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsUpdateScbFromFileObject @ 0x1C0005C80 (NtfsUpdateScbFromFileObject.c)
 *     NtfsSetBothCacheSizes @ 0x1C0014538 (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C0022E04 (NtfsSnapshotScb.c)
 *     NtfsFlushAndPurgeScb @ 0x1C012D244 (NtfsFlushAndPurgeScb.c)
 *     NtfsWriteFileSizes @ 0x1C0142810 (NtfsWriteFileSizes.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C015E000 (NtfsPostUsnChangeWithOverrideOption.c)
 */

__int64 __fastcall NtfsSetValidDataLengthInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // r8
  int v11; // r9d
  int v12; // ecx
  __int64 v13; // rbp
  unsigned int v15; // ebx
  __int64 v16; // r8
  __int64 v17; // r8
  signed __int64 v18; // rdx
  signed __int64 v19; // r8

  v4 = *(_QWORD *)(a2 + 184);
  if ( (*(_WORD *)(a4 + 104) & 0x200) == 0
    && (*(_BYTE *)(a2 + 64) || *(_BYTE *)(v4 + 1) != 4)
    && (*(__int16 *)(a3 + 444) >= 0 || (*(_DWORD *)(a3 + 184) & 8) == 0 && *(_QWORD *)(a3 + 456)) )
  {
    v15 = -1073741727;
    if ( !NtfsStatusDebugFlags )
      return v15;
    v16 = 999783LL;
LABEL_23:
    NtfsStatusTraceAndDebugInternal(0LL, v15, v16);
    return v15;
  }
  if ( *(_BYTE *)(a3 + 444) && *(_BYTE *)(v4 + 1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v17 = 999798LL;
LABEL_45:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v17);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  if ( *(_QWORD *)(a1 + 392) || (v7 = *(_QWORD *)(a3 + 512)) != 0 && *(_QWORD *)(*(_QWORD *)(v7 + 64) + 24LL) )
  {
    v15 = -1073741637;
    if ( !NtfsStatusDebugFlags )
      return v15;
    v16 = 999809LL;
    goto LABEL_23;
  }
  v8 = *(_QWORD *)(a3 + 40);
  v9 = **(_QWORD **)(a2 + 24);
  if ( v9 >= v8 && v9 <= *(_QWORD *)(a3 + 32) && v9 >= 0 )
  {
    if ( v9 == v8 )
      return 0LL;
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(a4 + 100);
    if ( (*(_DWORD *)(a3 + 184) & 8) != 0 )
      return 0LL;
    NtfsSnapshotScb(a1, a3);
    NtfsFlushAndPurgeScb(a1, a3, v10);
    v12 = *(_DWORD *)(a3 + 184);
    v13 = *(_QWORD *)(a3 + 40);
    if ( (v12 & 0x200) != 0 )
      v12 = *(_DWORD *)(a3 + 184);
    if ( (v12 & 0x20000) == 0 )
    {
LABEL_13:
      *(_QWORD *)(a3 + 40) = v9;
      if ( *(_BYTE *)(a3 + 444) )
        *(_QWORD *)(a3 + 448) = v9;
      LOBYTE(v11) = 1;
      NtfsWriteFileSizes(a1, a3, 0, v11, 1, 1);
      NtfsUpdateScbFromFileObject(*(_QWORD *)(v4 + 48), a3, 0);
      NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v4 + 48), (struct _CC_FILE_SIZES *)(a3 + 24), a3);
      if ( (*(_DWORD *)(a3 + 184) & 4) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(a3 + 184), 0xFFFFFFFB);
      NtfsPostUsnChangeWithOverrideOption(a1, a3, 1, 0, v13, v9 - v13, 0LL);
      return 0LL;
    }
    v18 = *(_QWORD *)(a3 + 448);
    if ( v18 >= v9 )
    {
      if ( *(_QWORD *)(a3 + 40) <= v9 )
        goto LABEL_13;
      if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) && v9 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v19 = (v9 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v19 < v18 )
          *(_QWORD *)(a3 + 448) = v19;
        goto LABEL_13;
      }
    }
    *(_QWORD *)(a3 + 448) = v9;
    goto LABEL_13;
  }
  if ( NtfsStatusDebugFlags )
  {
    v17 = 999823LL;
    goto LABEL_45;
  }
  return 3221225485LL;
}
