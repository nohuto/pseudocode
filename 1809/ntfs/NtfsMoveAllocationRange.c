/*
 * XREFs of NtfsMoveAllocationRange @ 0x1C01B1E40
 * Callers:
 *     NtfsRearrangeFile @ 0x1C01E93B8 (NtfsRearrangeFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsSnapshotScb @ 0x1C0015B28 (NtfsSnapshotScb.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C001BB4C (NtfsUnloadNtfsMcbRange.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsMoveMcbPartition @ 0x1C00493A4 (NtfsMoveMcbPartition.c)
 *     NtfsPartitionNtfsMcb @ 0x1C00496E4 (NtfsPartitionNtfsMcb.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B68E4 (NtfsAddAttributeAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsMoveAllocationRange(__int64 a1, __int64 a2, LONGLONG a3, LONGLONG a4, __int64 a5)
{
  LONGLONG v5; // rsi
  LONGLONG v6; // r14
  __int64 v9; // rdx
  LONGLONG v10; // r15
  __int64 v11; // r13
  __int64 v12; // rax
  LONGLONG v13; // r12
  __int64 v14; // rax
  __int64 v15; // rax
  unsigned int i; // ecx
  unsigned int j; // ecx
  int v18; // eax
  int v19; // r9d
  __int64 v20; // rcx
  int v21; // eax
  char v22; // si
  __int64 v23; // rcx
  char *v24; // [rsp+A8h] [rbp-F8h] BYREF
  __int64 v25[3]; // [rsp+B0h] [rbp-F0h] BYREF
  __int64 v26[12]; // [rsp+C8h] [rbp-D8h] BYREF
  LONGLONG v27; // [rsp+128h] [rbp-78h] BYREF
  _QWORD v28[2]; // [rsp+130h] [rbp-70h]
  int v29; // [rsp+140h] [rbp-60h]
  LONGLONG v30; // [rsp+148h] [rbp-58h]
  signed int v31; // [rsp+150h] [rbp-50h]

  v5 = a4;
  v6 = a3;
  v25[1] = a2;
  v9 = a5;
  v10 = a3 + a5;
  v11 = *(_QWORD *)(a2 + 176);
  if ( a4 > a3 )
  {
    if ( v10 <= a4 )
    {
      v9 = a4 - v10;
      v6 = a3 + a5;
      v10 = a4;
      v5 = a3;
    }
    else
    {
      v5 = a4 - a5;
      if ( a4 - a5 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 68766LL);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 68766LL);
      }
    }
  }
  if ( v6 != v5 && v9 )
  {
    v12 = *(__int64 *)(a2 + 24) >> *(_BYTE *)(*(_QWORD *)(a1 + 64) + 480LL);
    if ( *(_DWORD *)(a2 + 436) || a2 == *(_QWORD *)(v11 + 48) || a2 == *(_QWORD *)(v11 + 200) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 68806LL);
      NtfsRaiseStatusInternal(a1, -1073741637, 0, 0, 68806LL);
    }
    v25[0] = v5;
    v13 = v12 - 1;
    v25[2] = v12 - 1;
    v24 = (char *)(v6 + v9);
    if ( v6 + v9 > v12 || !v6 && v9 >= v12 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 68821LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 68821LL);
    }
    NtfsSnapshotScb(a1, a2);
    v14 = *(_QWORD *)(a2 + 480);
    if ( !v14 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 68831LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 68831LL);
    }
    *(_QWORD *)(v14 + 72) = v13;
    v15 = *(_QWORD *)(a2 + 480);
    if ( v5 < *(_QWORD *)(v15 + 64) )
      *(_QWORD *)(v15 + 64) = v5;
    NtfsPreloadAllocationInternal(a1, a2, 0, v5, v13, 0LL);
    ExAcquireAutoExpandPushLockExclusive(a2 + 416, 0LL);
    for ( i = 0; i < 3; ++i )
      LODWORD(v28[2 * i]) = -1;
    v27 = v6;
    v28[1] = v24;
    v30 = v5;
    if ( !NtfsPartitionNtfsMcb(a2 + 384, (__int64)&v27) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 68874LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 68874LL);
    }
    for ( j = 0; j < 3; ++j )
    {
      v18 = v28[2 * j];
      if ( v18 == -1 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 68887LL);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 68887LL);
      }
      if ( v18 == -2 )
      {
        if ( j != 1 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 68898LL);
          NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 68898LL);
        }
        LODWORD(v28[2 * j]) = *(_DWORD *)(a2 + 396);
      }
    }
    if ( SLODWORD(v28[0]) >= v29 || v31 >= SLODWORD(v28[0]) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 68905LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 68905LL);
    }
    if ( !NtfsMoveMcbPartition(a2 + 384, v28[0], v29 - 1, v31) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 68918LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 68918LL);
    }
    if ( (*(_DWORD *)(v11 + 4) & 0x80000) != 0 )
      NtfsPostUsnChangeWithOverrideOption(
        a1,
        a2,
        1u,
        0,
        v5 << *(_BYTE *)(v11 + 480),
        (v10 << *(_BYTE *)(v11 + 480)) - (v5 << *(_BYTE *)(v11 + 480)),
        0LL);
    ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL);
    v24 = (char *)(v13 - v5 + 1);
    memset(v26, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v26)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 68958, v19, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900010D5ELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 68958LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 68958LL);
    }
    v20 = *(_QWORD *)(a2 + 168);
    v21 = *(_DWORD *)(v20 + 16);
    if ( (v21 & 2) != 0 )
    {
      v22 = 0;
    }
    else
    {
      *(_DWORD *)(v20 + 16) = v21 | 2;
      v22 = 1;
    }
    NtfsAddAttributeAllocation(a1, a2, v26, v25, &v24, 0);
    NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 384), 0LL, v13, 0, 0);
    NtfsCleanupAttributeContext(v23, v26);
    if ( v22 )
      *(_DWORD *)(*(_QWORD *)(a2 + 168) + 16LL) &= ~2u;
  }
}
