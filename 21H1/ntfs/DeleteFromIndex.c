/*
 * XREFs of DeleteFromIndex @ 0x1C0114ED4
 * Callers:
 *     NtfsDeleteIndexEntry @ 0x1C0114A0C (NtfsDeleteIndexEntry.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C024F2B4 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C024F748 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtOfsDeleteRecords @ 0x1C0282E68 (NtOfsDeleteRecords.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     PruneIndex @ 0x1C0113540 (PruneIndex.c)
 *     DeleteSimple @ 0x1C01153E4 (DeleteSimple.c)
 *     NtfsAddIndexEntry @ 0x1C011ED3C (NtfsAddIndexEntry.c)
 *     AddToIndex @ 0x1C011EFF0 (AddToIndex.c)
 *     NtOfsAddRecords @ 0x1C01329B0 (NtOfsAddRecords.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01FEE0C (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01FFE50 (NtfsAttachRepairInfo_IndexOffset.c)
 */

void __fastcall DeleteFromIndex(__int64 a1, __int64 a2, _QWORD *a3)
{
  _WORD *PoolWithTag; // rbx
  __int64 v7; // r13
  unsigned __int16 *v8; // r12
  unsigned __int64 v9; // r15
  unsigned int *v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r8
  unsigned __int16 *v13; // r15
  __int64 v14; // r13
  int v15; // [rsp+20h] [rbp-98h]
  void *Src; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v17; // [rsp+D8h] [rbp+20h]

  PoolWithTag = 0LL;
  v7 = a3[38];
  v8 = 0LL;
  v17 = 0LL;
  v9 = *(_QWORD *)(v7 + 24);
  Src = (void *)v9;
  if ( (*(_BYTE *)(v9 + 12) & 1) != 0 )
  {
    v8 = (unsigned __int16 *)v9;
    v17 = v7;
    v7 = a3[13];
    a3[38] = v7;
    v10 = (unsigned int *)(*(_QWORD *)(v7 + 8) + 24LL);
    v11 = (unsigned __int64)v10 + *v10;
    if ( v11 < (unsigned __int64)v10
      || (v12 = *(_QWORD *)(v7 + 8) + 24LL + *(unsigned int *)(*(_QWORD *)(v7 + 8) + 32LL), v11 + 16 > v12) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a2 + 168) + 8,
        1319330,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x125001421A2LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1319330LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1319330LL);
    }
    do
    {
      v9 = v11;
      Src = (void *)v11;
      v11 += *(unsigned __int16 *)(v11 + 8);
      if ( v11 < (unsigned __int64)v10 || v11 + 16 > v12 )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          *(_QWORD *)(a2 + 168) + 8,
          1319341,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *(_WORD *)(a2 + 248) >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x126001421ADLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1319341LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1319341LL);
      }
      if ( !*(_WORD *)(v11 + 8) )
      {
        NtfsAttachRepairInfo_IndexOffset(a1, v15, a2, (__int64)a3, v7, 0LL, v11);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1319353LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1319353LL);
      }
    }
    while ( (*(_BYTE *)(v11 + 12) & 2) == 0 );
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, *(unsigned __int16 *)(v9 + 8) + 8LL, 0x4946744Eu);
    memmove(PoolWithTag, (const void *)v9, *(unsigned __int16 *)(v9 + 8));
  }
  DeleteSimple(a1, a2, v9, a3);
  v13 = 0LL;
  Src = 0LL;
  if ( v7 == a3[12] )
  {
    v14 = 0LL;
  }
  else
  {
    PruneIndex(a1, a2, (__int64)a3, (unsigned __int64 *)&Src);
    v14 = a3[38];
    v13 = (unsigned __int16 *)Src;
  }
  if ( v8 )
  {
    if ( v17 == a3[12] )
      v8 = *(unsigned __int16 **)(v17 + 24);
    Src = *(void **)((char *)v8 + v8[4] - 8);
    a3[38] = v17;
    DeleteSimple(a1, a2, v8, a3);
    if ( v8 == v13 )
    {
      v13 = 0LL;
      Src = 0LL;
    }
    else
    {
      PoolWithTag[6] |= 1u;
      PoolWithTag[4] += 8;
      *(_QWORD *)((char *)PoolWithTag + (unsigned __int16)PoolWithTag[4] - 8) = Src;
      if ( (unsigned __int8)AddToIndex(a1, a2, 0LL, 1) )
        v14 += 64LL;
      ExFreePoolWithTag(PoolWithTag, 0);
      PoolWithTag = 0LL;
    }
  }
  if ( v13 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v13[4], 0x4946744Eu);
    memmove(PoolWithTag, v13, v13[4]);
    PoolWithTag[6] &= ~1u;
    PoolWithTag[4] -= 8;
    a3[38] = v14;
    DeleteSimple(a1, a2, v13, a3);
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
