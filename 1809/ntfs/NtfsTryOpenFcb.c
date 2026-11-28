/*
 * XREFs of NtfsTryOpenFcb @ 0x1C013D558
 * Callers:
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C013CFCC (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfInitializeRootDirScb @ 0x1C015773C (TxfInitializeRootDirScb.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01B41E0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsIterateMft @ 0x1C01FA834 (NtfsIterateMft.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C020DB40 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0210AB4 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C02139DC (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C0213D34 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C0218DF0 (NtfsVerifyAndFixFileNamesInIndices.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0017280 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsQueryMftRecord @ 0x1C0025E0C (NtfsQueryMftRecord.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BFF40 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsReadMftRecord @ 0x1C00C1F60 (NtfsReadMftRecord.c)
 *     NtfsTeardownStructures @ 0x1C00F8760 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00F9440 (NtfsCreateFcb.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01BBC34 (NtfsBlockMftRecordAllocation.c)
 */

__int64 NtfsTryOpenFcb(__int64 a1, __int64 a2, char a3, __int64 *a4, ...)
{
  __int64 *v4; // r14
  char v8; // bl
  __int64 v9; // rsi
  __int64 v10; // rsi
  char v11; // r14
  __int16 v12; // ax
  __int64 v13; // rsi
  char v14; // bl
  int v15; // eax
  char v16; // al
  char v17; // r14
  int v18; // eax
  __int16 v19; // dx
  __int64 v20; // r8
  int v21; // eax
  bool v22; // zf
  char v23; // bl
  int v25; // [rsp+20h] [rbp-A8h]
  char v26[4]; // [rsp+40h] [rbp-88h] BYREF
  char v27; // [rsp+44h] [rbp-84h]
  char v28; // [rsp+48h] [rbp-80h]
  unsigned int v29; // [rsp+4Ch] [rbp-7Ch]
  PVOID Bcb; // [rsp+50h] [rbp-78h] BYREF
  __int64 v31; // [rsp+58h] [rbp-70h]
  __int16 v32; // [rsp+64h] [rbp-64h]
  int v33; // [rsp+68h] [rbp-60h] BYREF
  PVOID v34; // [rsp+70h] [rbp-58h] BYREF
  int v35; // [rsp+78h] [rbp-50h]
  int v36; // [rsp+7Ch] [rbp-4Ch]
  int v37; // [rsp+80h] [rbp-48h]
  __int16 v38; // [rsp+8Eh] [rbp-3Ah]
  __int64 v40; // [rsp+F0h] [rbp+28h] BYREF
  va_list va; // [rsp+F0h] [rbp+28h]
  va_list va1; // [rsp+F8h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v40 = va_arg(va1, _QWORD);
  v4 = a4;
  v29 = 0;
  Bcb = 0LL;
  v31 = 0LL;
  v26[0] = 1;
  v8 = 1;
  v27 = 1;
  *a4 = 0LL;
  v9 = v40 & 0xFFFFFFFFFFFFLL;
  if ( (v40 & 0xFFFFFFFFFFF0LL) == 0 && v9 != 5 && (a3 & 0x21) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226021LL, 677003LL);
    return 3221226021LL;
  }
  v10 = v9 << *(_DWORD *)(a2 + 484);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL), *(_QWORD *)(a2 + 48), 0);
  while ( 1 )
  {
    if ( v10 >= *(_QWORD *)(*(_QWORD *)(a2 + 48) + 32LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, 677029LL);
      v29 = -1073741807;
      goto LABEL_79;
    }
    NtfsQueryMftRecord(a1, a2, (int)va);
    v11 = v35 & 1;
    v28 = v35 & 1;
    if ( (v35 & 1) == 0 && (a3 & 0x10) == 0 )
      goto LABEL_33;
    if ( v11 )
    {
      if ( ((v35 & 4) == 0 || (a3 & 1) != 0) && (v35 & 0xA) == 2 )
        goto LABEL_8;
LABEL_33:
      if ( NtfsStatusDebugFlags )
      {
        v20 = 677056LL;
        goto LABEL_77;
      }
LABEL_78:
      v29 = -1073741275;
      v4 = a4;
LABEL_79:
      v14 = v27;
      v13 = v31;
      goto LABEL_80;
    }
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 104LL)
                                                      + 64LL)) )
      break;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL), 0);
    v27 = v8 & 0xFE;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a2 + 48), 0);
    v8 = v8 & 0xFE | 1;
    v27 = v8;
    v4 = a4;
  }
  if ( !(unsigned __int8)NtfsBlockMftRecordAllocation(a1, *(_QWORD *)(a2 + 48) + 560LL) )
  {
    *(_DWORD *)(a1 + 12) |= 0x8000000u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 677091LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 677091LL);
  }
