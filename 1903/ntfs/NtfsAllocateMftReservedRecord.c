/*
 * XREFs of NtfsAllocateMftReservedRecord @ 0x1C01CDE38
 * Callers:
 *     NtfsAllocateMftRecord @ 0x1C00BED3C (NtfsAllocateMftRecord.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00B41EC (NtfsInitializeRecordAllocation.c)
 *     NtfsPinStream @ 0x1C00BFE54 (NtfsPinStream.c)
 *     NtfsRestartSetBitsInBitMap @ 0x1C00C1BB0 (NtfsRestartSetBitsInBitMap.c)
 *     NtfsWriteLog @ 0x1C00EA410 (NtfsWriteLog.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsAllocateMftReservedRecord(__int64 a1, __int64 a2, char a3, __int64 *a4)
{
  int v8; // r9d
  int v9; // eax
  unsigned int v10; // r13d
  __int64 v11; // rdx
  __int64 v12; // r14
  unsigned int v13; // eax
  ULONG v14; // ebx
  __int64 v15; // rdi
  __int64 v16; // rax
  PVOID Bcb; // [rsp+70h] [rbp-58h] BYREF
  __int64 v19; // [rsp+78h] [rbp-50h] BYREF
  PULONG BitMapBuffer; // [rsp+80h] [rbp-48h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+88h] [rbp-40h] BYREF

  Bcb = 0LL;
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 48), 0);
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  BitMapHeader.Buffer = 0LL;
  v19 = 0LL;
  if ( (a3 & 1) == 0 || (v9 = *(_DWORD *)(a2 + 5184), (v9 & 2) != 0) )
  {
    v11 = *(_QWORD *)(a2 + 48);
    if ( !*(_QWORD *)(v11 + 568) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 272958, v8, *(_QWORD *)(v11 + 168) + 8LL, *(_QWORD *)(v11 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD200042A3ELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 272958LL);
      NtfsRaiseStatusInternal(
        a1,
        -1073741774,
        *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8,
        *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
        272958LL);
    }
    if ( !*(_BYTE *)(v11 + 680) )
    {
      NtfsInitializeRecordAllocation(
        a1,
        v11,
        a4,
        *(_DWORD *)(v11 + 588),
        *(_DWORD *)(v11 + 592),
        *(_DWORD *)(v11 + 592),
        v11 + 560);
      v11 = *(_QWORD *)(a2 + 48);
    }
    v12 = *(_QWORD *)(v11 + 568);
    v10 = *(_DWORD *)(v11 + 672);
    v13 = (v10 >> 3) & 0x1FFFF000;
    v14 = (*(_DWORD *)(v11 + 576) >> 3) - v13;
    if ( v14 > 0x1000 )
      v14 = 4096;
    v15 = v13;
    NtfsPinStream(a1, v12, (LARGE_INTEGER)v13, v14, &Bcb, (PVOID *)&BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v14);
    LODWORD(v19) = v10 & 0x7FFF;
    HIDWORD(v19) = 1;
    NtfsWriteLog(a1, v12, Bcb, 21, &v19, 8, 22, &v19, 8, v15, 0, 0, BitMapHeader.SizeOfBitMap >> 3);
    NtfsRestartSetBitsInBitMap(a1, &BitMapHeader, v10 & 0x7FFF, 1u);
    --*(_DWORD *)(*(_QWORD *)(a2 + 48) + 580LL);
    v16 = *(_QWORD *)(a2 + 48);
    if ( v10 > *(_DWORD *)(v16 + 584) )
    {
      *(_DWORD *)(v16 + 584) = v10;
      v16 = *(_QWORD *)(a2 + 48);
    }
    *(_DWORD *)(a2 + 5184) &= ~1u;
    *(_DWORD *)(v16 + 672) = 0;
  }
  else
  {
    *(_DWORD *)(a2 + 5184) = v9 | 2;
    *(_DWORD *)(a1 + 4) |= 0x40u;
    v10 = 15;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL), 0);
  return v10;
}
