/*
 * XREFs of NtfsVerifyAndFixMftBitmap @ 0x1C022729C
 * Callers:
 *     NtfsRepairDeleteChildFRS @ 0x1C004DAE8 (NtfsRepairDeleteChildFRS.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C02197B8 (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddDeallocatedRecords @ 0x1C00B2D9C (NtfsAddDeallocatedRecords.c)
 *     NtfsPinStream @ 0x1C00BFE54 (NtfsPinStream.c)
 *     NtfsWriteLog @ 0x1C00EA410 (NtfsWriteLog.c)
 *     NtfsFreeBitmapBuffer @ 0x1C014D310 (NtfsFreeBitmapBuffer.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRepairLogAddMsg @ 0x1C0222344 (NtfsRepairLogAddMsg.c)
 */

void __fastcall NtfsVerifyAndFixMftBitmap(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v5; // rsi
  __int64 v6; // r15
  unsigned int v7; // r12d
  unsigned int v8; // ebx
  __int64 v9; // r9
  __int64 v10; // r13
  unsigned int v11; // eax
  unsigned int v12; // ebx
  ULONG v13; // r12d
  char v14; // [rsp+70h] [rbp-78h]
  int v15; // [rsp+74h] [rbp-74h]
  PVOID Bcb; // [rsp+78h] [rbp-70h] BYREF
  __int64 v17; // [rsp+80h] [rbp-68h] BYREF
  PULONG BitMapBuffer; // [rsp+88h] [rbp-60h] BYREF
  int v19[2]; // [rsp+90h] [rbp-58h]
  __int64 v20; // [rsp+98h] [rbp-50h]
  _RTL_BITMAP BitMapHeader; // [rsp+A0h] [rbp-48h] BYREF
  unsigned int v23; // [rsp+108h] [rbp+20h]
  ULONG v24; // [rsp+108h] [rbp+20h]

  *(_QWORD *)v19 = *(_QWORD *)(a1 + 96);
  v20 = *(_QWORD *)(*(_QWORD *)v19 + 208LL);
  v5 = v20;
  v6 = *(_QWORD *)(*(_QWORD *)v19 + 48LL);
  Bcb = 0LL;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  BitMapHeader.Buffer = 0LL;
  v17 = 0LL;
  v7 = *(_DWORD *)a2;
  v8 = *(_DWORD *)a2 >> 3;
  v15 = *(_DWORD *)a2 & 7;
  v23 = v8 & 0xFFFFF000;
  NtfsAcquireExclusiveScbEx(a1, v20, 0);
  v10 = v8;
  if ( v8 >= *(__int64 *)(v20 + 32) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2u,
      3019296,
      v9,
      (int *)(*(_QWORD *)(v20 + 168) + 8LL),
      *(_QWORD *)(v20 + 168),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xF3002E1220LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 3019296LL);
    NtfsRaiseStatusInternal(a1, -1073741774, *(_QWORD *)(v20 + 168) + 8, *(_QWORD *)(v20 + 168), 3019296LL);
  }
  if ( (*(_DWORD *)(v20 + 184) & 8) != 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2u,
      3019310,
      v9,
      (int *)(*(_QWORD *)(v20 + 168) + 8LL),
      *(_QWORD *)(v20 + 168),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xF4002E122ELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 3019310LL);
    NtfsRaiseStatusInternal(a1, -1073741774, *(_QWORD *)(v20 + 168) + 8, *(_QWORD *)(v20 + 168), 3019310LL);
  }
  v11 = (v8 + 4) & 0xFFFFFFFC;
  v12 = v8 & 0xFFFFF000;
  v24 = v11 - v23;
  NtfsPinStream(a1, v20, (LARGE_INTEGER)v12, v24, &Bcb, (PVOID *)&BitMapBuffer);
  RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v24);
  BitMapBuffer = (PULONG)((char *)BitMapBuffer + ((v7 >> 3) & 0xFFF));
  v12 *= 8;
  v14 = NtfsAddDeallocatedRecords(*(__int64 *)v19, *(_QWORD *)(*(_QWORD *)v19 + 48LL), v12, 0, (SIZE_T)&BitMapHeader);
  v13 = v7 - v12;
  if ( !RtlTestBit(&BitMapHeader, v13) )
  {
    v17 = v13 | 0x100000000LL;
    NtfsWriteLog(a1, v5, Bcb, 21, &v17, 8, 22, &v17, 8, v10, 0, 0, v24);
    *(_BYTE *)BitMapBuffer |= BitMask[v15];
    if ( *(_DWORD *)(v6 + 576) != -1 )
      --*(_DWORD *)(v6 + 580);
    *(_DWORD *)(a3 + 12) |= 1u;
    *(_QWORD *)(a3 + 88) |= 0x8000000uLL;
    *(_QWORD *)(a3 + 96) |= 0x400000uLL;
    NtfsRepairLogAddMsg(a3, 25010, L"%I64x", *a2);
  }
  if ( v14 )
    NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 168), 0);
}
