/*
 * XREFs of NtfsVerifyAndFixMftBitmap @ 0x1C0250C3C
 * Callers:
 *     NtfsRepairDeleteChildFRS @ 0x1C005179C (NtfsRepairDeleteChildFRS.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0242D8C (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001578C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteLog @ 0x1C011C290 (NtfsWriteLog.c)
 *     NtfsPinStream @ 0x1C012F85C (NtfsPinStream.c)
 *     NtfsAddDeallocatedRecords @ 0x1C0159A34 (NtfsAddDeallocatedRecords.c)
 *     NtfsFreeBitmapBuffer @ 0x1C015EEC8 (NtfsFreeBitmapBuffer.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRepairLogAddMsg @ 0x1C024BC34 (NtfsRepairLogAddMsg.c)
 */

void __fastcall NtfsVerifyAndFixMftBitmap(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v5; // rsi
  __int64 v6; // r15
  unsigned int v7; // r12d
  unsigned int v8; // ebx
  __int64 v9; // r13
  __int64 v10; // r9
  unsigned int v11; // eax
  unsigned int v12; // ebx
  char v13; // al
  unsigned int v14; // r12d
  char v15; // [rsp+70h] [rbp-88h]
  PVOID Bcb; // [rsp+78h] [rbp-80h] BYREF
  PULONG BitMapBuffer; // [rsp+80h] [rbp-78h] BYREF
  __int64 v18; // [rsp+88h] [rbp-70h] BYREF
  int v19[2]; // [rsp+90h] [rbp-68h]
  __int64 v20; // [rsp+98h] [rbp-60h]
  __int64 v21; // [rsp+A0h] [rbp-58h]
  _RTL_BITMAP BitMapHeader; // [rsp+A8h] [rbp-50h] BYREF
  unsigned int v24; // [rsp+118h] [rbp+20h]
  ULONG v25; // [rsp+118h] [rbp+20h]

  *(_QWORD *)v19 = *(_QWORD *)(a1 + 96);
  v21 = *(_QWORD *)(*(_QWORD *)v19 + 208LL);
  v5 = v21;
  v6 = *(_QWORD *)(*(_QWORD *)v19 + 48LL);
  Bcb = 0LL;
  BitMapBuffer = 0LL;
  BitMapHeader = 0LL;
  v18 = 0LL;
  v7 = *(_DWORD *)a2;
  v8 = *(_DWORD *)a2 >> 3;
  v9 = *(_DWORD *)a2 & 7;
  v24 = v8 & 0xFFFFF000;
  NtfsAcquireExclusiveScbEx(a1, v21, 0);
  v20 = v8;
  if ( v8 >= *(__int64 *)(v21 + 32) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2u,
      3019316,
      v10,
      (int *)(*(_QWORD *)(v21 + 168) + 8LL),
      *(_QWORD *)(v21 + 168),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xF3002E1234LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 3019316LL);
    NtfsRaiseStatusInternal(a1, -1073741774, *(_QWORD *)(v21 + 168) + 8, *(_QWORD *)(v21 + 168), 3019316LL);
  }
  if ( (*(_DWORD *)(v21 + 184) & 8) != 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2u,
      3019330,
      v10,
      (int *)(*(_QWORD *)(v21 + 168) + 8LL),
      *(_QWORD *)(v21 + 168),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xF4002E1242LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 3019330LL);
    NtfsRaiseStatusInternal(a1, -1073741774, *(_QWORD *)(v21 + 168) + 8, *(_QWORD *)(v21 + 168), 3019330LL);
  }
  v11 = (v8 + 4) & 0xFFFFFFFC;
  v12 = v8 & 0xFFFFF000;
  v25 = v11 - v24;
  NtfsPinStream(a1, v21, (LARGE_INTEGER)v12, v25, &Bcb, (PVOID *)&BitMapBuffer);
  RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v25);
  BitMapBuffer = (PULONG)((char *)BitMapBuffer + ((v7 >> 3) & 0xFFF));
  v12 *= 8;
  v13 = NtfsAddDeallocatedRecords(*(__int64 *)v19, *(_QWORD *)(*(_QWORD *)v19 + 48LL), v12, 0, (SIZE_T)&BitMapHeader);
  v15 = v13;
  v14 = v7 - v12;
  if ( !_bittest64((const signed __int64 *)BitMapHeader.Buffer, v14) )
  {
    v18 = v14 | 0x100000000LL;
    NtfsWriteLog(a1, v5, Bcb, 21, &v18, 8, 22, &v18, 8, v20, 0, 0, v25);
    *(_BYTE *)BitMapBuffer |= BitMask[v9];
    if ( *(_DWORD *)(v6 + 576) != -1 )
      --*(_DWORD *)(v6 + 580);
    *(_DWORD *)(a3 + 12) |= 1u;
    *(_QWORD *)(a3 + 88) |= 0x8000000uLL;
    *(_QWORD *)(a3 + 96) |= 0x400000uLL;
    NtfsRepairLogAddMsg(a3, 0x61B2u, L"%I64x", *a2);
    v13 = v15;
  }
  if ( v13 )
    NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 168), 0);
}
