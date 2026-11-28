/*
 * XREFs of DeleteFromIndex @ 0x1C00FD4DC
 * Callers:
 *     NtOfsDeleteRecords @ 0x1C00B0EA0 (NtOfsDeleteRecords.c)
 *     NtfsDeleteIndexEntry @ 0x1C00FE304 (NtfsDeleteIndexEntry.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C02252CC (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C0225770 (NtfsVerifyAndFixFileNamesInIndices.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtOfsAddRecords @ 0x1C00CCB0C (NtOfsAddRecords.c)
 *     PruneIndex @ 0x1C00FD330 (PruneIndex.c)
 *     DeleteSimple @ 0x1C00FD9E8 (DeleteSimple.c)
 *     NtfsAddIndexEntry @ 0x1C010BA64 (NtfsAddIndexEntry.c)
 *     AddToIndex @ 0x1C010BD18 (AddToIndex.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01D566C (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01D67CC (NtfsAttachRepairInfo_IndexOffset.c)
 */

void __fastcall DeleteFromIndex(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned __int16 *PoolWithTag; // rbx
  __int64 v7; // r13
  unsigned __int16 *v8; // r12
  unsigned __int64 v9; // r15
  unsigned int *v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r8
  unsigned __int16 *v13; // r15
  __int64 v14; // r13
  __int64 v15; // r8
  int v16; // [rsp+20h] [rbp-98h]
  _QWORD v17[4]; // [rsp+70h] [rbp-48h] BYREF
  void *Src; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v19; // [rsp+D8h] [rbp+20h]

  PoolWithTag = 0LL;
  v7 = a3[38];
  v8 = 0LL;
  v19 = 0LL;
  v9 = *(_QWORD *)(v7 + 24);
  Src = (void *)v9;
  if ( (*(_BYTE *)(v9 + 12) & 1) != 0 )
  {
    v8 = (unsigned __int16 *)v9;
    v19 = v7;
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
        1319210,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1250014212ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1319210LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1319210LL);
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
          1319221,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *(_WORD *)(a2 + 248) >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12600142135LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1319221LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1319221LL);
      }
      if ( !*(_WORD *)(v11 + 8) )
      {
        NtfsAttachRepairInfo_IndexOffset(a1, v16, a2, (__int64)a3, v7, 0LL, v11);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1319233LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1319233LL);
      }
    }
    while ( (*(_BYTE *)(v11 + 12) & 2) == 0 );
    PoolWithTag = (unsigned __int16 *)ExAllocatePoolWithTag(
                                        (POOL_TYPE)528,
                                        *(unsigned __int16 *)(v9 + 8) + 8LL,
                                        0x4946744Eu);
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
    if ( v19 == a3[12] )
      v8 = *(unsigned __int16 **)(v19 + 24);
    Src = *(void **)((char *)v8 + v8[4] - 8);
    a3[38] = v19;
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
      *(_QWORD *)((char *)PoolWithTag + PoolWithTag[4] - 8) = Src;
      if ( (unsigned __int8)AddToIndex(a1, a2, 0LL, 1) )
        v14 += 64LL;
      ExFreePoolWithTag(PoolWithTag, 0);
      PoolWithTag = 0LL;
    }
  }
  if ( v13 )
  {
    PoolWithTag = (unsigned __int16 *)ExAllocatePoolWithTag((POOL_TYPE)528, v13[4], 0x4946744Eu);
    memmove(PoolWithTag, v13, v13[4]);
    PoolWithTag[6] &= ~1u;
    PoolWithTag[4] -= 8;
    a3[38] = v14;
    DeleteSimple(a1, a2, v13, a3);
  }
  if ( PoolWithTag )
  {
    if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
    {
      memset(v17, 0, sizeof(v17));
      v17[1] = PoolWithTag + 8;
      LODWORD(v17[0]) = PoolWithTag[5];
      v17[3] = (char *)PoolWithTag + *PoolWithTag;
      LODWORD(v17[2]) = PoolWithTag[1];
      NtOfsAddRecords(a1, a2, v15, (__int64)v17);
    }
    else
    {
      NtfsAddIndexEntry(a1, a2, (_DWORD)PoolWithTag + 16, (__int64)PoolWithTag, 0LL, 0LL);
    }
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
}
