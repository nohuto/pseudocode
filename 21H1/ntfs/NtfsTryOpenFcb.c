/*
 * XREFs of NtfsTryOpenFcb @ 0x1C00D5908
 * Callers:
 *     NtfsIterateMft @ 0x1C00CC7E8 (NtfsIterateMft.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C016FDD0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfInitializeRootDirScb @ 0x1C0182894 (TxfInitializeRootDirScb.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01EF210 (NtfsConsolidateAllFileRecords.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C024438C (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0247588 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C024A374 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C024A6C0 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C024F748 (NtfsVerifyAndFixFileNamesInIndices.c)
 * Callees:
 *     NtfsQueryMftRecord @ 0x1C00021E8 (NtfsQueryMftRecord.c)
 *     NtfsAcquireSharedFcb @ 0x1C0003720 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0003A40 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBE80 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsReadMftRecord @ 0x1C00DDD40 (NtfsReadMftRecord.c)
 *     NtfsTeardownStructures @ 0x1C0120CD0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C01229B0 (NtfsCreateFcb.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01F71B4 (NtfsBlockMftRecordAllocation.c)
 */

__int64 NtfsTryOpenFcb(__int64 a1, __int64 a2, char a3, __int64 *a4, ...)
{
  __int64 *v4; // r14
  char v8; // bl
  __int64 v9; // rsi
  __int64 v10; // rsi
  __int64 v11; // r9
  char v12; // r14
  __int64 v13; // r8
  char v14; // bl
  __int64 Fcb; // rsi
  __int16 v16; // ax
  int v17; // eax
  bool v18; // zf
  int v19; // eax
  __int64 v20; // rdx
  char v21; // r14
  int v22; // eax
  int v23; // eax
  char v24; // bl
  int v26; // [rsp+20h] [rbp-A8h]
  char v27[4]; // [rsp+40h] [rbp-88h] BYREF
  char v28; // [rsp+44h] [rbp-84h]
  char v29; // [rsp+48h] [rbp-80h]
  unsigned int v30; // [rsp+4Ch] [rbp-7Ch]
  __int16 v31; // [rsp+50h] [rbp-78h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-70h] BYREF
  __int64 v33; // [rsp+60h] [rbp-68h]
  int v34; // [rsp+6Ch] [rbp-5Ch] BYREF
  int v35; // [rsp+70h] [rbp-58h] BYREF
  PVOID v36; // [rsp+78h] [rbp-50h] BYREF
  unsigned int v37; // [rsp+80h] [rbp-48h]
  int v38; // [rsp+84h] [rbp-44h]
  __int64 v39; // [rsp+88h] [rbp-40h]
  __int64 v41; // [rsp+F0h] [rbp+28h] BYREF
  va_list va; // [rsp+F0h] [rbp+28h]
  va_list va1; // [rsp+F8h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v41 = va_arg(va1, _QWORD);
  v4 = a4;
  v30 = 0;
  v34 = 0;
  v39 = 0LL;
  v36 = 0LL;
  Bcb = 0LL;
  v33 = 0LL;
  v31 = 0;
  v35 = 0;
  v27[0] = 1;
  v8 = 1;
  v28 = 1;
  *a4 = 0LL;
  v9 = v41 & 0xFFFFFFFFFFFFLL;
  if ( (v41 & 0xFFFFFFFFFFF0LL) == 0 && v9 != 5 && (a3 & 0x21) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226021LL, 677515LL);
    return 3221226021LL;
  }
  v10 = v9 << *(_DWORD *)(a2 + 492);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL), *(_QWORD *)(a2 + 48), 0);
  while ( 1 )
  {
    if ( v10 >= *(_QWORD *)(*(_QWORD *)(a2 + 48) + 32LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, 677541LL);
      v30 = -1073741807;
      goto LABEL_12;
    }
    NtfsQueryMftRecord(a1, a2, (int)va, v11, &v31, 0LL, &v35);
    v12 = v35 & 1;
    v29 = v35 & 1;
    if ( (v35 & 1) == 0 && (a3 & 0x10) == 0 )
      goto LABEL_8;
    if ( v12 )
      break;
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 104LL)
                                                      + 64LL)) )
    {
      if ( !(unsigned __int8)NtfsBlockMftRecordAllocation(a1, *(_QWORD *)(a2 + 48) + 560LL) )
      {
        *(_DWORD *)(a1 + 12) |= 0x8000000u;
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 677603LL);
      }
      goto LABEL_13;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL), 0);
    v28 = v8 & 0xFE;
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 48), 0);
    v8 = v8 & 0xFE | 1;
    v28 = v8;
    v4 = a4;
  }
  if ( (v35 & 4) != 0 && (a3 & 1) == 0 || (v35 & 0xA) != 2 )
  {
LABEL_8:
    if ( NtfsStatusDebugFlags )
    {
      v13 = 677568LL;
      goto LABEL_10;
    }
LABEL_11:
    v30 = -1073741275;
    v4 = a4;
LABEL_12:
    v14 = v28;
    Fcb = v33;
    goto LABEL_74;
  }
