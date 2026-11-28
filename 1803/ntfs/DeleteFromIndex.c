/*
 * XREFs of DeleteFromIndex @ 0x1C00DB498
 * Callers:
 *     NtfsDeleteIndexEntry @ 0x1C00DB058 (NtfsDeleteIndexEntry.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01F3198 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01F35F8 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtOfsDeleteRecords @ 0x1C0222418 (NtOfsDeleteRecords.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     DeleteSimple @ 0x1C00DB980 (DeleteSimple.c)
 *     NtfsAddIndexEntry @ 0x1C00DDFC0 (NtfsAddIndexEntry.c)
 *     AddToIndex @ 0x1C00DE260 (AddToIndex.c)
 *     PruneIndex @ 0x1C01143EC (PruneIndex.c)
 *     NtOfsAddRecords @ 0x1C011CB08 (NtOfsAddRecords.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01A76D8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01A88D4 (NtfsAttachRepairInfo_IndexOffset.c)
 */

void __fastcall DeleteFromIndex(__int64 a1, __int64 a2, _QWORD *a3)
{
  _WORD *PoolWithTag; // rbx
  __int64 v7; // r13
  __int64 v8; // r12
  unsigned __int64 v9; // r15
  unsigned int *v10; // r8
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r9
  void *Src; // [rsp+D0h] [rbp+18h]
  __int64 v14; // [rsp+D8h] [rbp+20h]

  PoolWithTag = 0LL;
  v7 = a3[38];
  v8 = 0LL;
  v14 = 0LL;
  v9 = *(_QWORD *)(v7 + 24);
  if ( (*(_BYTE *)(v9 + 12) & 1) != 0 )
  {
    v8 = *(_QWORD *)(v7 + 24);
    v14 = a3[38];
    v7 = a3[13];
    a3[38] = v7;
    v10 = (unsigned int *)(*(_QWORD *)(v7 + 8) + 24LL);
    v11 = (unsigned __int64)v10 + *v10;
    if ( v11 < (unsigned __int64)v10
      || (v12 = *(_QWORD *)(v7 + 8) + 24LL + *(unsigned int *)(*(_QWORD *)(v7 + 8) + 32LL), v11 + 16 > v12) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2,
        1319205,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12500142125LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1319205LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1319205LL);
    }
    do
    {
      v9 = v11;
      v11 += *(unsigned __int16 *)(v11 + 8);
      if ( v11 < (unsigned __int64)v10 || v11 + 16 > v12 )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          2,
          1319216,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *(_WORD *)(a2 + 248) >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12600142130LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1319216LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1319216LL);
      }
      if ( !*(_WORD *)(v11 + 8) )
      {
        NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, (__int64)a3, v7, 0LL, v11);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1319228LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1319228LL);
      }
    }
    while ( (*(_BYTE *)(v11 + 12) & 2) == 0 );
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, *(unsigned __int16 *)(v9 + 8) + 8LL, 0x4946744Eu);
    memmove(PoolWithTag, (const void *)v9, *(unsigned __int16 *)(v9 + 8));
  }
  DeleteSimple(a1, a2, v9, a3);
  if ( v7 != a3[12] )
    PruneIndex(a1, a2, (__int64)a3);
  if ( v8 )
  {
    if ( v14 == a3[12] )
      v8 = *(_QWORD *)(v14 + 24);
    Src = *(void **)(*(unsigned __int16 *)(v8 + 8) + v8 - 8);
    a3[38] = v14;
    DeleteSimple(a1, a2, v8, a3);
    if ( v8 )
    {
      PoolWithTag[6] |= 1u;
      PoolWithTag[4] += 8;
      *(_QWORD *)((char *)PoolWithTag + (unsigned __int16)PoolWithTag[4] - 8) = Src;
      AddToIndex(a1, a2, 0LL, 1);
      ExFreePoolWithTag(PoolWithTag, 0);
      PoolWithTag = 0LL;
    }
  }
  if ( PoolWithTag )
  {
    if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
      NtOfsAddRecords(a1, a2);
    else
      NtfsAddIndexEntry(a1, a2, (_DWORD)PoolWithTag + 16, (__int64)PoolWithTag, 0LL, 0LL);
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
}
