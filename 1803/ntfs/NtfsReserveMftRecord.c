/*
 * XREFs of NtfsReserveMftRecord @ 0x1C015A85C
 * Callers:
 *     NtfsAllocateMftRecord @ 0x1C00BC0EC (NtfsAllocateMftRecord.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x1C0019B2C (NtfsSnapshotScb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsWriteCompensationLogRecord @ 0x1C00A3310 (NtfsWriteCompensationLogRecord.c)
 *     NtfsMapStream @ 0x1C00B6FE8 (NtfsMapStream.c)
 *     NtfsAddDeallocatedRecords @ 0x1C00BCFCC (NtfsAddDeallocatedRecords.c)
 *     NtfsExtendDataStream @ 0x1C00EA02C (NtfsExtendDataStream.c)
 *     NtfsInitializeRecordAllocation @ 0x1C0114B2C (NtfsInitializeRecordAllocation.c)
 *     NtfsGetUndoNextLsn @ 0x1C01196C0 (NtfsGetUndoNextLsn.c)
 *     NtfsExtendBitmap @ 0x1C0138FE0 (NtfsExtendBitmap.c)
 *     NtfsFreeBitmapBuffer @ 0x1C015C4F8 (NtfsFreeBitmapBuffer.c)
 */

void __fastcall NtfsReserveMftRecord(__int64 a1, __int64 a2, __int64 *a3)
{
  DWORD v6; // r13d
  int ClearBits; // esi
  char v8; // r12
  char v9; // r15
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // r9
  unsigned int v13; // eax
  __int64 v14; // r8
  ULONG v15; // r14d
  ULONG v16; // esi
  DWORD v17; // eax
  int v18; // eax
  __int64 v19; // rax
  struct _CC_FILE_SIZES *v20; // r13
  __int64 v21; // rdx
  PVOID Bcb; // [rsp+48h] [rbp-A0h] BYREF
  PVOID v23; // [rsp+50h] [rbp-98h] BYREF
  int v24; // [rsp+58h] [rbp-90h]
  DWORD v25; // [rsp+5Ch] [rbp-8Ch] BYREF
  int v26; // [rsp+60h] [rbp-88h]
  _RTL_BITMAP BitMapHeader; // [rsp+68h] [rbp-80h] BYREF
  unsigned int v28; // [rsp+78h] [rbp-70h]
  unsigned int v29; // [rsp+7Ch] [rbp-6Ch]
  unsigned int v30; // [rsp+80h] [rbp-68h]
  __int64 UndoNextLsn; // [rsp+88h] [rbp-60h] BYREF
  _RTL_BITMAP v32; // [rsp+90h] [rbp-58h] BYREF
  PULONG BitMapBuffer; // [rsp+A0h] [rbp-48h] BYREF
  ULONG HintIndex; // [rsp+108h] [rbp+20h] BYREF

  v6 = 0;
  Bcb = 0LL;
  ClearBits = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  BitMapHeader.Buffer = 0LL;
  v8 = 0;
  v9 = 0;
  v10 = *(_QWORD *)(a2 + 48);
  *(_QWORD *)&v32.SizeOfBitMap = *(_QWORD *)(v10 + 568);
  NtfsAcquireExclusiveScbEx(a1, v10, 0);
  v11 = *(_QWORD *)(a2 + 48);
  if ( !*(_BYTE *)(v11 + 680) )
  {
    NtfsInitializeRecordAllocation(
      a1,
      v11,
      a3,
      *(_DWORD *)(v11 + 588),
      *(_DWORD *)(v11 + 592),
      *(_DWORD *)(v11 + 592),
      v11 + 560);
    v11 = *(_QWORD *)(a2 + 48);
  }
  v29 = *(_DWORD *)(v11 + 588);
  v12 = *(unsigned int *)(v11 + 592);
  v30 = *(_DWORD *)(v11 + 592);
  LODWORD(v23) = *(_DWORD *)(v11 + 576);
  v13 = (unsigned int)v23 >> 3;
  v28 = (unsigned int)v23 >> 3;
  HintIndex = 16;
  v14 = 0xFFFFFFFFLL;
  v15 = -1;
  v24 = -1;
  while ( 1 )
  {
    v25 = v6;
    if ( v6 >= v13 )
      break;
    v16 = v13 - v6;
    if ( v13 - v6 > 0x1000 )
      v16 = 4096;
    if ( v8 )
      NtfsFreeBitmapBuffer(a1, &BitMapHeader, 0xFFFFFFFFLL, v12);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsMapStream(a1, *(__int64 *)&v32.SizeOfBitMap, (LARGE_INTEGER)v6, v16, &Bcb, (PVOID *)&BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v16);
    v8 = NtfsAddDeallocatedRecords(a2, *(_QWORD *)(a2 + 48), 8 * v6, 0, (SIZE_T)&BitMapHeader);
    ClearBits = RtlFindClearBits(&BitMapHeader, 2u, HintIndex);
    v26 = ClearBits;
    v14 = 0xFFFFFFFFLL;
    if ( v15 == -1 )
    {
      v15 = RtlFindClearBits(&BitMapHeader, 1u, HintIndex);
      v24 = v15;
      v14 = 0xFFFFFFFFLL;
      v17 = v6;
      if ( v15 != -1 )
      {
        v18 = 8 * v6;
        v15 += 8 * v6;
        v24 = v15;
        *(_DWORD *)(*(_QWORD *)(a2 + 48) + 672LL) = v15;
        *(_DWORD *)(a2 + 4888) |= 1u;
        *(_DWORD *)(a1 + 4) |= 0x80u;
        goto LABEL_16;
      }
    }
    else
    {
      v17 = v6;
    }
    v18 = 8 * v17;
LABEL_16:
    if ( ClearBits != -1 )
    {
      ClearBits += v18;
      v26 = ClearBits;
      break;
    }
    HintIndex = 0;
    v6 += 4096;
    v13 = v28;
  }
  if ( ClearBits == -1 )
  {
    if ( v8 )
    {
      NtfsFreeBitmapBuffer(a1, &BitMapHeader, 0xFFFFFFFFLL, v12);
      v8 = 0;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
LABEL_27:
    v20 = *(struct _CC_FILE_SIZES **)&v32.SizeOfBitMap;
    NtfsSnapshotScb(a1, *(__int64 *)&v32.SizeOfBitMap);
    v9 = 1;
    UndoNextLsn = NtfsGetUndoNextLsn(a1);
    if ( ClearBits == -1 )
    {
      ClearBits = NtfsExtendBitmap(a1, v20, *(_QWORD *)(a2 + 48) + 560LL, (__int64)&BitMapHeader, &v25, &Bcb);
      v26 = ClearBits;
    }
    else
    {
      v23 = 0LL;
      RtlInitializeBitMap(&v32, 0LL, 0);
      NtfsExtendBitmap(a1, v20, *(_QWORD *)(a2 + 48) + 560LL, (__int64)&v32, &HintIndex, &v23);
      if ( v23 )
      {
        CcUnpinData(v23);
        v23 = 0LL;
      }
    }
  }
  else
  {
    v19 = *(_QWORD *)(*(_QWORD *)(a2 + 48) + 32LL) / (__int64)v29;
    if ( ((ClearBits + 8) & 0xFFFFFFF8) > v19 && v19 + v30 > (unsigned int)v23 )
      goto LABEL_27;
  }
  v21 = *(_QWORD *)(a2 + 48);
  if ( (signed __int64)((unsigned __int64)((ClearBits + 8) & 0xFFFFFFF8) << *(_BYTE *)(a2 + 484)) > *(_QWORD *)(v21 + 32) )
  {
    if ( !v9 )
    {
      UndoNextLsn = NtfsGetUndoNextLsn(a1);
      v21 = *(_QWORD *)(a2 + 48);
    }
    v9 = 1;
    NtfsExtendDataStream(a1, v21, v21 + 560, ClearBits);
    v21 = *(_QWORD *)(a2 + 48);
  }
  if ( v9 )
    NtfsWriteCompensationLogRecord(a1, *(_QWORD *)(v21 + 168), (__int64)&UndoNextLsn);
  *(_DWORD *)(*(_QWORD *)(a2 + 48) + 672LL) = ClearBits;
  *(_DWORD *)(a2 + 4888) |= 1u;
  *(_DWORD *)(a1 + 4) |= 0x80u;
  if ( v8 )
    NtfsFreeBitmapBuffer(a1, &BitMapHeader, v14, v12);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL), 0);
}