LABEL_8:
  v37 = a3 & 4;
  v12 = v38;
  if ( (a3 & 4) != 0 )
    v12 = HIWORD(v40);
  v38 = v12;
  HIWORD(v40) = v32;
  if ( !v11 && !v32 )
    HIWORD(v40) = 1;
  v36 = a3 & 0x10;
  v13 = NtfsCreateFcb(a1, a2, 0LL, v40, v36 != 0 ? 50 : 38, &v33);
  v31 = v13;
  if ( (v33 & 4) != 0 )
  {
    v8 |= 2u;
    v27 = v8;
  }
  if ( (v33 & 2) != 0 && (a3 & 0x10) == 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_78;
    v20 = 677151LL;
    goto LABEL_77;
  }
  if ( !v11 )
  {
    v21 = *(_DWORD *)(v13 + 4);
    if ( (v21 & 0x2000000) != 0 )
    {
      *(_DWORD *)(a1 + 12) |= 0x8000000u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 677172LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 677172LL);
    }
    *(_DWORD *)(v13 + 4) = v21 | 0x2000001;
    *(_DWORD *)(v13 + 16) |= 0x10u;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL), 0);
  v14 = v8 & 0xFE;
  v27 = v14;
  NtfsAcquireFcbWithPaging(a1, v13, 0LL, 0);
  v26[0] = 0;
  v15 = *(_DWORD *)(v13 + 4);
  if ( (v15 & 8) != 0 || (v22 = (v15 & 1) == 0, v16 = 10, !v22) )
    v16 = 2;
  NtfsReadMftRecord(a1, a2, (int *)va, 0LL, v25, v16, &Bcb, &v34);
  if ( v36 && v11 && (*(_DWORD *)(v13 + 4) & 0x2000001) == 1 )
  {
    v14 |= 4u;
    v27 = v14;
  }
  v17 = *((_BYTE *)v34 + 22) & 1;
  v28 = v17;
  if ( (v14 & 4) != 0
    || !v17 && !v36
    || (v18 = *(_DWORD *)(v13 + 4), (v18 & 1) != 0) && !v36
    || v17 && (*((_QWORD *)v34 + 4) || (v19 = *((_WORD *)v34 + 8), v19 != HIWORD(v40)) || v37 && v19 != v38) )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    ExAcquirePushLockSharedEx(a2 + 640, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v13 + 28));
    ExReleasePushLockEx(a2 + 640, 0LL);
    v23 = v27 & 0xFD;
    v27 &= ~2u;
    NtfsTeardownStructures(a1, v31, 0LL, 0, v26);
    if ( !v26[0] )
    {
      NtfsReleaseFcbEx(a1, v31, 0);
      v26[0] = 1;
    }
    if ( (a3 & 8) == 0 )
    {
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
      v23 = v27;
    }
    if ( (v23 & 4) != 0 )
    {
      *(_DWORD *)(a1 + 12) |= 0x8000000u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 677329LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 677329LL);
    }
    if ( !NtfsStatusDebugFlags )
      goto LABEL_78;
    v20 = 677332LL;
LABEL_77:
    NtfsStatusTraceAndDebugInternal(0LL, 3221226021LL, v20);
    goto LABEL_78;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
    v18 = *(_DWORD *)(v13 + 4);
  }
  if ( (v18 & 9) == 0 && v17 )
    NtfsUpdateFcbInfoFromDisk(a1, 1, a3 & 2, v13, 0LL, 0LL);
  v4 = a4;
  *a4 = v13;
  v26[0] = 1;
LABEL_80:
  if ( !*v4 && (v14 & 2) != 0 )
  {
    ExAcquirePushLockSharedEx(a2 + 640, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v13 + 28));
    ExReleasePushLockEx(a2 + 640, 0LL);
    v13 = v31;
    v14 = v27;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( (v14 & 1) != 0 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL), 0);
  if ( !v26[0] )
    NtfsReleaseFcbEx(a1, v13, 0);
  if ( NtfsStatusDebugFlags )
  {
    if ( v29 )
      NtfsStatusTraceAndDebugInternal(0LL, v29, 677396LL);
  }
  return v29;
}