LABEL_13:
  v38 = a3 & 4;
  v16 = HIWORD(v39);
  if ( (a3 & 4) != 0 )
    v16 = HIWORD(v41);
  HIWORD(v39) = v16;
  HIWORD(v41) = v31;
  if ( !v12 && !v31 )
    HIWORD(v41) = 1;
  v37 = a3 & 0x10;
  Fcb = NtfsCreateFcb(a1, a2, 0, v41, v37 != 0 ? 50 : 38, (__int64)&v34);
  v33 = Fcb;
  if ( (v34 & 4) != 0 )
  {
    v8 |= 2u;
    v28 = v8;
  }
  if ( (v34 & 2) != 0 && (a3 & 0x10) == 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_11;
    v13 = 677663LL;
    goto LABEL_10;
  }
  if ( !v12 )
  {
    v23 = *(_DWORD *)(Fcb + 4);
    if ( (v23 & 0x2000000) != 0 )
    {
      *(_DWORD *)(a1 + 12) |= 0x8000000u;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 677684LL);
    }
    *(_DWORD *)(Fcb + 4) = v23 | 0x2000001;
    *(_DWORD *)(Fcb + 16) |= 0x10u;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL), 0);
  v14 = v8 & 0xFE;
  v28 = v14;
  NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 0);
  v27[0] = 0;
  v17 = *(_DWORD *)(Fcb + 4);
  if ( (v17 & 8) != 0 || (v18 = (v17 & 1) == 0, v19 = 10, !v18) )
    v19 = 2;
  NtfsReadMftRecord(a1, a2, (int)va, 0, v26, v19, &Bcb, &v36);
  v20 = v37;
  if ( v37 && v12 && (*(_DWORD *)(Fcb + 4) & 0x2000001) == 1 )
  {
    v14 |= 4u;
    v28 = v14;
  }
  v21 = *((_BYTE *)v36 + 22) & 1;
  v29 = v21;
  if ( (v14 & 4) != 0
    || !v21 && !v37
    || (v22 = *(_DWORD *)(Fcb + 4), (v22 & 1) != 0) && !v37
    || v21
    && (*((_QWORD *)v36 + 4)
     || (v20 = *((unsigned __int16 *)v36 + 8), (_WORD)v20 != HIWORD(v41))
     || v38 && (_WORD)v20 != HIWORD(v39)) )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    ExAcquirePushLockSharedEx(a2 + 656, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
    ExReleasePushLockEx(a2 + 656, 0LL);
    v24 = v28 & 0xFD;
    v28 &= ~2u;
    NtfsTeardownStructures(a1, v33, (__int64)v27);
    if ( !v27[0] )
    {
      NtfsReleaseFcbEx(a1, v33, 0);
      v27[0] = 1;
    }
    if ( (a3 & 8) == 0 )
    {
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
      v24 = v28;
    }
    if ( (v24 & 4) != 0 )
    {
      *(_DWORD *)(a1 + 12) |= 0x8000000u;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 677841LL);
    }
    if ( !NtfsStatusDebugFlags )
      goto LABEL_11;
    v13 = 677844LL;
LABEL_10:
    NtfsStatusTraceAndDebugInternal(0LL, 3221226021LL, v13);
    goto LABEL_11;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
    v22 = *(_DWORD *)(Fcb + 4);
  }
  if ( (v22 & 9) == 0 && v21 )
  {
    LOBYTE(v20) = 1;
    NtfsUpdateFcbInfoFromDisk(a1, v20, a3 & 2, Fcb, 0LL, 0LL);
  }
  v4 = a4;
  *a4 = Fcb;
  v27[0] = 1;
LABEL_74:
  if ( !*v4 && (v14 & 2) != 0 )
  {
    ExAcquirePushLockSharedEx(a2 + 656, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
    ExReleasePushLockEx(a2 + 656, 0LL);
    Fcb = v33;
    v14 = v28;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( (v14 & 1) != 0 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL), 0);
  if ( !v27[0] )
    NtfsReleaseFcbEx(a1, Fcb, 0);
  if ( NtfsStatusDebugFlags )
  {
    if ( v30 )
      NtfsStatusTraceAndDebugInternal(0LL, v30, 677908LL);
  }
  return v30;
}
