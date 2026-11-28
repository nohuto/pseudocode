/*
 * XREFs of NtfsCleanDirectory @ 0x1C020A308
 * Callers:
 *     NtfsCleanChildFileRecord @ 0x1C01C6720 (NtfsCleanChildFileRecord.c)
 * Callees:
 *     NtfsPrefetchIndex @ 0x1C0011FB0 (NtfsPrefetchIndex.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00DA1E4 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPinStream @ 0x1C00EB4D4 (NtfsPinStream.c)
 *     NtfsMapStream @ 0x1C00EDDA8 (NtfsMapStream.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C011D2F0 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011FB90 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateScb @ 0x1C0124C90 (NtfsCreateScb.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01D47AC (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsCleanIndexBuffer @ 0x1C020A764 (NtfsCleanIndexBuffer.c)
 */

void __fastcall NtfsCleanDirectory(__int64 a1, __int64 a2, __int64 a3)
{
  LARGE_INTEGER v6; // r13
  LARGE_INTEGER v7; // r14
  unsigned int v8; // r12d
  __int16 *v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // r15
  unsigned __int64 v13; // rsi
  ULONG v14; // r8d
  int v15; // eax
  __int64 v16; // rax
  PVOID BcbVoid; // [rsp+50h] [rbp-D8h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-D0h] BYREF
  int v19; // [rsp+60h] [rbp-C8h]
  _BYTE *v20; // [rsp+68h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+70h] [rbp-B8h] BYREF
  LARGE_INTEGER v22; // [rsp+78h] [rbp-B0h]
  const void *v23; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+88h] [rbp-A0h]
  LARGE_INTEGER v25; // [rsp+90h] [rbp-98h]
  _QWORD v26[12]; // [rsp+A0h] [rbp-88h] BYREF
  ULONG v27; // [rsp+148h] [rbp+20h]

  v6.QuadPart = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v7.QuadPart = 0LL;
  v8 = 0;
  BcbVoid = 0LL;
  Bcb = 0LL;
  v21 = 0LL;
  memset(v26, 0, 0x58uLL);
  v24 = a3 + *(unsigned __int16 *)(a3 + 10);
  LOWORD(v23) = 2 * *(unsigned __int8 *)(a3 + 9);
  v9 = NtfsCreateScb(a1, a2, 160, &v23, 0, 0LL, 0LL);
  v10 = (__int64)v9;
  v11 = *((unsigned int *)v9 + 46);
  if ( (v11 & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, (__int64)v9, 0LL);
  if ( *(_QWORD *)(v10 + 24) )
  {
    if ( !*(_DWORD *)(v10 + 704) )
      NtfsUpdateIndexScbFromAttribute(a1, v10, 0LL, 0);
    NtfsUpdateRecordAllocationContext(a1, v10, (__int64)v26, 0LL);
    v12 = *(_QWORD *)(v10 + 568);
    if ( v12 )
    {
      v13 = *(_QWORD *)(v12 + 32);
    }
    else
    {
      v20 = (_BYTE *)(v26[0] + *(unsigned __int16 *)(v26[0] + 20LL));
      v13 = *(unsigned int *)(v26[0] + 16LL);
    }
    v14 = *(_DWORD *)(v10 + 704);
    if ( *(_QWORD *)(v10 + 24) / (unsigned __int64)v14 > 8 * v13 )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(v10 + 168) + 8LL,
        1320716,
        0,
        (_DWORD *)(*(_QWORD *)(v10 + 168) + 8LL),
        *(_QWORD *)(v10 + 168),
        *(_DWORD *)(v10 + 240),
        *(_WORD *)(v10 + 248) >> 1,
        *(void **)(v10 + 256));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1A00014270CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1320716LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v10 + 168) + 8, *(_QWORD *)(v10 + 168), 1320716LL);
    }
    do
    {
      if ( v7.QuadPart >= v6.QuadPart )
      {
        NtfsPrefetchIndex(v10, v7.QuadPart);
        v6.QuadPart += 0x10000LL;
        v25 = v6;
        v14 = *(_DWORD *)(v10 + 704);
      }
      NtfsPinStream(a1, v10, v7, v14, &BcbVoid, (PVOID *)&v21);
      if ( v12 && (v8 & 0x7FFF) == 0 )
      {
        v22.QuadPart = v7.QuadPart / *(unsigned int *)(v10 + 704) / 8;
        v8 = 0;
        v19 = 0;
        v15 = v13;
        if ( v13 >= 0x1000 )
          v15 = 4096;
        v27 = v15;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        if ( !*(_QWORD *)(v12 + 264) )
          NtfsCreateInternalAttributeStream(a1, v12, 0, 0, (__int64)L"8:", 0LL);
        NtfsMapStream(a1, v12, v22, v27, &Bcb, (PVOID *)&v20);
        v13 -= v27;
      }
      NtfsCleanIndexBuffer(a1, v10, v21, BcbVoid, (v20[(unsigned __int64)v8 >> 3] & BitMask[v8 & 7]) != 0);
      v11 = (__int64)BcbVoid;
      if ( BcbVoid )
      {
        CcUnpinData(BcbVoid);
        BcbVoid = 0LL;
      }
      v16 = *(unsigned int *)(v10 + 704);
      v7.QuadPart += v16;
      v22 = v7;
      v19 = ++v8;
      v14 = v16;
    }
    while ( v7.QuadPart < *(_QWORD *)(v10 + 24) );
  }
  NtfsCleanupAttributeContext(v11, v26);
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  if ( Bcb )
    CcUnpinData(Bcb);
}
