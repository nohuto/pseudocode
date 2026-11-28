/*
 * XREFs of NtfsCleanDirectory @ 0x1C01D6A2C
 * Callers:
 *     NtfsCleanChildFileRecord @ 0x1C0198640 (NtfsCleanChildFileRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsPrefetchIndex @ 0x1C002253C (NtfsPrefetchIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapStream @ 0x1C00B6FE8 (NtfsMapStream.c)
 *     NtfsPinStream @ 0x1C00BD15C (NtfsPinStream.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00D11AC (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C00E9E7C (NtfsUpdateRecordAllocationContext.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01A76D8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsCleanIndexBuffer @ 0x1C01D6E58 (NtfsCleanIndexBuffer.c)
 */

void __fastcall NtfsCleanDirectory(__int64 a1, __int64 a2, __int64 a3)
{
  char *v6; // r13
  LARGE_INTEGER v7; // r14
  unsigned int v8; // r12d
  __int16 *Scb; // rax
  int v10; // r9d
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // r15
  unsigned __int64 v14; // rsi
  ULONG v15; // r8d
  int v16; // eax
  __int64 v17; // rax
  PVOID BcbVoid; // [rsp+50h] [rbp-D8h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-D0h] BYREF
  int v20; // [rsp+60h] [rbp-C8h]
  _BYTE *v21; // [rsp+68h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+70h] [rbp-B8h] BYREF
  LARGE_INTEGER v23; // [rsp+78h] [rbp-B0h]
  const void *v24[4]; // [rsp+80h] [rbp-A8h] BYREF
  _QWORD v25[12]; // [rsp+A0h] [rbp-88h] BYREF
  ULONG v26; // [rsp+148h] [rbp+20h]

  v6 = 0LL;
  v7.QuadPart = 0LL;
  v8 = 0;
  BcbVoid = 0LL;
  Bcb = 0LL;
  v22 = 0LL;
  memset(v25, 0, 0x58uLL);
  v24[1] = (const void *)(a3 + *(unsigned __int16 *)(a3 + 10));
  LOWORD(v24[0]) = 2 * *(unsigned __int8 *)(a3 + 9);
  Scb = NtfsCreateScb(a1, a2, 160, v24, 0, 0LL, 0LL);
  v11 = (__int64)Scb;
  v12 = *((unsigned int *)Scb + 46);
  if ( (v12 & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, (__int64)Scb, 0LL, v10);
  if ( *(_QWORD *)(v11 + 24) )
  {
    if ( !*(_DWORD *)(v11 + 704) )
      NtfsUpdateIndexScbFromAttribute(a1, v11, 0LL, 0);
    NtfsUpdateRecordAllocationContext(a1, v11, (__int64)v25, 0LL);
    v13 = *(_QWORD *)(v11 + 568);
    if ( v13 )
    {
      v14 = *(_QWORD *)(v13 + 32);
    }
    else
    {
      v21 = (_BYTE *)(v25[0] + *(unsigned __int16 *)(v25[0] + 20LL));
      v14 = *(unsigned int *)(v25[0] + 16LL);
    }
    v15 = *(_DWORD *)(v11 + 704);
    if ( *(_QWORD *)(v11 + 24) / (unsigned __int64)v15 > 8 * v14 )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2u,
        1320711,
        0,
        (_DWORD *)(*(_QWORD *)(v11 + 168) + 8LL),
        *(_QWORD *)(v11 + 168),
        *(_DWORD *)(v11 + 240),
        *(_WORD *)(v11 + 248) >> 1,
        *(void **)(v11 + 256));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1A000142707LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1320711LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v11 + 168) + 8, *(_QWORD *)(v11 + 168), 1320711LL);
    }
    do
    {
      if ( v7.QuadPart >= (__int64)v6 )
      {
        NtfsPrefetchIndex(v11, v7.QuadPart);
        v6 += 0x10000;
        v24[2] = v6;
        v15 = *(_DWORD *)(v11 + 704);
      }
      NtfsPinStream(a1, v11, v7, v15, &BcbVoid, (PVOID *)&v22);
      if ( v13 && (v8 & 0x7FFF) == 0 )
      {
        v23.QuadPart = v7.QuadPart / *(unsigned int *)(v11 + 704) / 8;
        v8 = 0;
        v20 = 0;
        v16 = v14;
        if ( v14 >= 0x1000 )
          v16 = 4096;
        v26 = v16;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        if ( !*(_QWORD *)(v13 + 264) )
          NtfsCreateInternalAttributeStream(a1, v13, 0, 0, (__int64)L"8:", 0LL);
        NtfsMapStream(a1, v13, v23, v26, &Bcb, (PVOID *)&v21);
        v14 -= v26;
      }
      NtfsCleanIndexBuffer(a1, v11, v22, BcbVoid, (v21[(unsigned __int64)v8 >> 3] & BitMask[v8 & 7]) != 0);
      v12 = (__int64)BcbVoid;
      if ( BcbVoid )
      {
        CcUnpinData(BcbVoid);
        BcbVoid = 0LL;
      }
      v17 = *(unsigned int *)(v11 + 704);
      v7.QuadPart += v17;
      v23 = v7;
      v20 = ++v8;
      v15 = v17;
    }
    while ( v7.QuadPart < *(_QWORD *)(v11 + 24) );
  }
  NtfsCleanupAttributeContext(v12, v25);
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  if ( Bcb )
    CcUnpinData(Bcb);
}
