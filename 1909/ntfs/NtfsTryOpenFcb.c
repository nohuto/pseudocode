/*
 * XREFs of NtfsTryOpenFcb @ 0x1C0120270
 * Callers:
 *     NtfsIterateMft @ 0x1C00ADD94 (NtfsIterateMft.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C010C4A8 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfInitializeRootDirScb @ 0x1C0166988 (TxfInitializeRootDirScb.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01C7280 (NtfsConsolidateAllFileRecords.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0219FB8 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C021CF60 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C021FC64 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C021FFC0 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C0225000 (NtfsVerifyAndFixFileNamesInIndices.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsQueryMftRecord @ 0x1C001B1D0 (NtfsQueryMftRecord.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C001EB60 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTeardownStructures @ 0x1C00CA110 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00CAE20 (NtfsCreateFcb.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DEB30 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsReadMftRecord @ 0x1C00E0820 (NtfsReadMftRecord.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01CD2C4 (NtfsBlockMftRecordAllocation.c)
 */

__int64 NtfsTryOpenFcb(__int64 a1, __int64 a2, char a3, __int64 *a4, ...)
{
  __int64 *v4; // r14
  char v8; // bl
  __int64 v9; // rsi
  __int64 v10; // rsi
  char v11; // r14
  char v12; // bl
  __int64 v13; // rsi
  __int16 v14; // ax
  int v15; // eax
  bool v16; // zf
  char v17; // al
  char v18; // r14
  int v19; // eax
  __int16 v20; // dx
  __int64 v21; // r8
  int v22; // eax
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
  __int64 v38; // [rsp+88h] [rbp-40h]
  __int64 v40; // [rsp+F0h] [rbp+28h] BYREF
  va_list va; // [rsp+F0h] [rbp+28h]
  va_list va1; // [rsp+F8h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v40 = va_arg(va1, _QWORD);
  v4 = a4;
  v29 = 0;
  v38 = 0LL;
  Bcb = 0LL;
  v31 = 0LL;
  v26[0] = 1;
  v8 = 1;
  v27 = 1;
  *a4 = 0LL;
  v9 = v40 & 0xFFFFFFFFFFFFLL;
  if ( (v40 & 0xFFFFFFFFFFF0LL) != 0 || v9 == 5 || (a3 & 0x21) == 1 )
  {
    v10 = v9 << *(_DWORD *)(a2 + 492);
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL), *(_QWORD *)(a2 + 48), 0);
    while ( 1 )
    {
      if ( v10 >= *(_QWORD *)(*(_QWORD *)(a2 + 48) + 32LL) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, 677129LL);
        v29 = -1073741807;
        goto LABEL_10;
      }
      NtfsQueryMftRecord(a1, a2, (int)va);
      v11 = v35 & 1;
      v28 = v35 & 1;
      if ( (v35 & 1) == 0 && (a3 & 0x10) == 0 )
        goto LABEL_8;
      if ( v11 )
        break;
      if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 104LL)
                                                        + 64LL)) )
      {
        if ( !(unsigned __int8)NtfsBlockMftRecordAllocation(a1, *(_QWORD *)(a2 + 48) + 560LL) )
        {
          *(_DWORD *)(a1 + 16) |= 0x8000000u;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 677191LL);
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 677191LL);
        }
        goto LABEL_11;
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL), 0);
      v27 = v8 & 0xFE;
      NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 48), 0);
      v8 = v8 & 0xFE | 1;
      v27 = v8;
      v4 = a4;
    }
    if ( (v35 & 4) != 0 && (a3 & 1) == 0 || (v35 & 0xA) != 2 )
    {
LABEL_8:
      if ( !NtfsStatusDebugFlags )
        goto LABEL_9;
      v21 = 677156LL;
LABEL_79:
      NtfsStatusTraceAndDebugInternal(0LL, 3221226021LL, v21);
      goto LABEL_9;
    }
LABEL_11:
    v37 = a3 & 4;
    v14 = HIWORD(v38);
    if ( (a3 & 4) != 0 )
      v14 = HIWORD(v40);
    HIWORD(v38) = v14;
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
      if ( NtfsStatusDebugFlags )
      {
        v21 = 677251LL;
        goto LABEL_79;
      }
      goto LABEL_9;
    }
    if ( !v11 )
    {
      v22 = *(_DWORD *)(v13 + 4);
      if ( (v22 & 0x2000000) != 0 )
      {
        *(_DWORD *)(a1 + 16) |= 0x8000000u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 677272LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 677272LL);
      }
      *(_DWORD *)(v13 + 4) = v22 | 0x2000001;
      *(_DWORD *)(v13 + 16) |= 0x10u;
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL), 0);
    v12 = v8 & 0xFE;
    v27 = v12;
    NtfsAcquireFcbWithPaging(a1, v13, 0LL, 0);
    v26[0] = 0;
    v15 = *(_DWORD *)(v13 + 4);
    if ( (v15 & 8) != 0 || (v16 = (v15 & 1) == 0, v17 = 10, !v16) )
      v17 = 2;
    NtfsReadMftRecord(a1, a2, (__int64 *)va, 0LL, v25, v17, &Bcb, &v34);
    if ( v36 && v11 && (*(_DWORD *)(v13 + 4) & 0x2000001) == 1 )
    {
      v12 |= 4u;
      v27 = v12;
    }
    v18 = *((_BYTE *)v34 + 22) & 1;
    v28 = v18;
    if ( (v12 & 4) != 0
      || !v18 && !v36
      || (v19 = *(_DWORD *)(v13 + 4), (v19 & 1) != 0) && !v36
      || v18 && (*((_QWORD *)v34 + 4) || (v20 = *((_WORD *)v34 + 8), v20 != HIWORD(v40)) || v37 && v20 != HIWORD(v38)) )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      ExAcquirePushLockSharedEx(a2 + 648, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v13 + 28));
      ExReleasePushLockEx(a2 + 648, 0LL);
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
        NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
        v23 = v27;
      }
      if ( (v23 & 4) != 0 )
      {
        *(_DWORD *)(a1 + 16) |= 0x8000000u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 677429LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 677429LL);
      }
      if ( NtfsStatusDebugFlags )
      {
        v21 = 677432LL;
        goto LABEL_79;
      }
LABEL_9:
      v29 = -1073741275;
      v4 = a4;
LABEL_10:
      v12 = v27;
      v13 = v31;
      goto LABEL_80;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
      v19 = *(_DWORD *)(v13 + 4);
    }
    if ( (v19 & 9) == 0 && v18 )
      NtfsUpdateFcbInfoFromDisk(a1, 1, a3 & 2, v13, 0LL, 0LL);
    v4 = a4;
    *a4 = v13;
    v26[0] = 1;
LABEL_80:
    if ( !*v4 && (v12 & 2) != 0 )
    {
      ExAcquirePushLockSharedEx(a2 + 648, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v13 + 28));
      ExReleasePushLockEx(a2 + 648, 0LL);
      v13 = v31;
      v12 = v27;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( (v12 & 1) != 0 )
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL), 0);
    if ( !v26[0] )
      NtfsReleaseFcbEx(a1, v13, 0);
    if ( NtfsStatusDebugFlags )
    {
      if ( v29 )
        NtfsStatusTraceAndDebugInternal(0LL, v29, 677496LL);
    }
    return v29;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226021LL, 677103LL);
    return 3221226021LL;
  }
}
