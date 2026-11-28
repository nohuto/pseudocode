/*
 * XREFs of NtfsMoveAllocationRange @ 0x1C01C6240
 * Callers:
 *     NtfsRearrangeFile @ 0x1C01FC40C (NtfsRearrangeFile.c)
 * Callees:
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005F8C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsSnapshotScb @ 0x1C00189F8 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsMoveMcbPartition @ 0x1C0049608 (NtfsMoveMcbPartition.c)
 *     NtfsPartitionNtfsMcb @ 0x1C0049918 (NtfsPartitionNtfsMcb.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B93B4 (NtfsAddAttributeAllocation.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00BB460 (NtfsPreloadAllocationInternal.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E99F0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsMoveAllocationRange(__int64 a1, __int64 a2, LONGLONG a3, LONGLONG a4, __int64 a5)
{
  LONGLONG v6; // r15
  __int64 v10; // r14
  LONGLONG v11; // r12
  bool v12; // zf
  __int64 v13; // rax
  LONGLONG v14; // r13
  __int64 v15; // rax
  __int64 v16; // rax
  unsigned int i; // ecx
  unsigned int j; // ecx
  int v19; // eax
  int v20; // r9d
  __int64 v21; // rcx
  int v22; // eax
  char v23; // si
  __int64 v24; // rcx
  LONGLONG v25; // [rsp+A0h] [rbp-100h] BYREF
  unsigned int v26; // [rsp+A8h] [rbp-F8h]
  unsigned int v27; // [rsp+ACh] [rbp-F4h]
  __int64 v28[3]; // [rsp+B0h] [rbp-F0h] BYREF
  __int64 v29[12]; // [rsp+C8h] [rbp-D8h] BYREF
  LONGLONG v30; // [rsp+128h] [rbp-78h] BYREF
  _QWORD v31[2]; // [rsp+130h] [rbp-70h]
  int v32; // [rsp+140h] [rbp-60h]
  LONGLONG v33; // [rsp+148h] [rbp-58h]
  signed int v34; // [rsp+150h] [rbp-50h]

  v6 = a3;
  v28[1] = a2;
  v10 = a5;
  v11 = a3 + a5;
  v25 = *(_QWORD *)(a2 + 176);
  memset(v29, 0, 0x58uLL);
  v12 = a3 == a4;
  if ( a3 < a4 )
  {
    if ( v11 <= a4 )
    {
      v10 = a4 - v11;
      v6 = v11;
      v11 = a4;
      a4 = a3;
    }
    else
    {
      a4 = a3 - (v11 - a4);
      if ( a4 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 68796LL);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 68796LL);
      }
    }
    v12 = v6 == a4;
  }
  if ( !v12 && v10 )
  {
    v13 = *(__int64 *)(a2 + 24) >> *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL);
    if ( *(_DWORD *)(a2 + 436) || a2 == *(_QWORD *)(v25 + 48) || a2 == *(_QWORD *)(v25 + 208) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 68836LL);
      NtfsRaiseStatusInternal(a1, -1073741637, 0, 0, 68836LL);
    }
    v28[0] = a4;
    v14 = v13 - 1;
    v28[2] = v13 - 1;
    if ( v6 + v10 > v13 || !v6 && v10 >= v13 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 68851LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 68851LL);
    }
    NtfsSnapshotScb(a1, a2);
    v15 = *(_QWORD *)(a2 + 480);
    if ( !v15 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 68861LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 68861LL);
    }
    *(_QWORD *)(v15 + 72) = v14;
    v16 = *(_QWORD *)(a2 + 480);
    if ( a4 < *(_QWORD *)(v16 + 64) )
      *(_QWORD *)(v16 + 64) = a4;
    NtfsPreloadAllocationInternal(a1, a2, 0, a4, v14, 0LL);
    ExAcquireAutoExpandPushLockExclusive(a2 + 416, 0LL);
    for ( i = 0; ; ++i )
    {
      v26 = i;
      if ( i >= 3 )
        break;
      LODWORD(v31[2 * i]) = -1;
    }
    v30 = v6;
    v31[1] = v6 + v10;
    v33 = a4;
    if ( !NtfsPartitionNtfsMcb(a2 + 384, (__int64)&v30) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 68904LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 68904LL);
    }
    for ( j = 0; ; ++j )
    {
      v27 = j;
      if ( j >= 3 )
        break;
      v19 = v31[2 * j];
      if ( v19 == -1 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 68917LL);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 68917LL);
      }
      if ( v19 == -2 )
      {
        if ( j != 1 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 68928LL);
          NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 68928LL);
        }
        LODWORD(v31[2 * j]) = *(_DWORD *)(a2 + 396);
      }
    }
    if ( SLODWORD(v31[0]) >= v32 || v34 >= SLODWORD(v31[0]) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 68935LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 68935LL);
    }
    if ( !NtfsMoveMcbPartition(a2 + 384, v31[0], v32 - 1, v34) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 68948LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 68948LL);
    }
    if ( (*(_DWORD *)(v25 + 4) & 0x80000) != 0 )
      NtfsPostUsnChangeWithOverrideOption(
        a1,
        a2,
        1u,
        0,
        a4 << *(_BYTE *)(v25 + 488),
        (v11 << *(_BYTE *)(v25 + 488)) - (a4 << *(_BYTE *)(v25 + 488)),
        0LL);
    ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL);
    v25 = v14 - a4 + 1;
    memset(v29, 0, 0x58uLL);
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
            (__int64)v29)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 68988, v20, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900010D7CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 68988LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 68988LL);
    }
    v21 = *(_QWORD *)(a2 + 168);
    v22 = *(_DWORD *)(v21 + 16);
    if ( (v22 & 2) != 0 )
    {
      v23 = 0;
    }
    else
    {
      *(_DWORD *)(v21 + 16) = v22 | 2;
      v23 = 1;
    }
    NtfsAddAttributeAllocation(a1, a2, v29, v28, &v25, 0);
    NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 384), 0LL, v14, 0, 0);
    NtfsCleanupAttributeContext(v24, v29);
    if ( v23 )
      *(_DWORD *)(*(_QWORD *)(a2 + 168) + 16LL) &= ~2u;
  }
}
