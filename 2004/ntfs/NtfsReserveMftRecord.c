/*
 * XREFs of NtfsReserveMftRecord @ 0x1C01A0104
 * Callers:
 *     NtfsAllocateMftRecord @ 0x1C014C674 (NtfsAllocateMftRecord.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x1C0022E04 (NtfsSnapshotScb.c)
 *     NtfsWriteCompensationLogRecord @ 0x1C01035E4 (NtfsWriteCompensationLogRecord.c)
 *     NtfsAddDeallocatedRecords @ 0x1C010E5CC (NtfsAddDeallocatedRecords.c)
 *     NtfsGetUndoNextLsn @ 0x1C0112048 (NtfsGetUndoNextLsn.c)
 *     NtfsFreeBitmapBuffer @ 0x1C0113E34 (NtfsFreeBitmapBuffer.c)
 *     NtfsExtendDataStream @ 0x1C011D4E4 (NtfsExtendDataStream.c)
 *     NtfsInitializeRecordAllocation @ 0x1C011F30C (NtfsInitializeRecordAllocation.c)
 *     NtfsMapStream @ 0x1C012A1F8 (NtfsMapStream.c)
 *     NtfsExtendBitmap @ 0x1C01797FC (NtfsExtendBitmap.c)
 */

void __fastcall NtfsReserveMftRecord(__int64 a1, __int64 a2, __int64 *a3)
{
  unsigned int v6; // r13d
  int ClearBits; // esi
  char v8; // r12
  char v9; // r15
  __int64 v10; // rdx
  __int64 v11; // rdx
  unsigned int v12; // eax
  ULONG v13; // r14d
  ULONG v14; // esi
  unsigned int v15; // eax
  int v16; // eax
  __int64 v17; // rax
  __int64 v18; // r13
  __int64 v19; // rcx
  PVOID v20; // [rsp+48h] [rbp-A0h] BYREF
  PVOID Bcb; // [rsp+50h] [rbp-98h] BYREF
  int v22; // [rsp+58h] [rbp-90h]
  unsigned int v23; // [rsp+5Ch] [rbp-8Ch] BYREF
  int v24; // [rsp+60h] [rbp-88h]
  _RTL_BITMAP BitMapHeader; // [rsp+68h] [rbp-80h] BYREF
  unsigned int v26; // [rsp+78h] [rbp-70h]
  unsigned int v27; // [rsp+7Ch] [rbp-6Ch]
  unsigned int v28; // [rsp+80h] [rbp-68h]
  __int64 UndoNextLsn; // [rsp+88h] [rbp-60h] BYREF
  PULONG BitMapBuffer; // [rsp+90h] [rbp-58h] BYREF
  _RTL_BITMAP v31; // [rsp+98h] [rbp-50h] BYREF
  ULONG HintIndex; // [rsp+108h] [rbp+20h] BYREF

  v6 = 0;
  v20 = 0LL;
  BitMapBuffer = 0LL;
  ClearBits = 0;
  BitMapHeader = 0LL;
  UndoNextLsn = 0LL;
  v8 = 0;
  v9 = 0;
  v10 = *(_QWORD *)(a2 + 48);
  *(_QWORD *)&v31.SizeOfBitMap = *(_QWORD *)(v10 + 568);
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
  v27 = *(_DWORD *)(v11 + 588);
  v28 = *(_DWORD *)(v11 + 592);
  LODWORD(Bcb) = *(_DWORD *)(v11 + 576);
  v12 = (unsigned int)Bcb >> 3;
  v26 = (unsigned int)Bcb >> 3;
  HintIndex = 16;
  v13 = -1;
  v22 = -1;
  while ( 1 )
  {
    v23 = v6;
    if ( v6 >= v12 )
      break;
    v14 = v12 - v6;
    if ( v12 - v6 > 0x1000 )
      v14 = 4096;
    if ( v8 )
      NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
    if ( v20 )
    {
      CcUnpinData(v20);
      v20 = 0LL;
    }
    NtfsMapStream(a1, *(__int64 *)&v31.SizeOfBitMap, (LARGE_INTEGER)v6, v14, &v20, (PVOID *)&BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v14);
    v8 = NtfsAddDeallocatedRecords(a2, *(_QWORD *)(a2 + 48), 8 * v6, 0, (SIZE_T)&BitMapHeader);
    ClearBits = RtlFindClearBits(&BitMapHeader, 2u, HintIndex);
    v24 = ClearBits;
    if ( v13 == -1 )
    {
      v13 = RtlFindClearBits(&BitMapHeader, 1u, HintIndex);
      v22 = v13;
      v15 = v6;
      if ( v13 != -1 )
      {
        v16 = 8 * v6;
        v13 += 8 * v6;
        v22 = v13;
        *(_DWORD *)(*(_QWORD *)(a2 + 48) + 672LL) = v13;
        *(_DWORD *)(a2 + 5256) |= 1u;
        *(_DWORD *)(a1 + 4) |= 0x80u;
        goto LABEL_14;
      }
    }
    else
    {
      v15 = v6;
    }
    v16 = 8 * v15;
LABEL_14:
    if ( ClearBits != -1 )
    {
      ClearBits += v16;
      v24 = ClearBits;
      break;
    }
    HintIndex = 0;
    v6 += 4096;
    v12 = v26;
  }
  if ( ClearBits == -1 )
  {
    if ( v8 )
    {
      NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
      v8 = 0;
    }
    if ( v20 )
    {
      CcUnpinData(v20);
      v20 = 0LL;
    }
LABEL_19:
    v18 = *(_QWORD *)&v31.SizeOfBitMap;
    NtfsSnapshotScb(a1, *(__int64 *)&v31.SizeOfBitMap);
    v9 = 1;
    UndoNextLsn = NtfsGetUndoNextLsn(a1);
    if ( ClearBits == -1 )
    {
      ClearBits = NtfsExtendBitmap(a1, v18, *(_QWORD *)(a2 + 48) + 560LL, &BitMapHeader, &v23, &v20);
      v24 = ClearBits;
    }
    else
    {
      Bcb = 0LL;
      HintIndex = 0;
      v31 = 0LL;
      RtlInitializeBitMap(&v31, 0LL, 0);
      NtfsExtendBitmap(a1, v18, *(_QWORD *)(a2 + 48) + 560LL, &v31, &HintIndex, &Bcb);
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
  }
  else
  {
    v17 = *(_QWORD *)(*(_QWORD *)(a2 + 48) + 32LL) / (__int64)v27;
    if ( ((ClearBits + 8) & 0xFFFFFFF8) > v17 && v17 + v28 > (unsigned int)Bcb )
      goto LABEL_19;
  }
  v19 = *(_QWORD *)(a2 + 48);
  if ( (signed __int64)((unsigned __int64)((ClearBits + 8) & 0xFFFFFFF8) << *(_BYTE *)(a2 + 492)) > *(_QWORD *)(v19 + 32) )
  {
    if ( !v9 )
    {
      UndoNextLsn = NtfsGetUndoNextLsn(a1);
      v19 = *(_QWORD *)(a2 + 48);
    }
    v9 = 1;
    NtfsExtendDataStream(a1, v19, v19 + 560, ClearBits);
    v19 = *(_QWORD *)(a2 + 48);
  }
  if ( v9 )
  {
    NtfsWriteCompensationLogRecord((_SLIST_ENTRY *)a1, *(_QWORD *)(v19 + 168), (__int64)&UndoNextLsn);
    v19 = *(_QWORD *)(a2 + 48);
  }
  *(_DWORD *)(v19 + 672) = ClearBits;
  *(_DWORD *)(a2 + 5256) |= 1u;
  *(_DWORD *)(a1 + 4) |= 0x80u;
  if ( v8 )
    NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
  if ( v20 )
  {
    CcUnpinData(v20);
    v20 = 0LL;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL), 0);
}
