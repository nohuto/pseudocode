/*
 * XREFs of TxfRollforwardRedo @ 0x1C01AB98C
 * Callers:
 *     TxfInitializeVolume @ 0x1C018FDD4 (TxfInitializeVolume.c)
 *     TxfFsctlRollforwardRedo @ 0x1C0260BC4 (TxfFsctlRollforwardRedo.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C0004CD0 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B778 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001578C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsProcessException @ 0x1C0020554 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0022744 (NtfsExceptionFilter.c)
 *     TxfUpdateHighestFlushedLsn @ 0x1C0030170 (TxfUpdateHighestFlushedLsn.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     TxfHardErrorFcn @ 0x1C00558E8 (TxfHardErrorFcn.c)
 *     TxfRmInForcedRecovery @ 0x1C0056508 (TxfRmInForcedRecovery.c)
 *     TxfHandleRecoveryError @ 0x1C0059400 (TxfHandleRecoveryError.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C012DD4C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0153244 (NtfsCheckpointForLogFileFull.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0195024 (TxfUpdateTopsMetadataStream.c)
 *     TxfTransMgrCheckpoint @ 0x1C019563C (TxfTransMgrCheckpoint.c)
 *     TxfDereferenceTransaction @ 0x1C01976E4 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C01978E4 (TxfTransMgrSearchAddTrans.c)
 *     TxfDeleteLinks @ 0x1C019E16C (TxfDeleteLinks.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C01A1E94 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C01A46F8 (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfValidateLogRecord @ 0x1C01A496C (TxfValidateLogRecord.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C01ACC00 (TxfCreateIrpContextForRecovery.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C0264564 (TxfProcessTransactionSummaryRecord.c)
 *     TxfTransDoNextRedo @ 0x1C0278660 (TxfTransDoNextRedo.c)
 */

__int64 __fastcall TxfRollforwardRedo(__int64 a1, CLFS_LSN *plsn1, _QWORD *a3)
{
  int v6; // eax
  int IrpContextForRecovery; // ecx
  int Redo; // ebx
  int v9; // r14d
  __int16 v10; // cx
  volatile signed __int64 *v11; // rbx
  signed __int64 v12; // rdx
  PVOID v13; // r14
  signed int v14; // ebx
  __int64 v15; // r13
  __int64 v16; // rax
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  unsigned int v19; // r9d
  unsigned int v20; // r8d
  unsigned int v21; // r9d
  int v22; // eax
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  unsigned int v27; // r9d
  unsigned int v28; // ebx
  unsigned __int64 v29; // rax
  __int64 v30; // rcx
  unsigned __int64 v31; // rax
  __int64 v32; // rcx
  unsigned __int64 v33; // rax
  __int64 v34; // rcx
  unsigned __int64 v35; // rax
  __int64 v36; // rcx
  int v37; // ecx
  unsigned __int64 v38; // rax
  __int64 v39; // rcx
  unsigned __int64 v40; // rax
  __int64 v41; // rcx
  int v42; // ebx
  __int64 v43; // r14
  unsigned int v44; // eax
  unsigned int v45; // eax
  unsigned __int64 v47; // rax
  __int64 v48; // rcx
  int v49; // [rsp+90h] [rbp-388h]
  CLS_RECORD_TYPE peRecordType; // [rsp+94h] [rbp-384h] BYREF
  char v51; // [rsp+95h] [rbp-383h]
  char v52; // [rsp+96h] [rbp-382h]
  PVOID ppvReadBuffer; // [rsp+98h] [rbp-380h] BYREF
  GUID *v54; // [rsp+A0h] [rbp-378h] BYREF
  ULONG pcbBuffer; // [rsp+A8h] [rbp-370h] BYREF
  CLFS_LSN plsn1a; // [rsp+B0h] [rbp-368h] BYREF
  PVOID pvReadContext; // [rsp+C0h] [rbp-358h] BYREF
  CLFS_LSN v58; // [rsp+C8h] [rbp-350h] BYREF
  __int64 v59; // [rsp+D0h] [rbp-348h]
  CLFS_LSN plsnFirst; // [rsp+D8h] [rbp-340h] BYREF
  int *v61; // [rsp+E0h] [rbp-338h]
  __int64 v62; // [rsp+E8h] [rbp-330h]
  CLFS_LSN plsnUndoNext; // [rsp+F0h] [rbp-328h] BYREF
  CLFS_LSN *plsn2; // [rsp+F8h] [rbp-320h]
  _QWORD *v65; // [rsp+100h] [rbp-318h]
  CLFS_LSN plsnPrevious; // [rsp+108h] [rbp-310h] BYREF
  CLFS_LSN v67[3]; // [rsp+110h] [rbp-308h] BYREF
  __int64 v68; // [rsp+128h] [rbp-2F0h]
  CLFS_LSN v69[2]; // [rsp+138h] [rbp-2E0h] BYREF
  _OWORD v70[2]; // [rsp+148h] [rbp-2D0h] BYREF
  __int64 v71; // [rsp+168h] [rbp-2B0h]
  int v72[152]; // [rsp+170h] [rbp-2A8h] BYREF

  v65 = a3;
  plsn2 = plsn1;
  v68 = a1;
  v62 = a1;
  v67[1].ullOffset = (ULONGLONG)plsn1;
  v67[2].ullOffset = (ULONGLONG)a3;
  memset(v70, 0, sizeof(v70));
  v71 = 0LL;
  memset(v72, 0, 0x258uLL);
  v61 = v72;
  pvReadContext = 0LL;
  ppvReadBuffer = 0LL;
  pcbBuffer = 0;
  plsnFirst.ullOffset = CLFS_LSN_NULL_EXT;
  plsnUndoNext.ullOffset = CLFS_LSN_NULL_EXT;
  plsnPrevious.ullOffset = CLFS_LSN_NULL_EXT;
  plsn1a.ullOffset = CLFS_LSN_NULL_EXT;
  v67[0].ullOffset = CLFS_LSN_NULL_EXT;
  v69[0].ullOffset = CLFS_LSN_NULL_EXT;
  v58.ullOffset = CLFS_LSN_NULL_EXT;
  peRecordType = 0;
  v54 = 0LL;
  v52 = 0;
  v51 = 0;
  v59 = 0LL;
  v6 = *(_DWORD *)(a1 + 128);
  if ( (v6 & 4) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 3145967LL);
    return 3221225485LL;
  }
  if ( (v6 & 2) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 1075380276LL, 3145975LL);
    return 1075380276LL;
  }
  IrpContextForRecovery = TxfCreateIrpContextForRecovery(a1, v72, v70);
  if ( plsn1 || a3 )
  {
    if ( IrpContextForRecovery == -1073741432 )
      NtfsCheckpointForLogFileFull((__int64)v72);
    NtfsAcquireExclusiveScbEx((__int64)v72, *(_QWORD *)(a1 + 288), 0);
    TxfUpdateTopsMetadataStream(
      (__int64)v72,
      *(_QWORD *)(a1 + 288),
      0LL,
      0LL,
      0LL,
      0LL,
      a3,
      plsn1,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsCheckpointCurrentTransaction((__int64)v72);
    NtfsCleanupIrpContext((__int64)v72, 0);
    IrpContextForRecovery = 0;
    *(_DWORD *)(*(_QWORD *)&v72[34] + 20LL) = 0;
    if ( plsn1 )
      *(CLFS_LSN *)(a1 + 432) = *plsn1;
    else
      *(_QWORD *)(a1 + 440) = *a3;
  }
  *(_DWORD *)(a1 + 128) |= 4u;
  if ( IrpContextForRecovery < 0 )
    return (unsigned int)IrpContextForRecovery;
  if ( ClfsLsnNull((const CLFS_LSN *)(a1 + 448)) )
  {
    plsnFirst = *(CLFS_LSN *)(a1 + 408);
  }
  else
  {
    plsnFirst = *(CLFS_LSN *)(a1 + 448);
    v51 = 1;
  }
  v72[107] |= 0x10u;
  NtfsPurgeFileRecordCache((__int64)v72);
  v72[1] |= 0x200u;
  peRecordType = 3;
  Redo = ClfsReadLogRecord(
           *(PVOID *)(a1 + 512),
           &plsnFirst,
           ClfsContextForward,
           &ppvReadBuffer,
           &pcbBuffer,
           &peRecordType,
           &plsnUndoNext,
           &plsnPrevious,
           &pvReadContext);
  v49 = Redo;
  v72[1] &= ~0x200u;
  v72[107] &= ~0x10u;
  if ( Redo < 0 && TxfRmInForcedRecovery(a1) )
  {
    if ( Redo == -1073741801
      || (v17 = (unsigned int)(Redo + 1073741697), (unsigned int)v17 <= 0x22)
      && (v18 = 0x408000001LL, _bittest64(&v18, v17)) )
    {
      ++*((_DWORD *)TxfData + 3);
      v15 = 0x800000041LL;
      v9 = 2097219;
      goto LABEL_64;
    }
    if ( Redo == -1072037845 || Redo == -1073741202 || Redo == -1073741435 || Redo == -1073741496 )
    {
      v15 = 0x800000041LL;
    }
    else
    {
      v15 = 0x800000041LL;
      if ( (unsigned int)(Redo + 1073741667) > 0x23 || !_bittest64(&v15, Redo + 1073741667) )
      {
        v9 = 2097219;
        if ( ((unsigned int)(Redo + 1073741811) > 0x15 || !_bittest(&v9, Redo + 1073741811))
          && Redo != -2147483626
          && Redo != -1072037841 )
        {
          DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 394, "Status", Redo);
LABEL_64:
          Redo = TxfHandleRecoveryError((__int64)v72, a1, 2u, Redo, 0LL);
          v49 = Redo;
          goto LABEL_180;
        }
LABEL_62:
        ++*((_DWORD *)TxfData + 4);
        goto LABEL_64;
      }
    }
    v9 = 2097219;
    goto LABEL_62;
  }
  if ( Redo < 0 )
  {
    v19 = 3146135;
LABEL_67:
    TxfHardErrorFcn((__int64)v72, a1, Redo, v19);
    v9 = 2097219;
    goto LABEL_31;
  }
  _InterlockedAdd((volatile signed __int32 *)(a1 + 528), 1u);
  plsn1a = plsnFirst;
  if ( !TxfValidateLogRecord((__int16 *)ppvReadBuffer, pcbBuffer) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, 3146144LL);
    Redo = -1072103376;
    v49 = -1072103376;
    v19 = 3146145;
    goto LABEL_67;
  }
  v9 = 2097219;
  do
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 3 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, 3146163LL);
      Redo = -1072103419;
      goto LABEL_30;
    }
    if ( v51 )
    {
      v51 = 0;
      goto LABEL_23;
    }
    if ( plsn2 && ClfsLsnGreater(&plsn1a, plsn2)
      || (v10 = *(_WORD *)ppvReadBuffer, ((*(_WORD *)ppvReadBuffer - 4) & 0xFFF3) == 0)
      && v10 != 12
      && v65
      && *((_QWORD *)ppvReadBuffer + 10) > *v65 )
    {
      if ( ClfsLsnLess(&v58, (const CLFS_LSN *)(a1 + 432)) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 3146198LL);
        Redo = -1073741811;
        v49 = -1073741811;
        if ( !TxfRmInForcedRecovery(a1) )
          goto LABEL_31;
        DbgPrintEx(
          0x82u,
          0,
          "%s:%d -- TxF corruption detected, %s == 0x%x",
          "TxfRecovery.c",
          474,
          "Status",
          -1073741811);
        goto LABEL_77;
      }
      if ( v59 < *(_QWORD *)(a1 + 440) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 3146212LL);
        Redo = -1073741811;
        v49 = -1073741811;
        if ( !TxfRmInForcedRecovery(a1) )
          goto LABEL_31;
        DbgPrintEx(
          0x82u,
          0,
          "%s:%d -- TxF corruption detected, %s == 0x%x",
          "TxfRecovery.c",
          488,
          "Status",
          -1073741811);
        v20 = 0x2000;
        goto LABEL_78;
      }
      if ( ClfsLsnLess(&v58, (const CLFS_LSN *)(a1 + 408)) && TxfRmInForcedRecovery(a1) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 3146235LL);
        DbgPrintEx(
          0x82u,
          0,
          "%s:%d -- TxF corruption detected, %s == 0x%x",
          "TxfRecovery.c",
          509,
          "Status",
          -1073741811);
LABEL_77:
        v20 = 128;
LABEL_78:
        ++*((_DWORD *)TxfData + 4);
        v21 = -1073741811;
LABEL_81:
        TxfHandleRecoveryError((__int64)v72, a1, v20, v21, (__int64)ppvReadBuffer);
        goto LABEL_23;
      }
      v52 = 1;
      *(CLFS_LSN *)(a1 + 456) = v58;
LABEL_29:
      Redo = 0;
LABEL_30:
      v49 = Redo;
      goto LABEL_31;
    }
    if ( v10 == 32 || (v22 = *((_DWORD *)ppvReadBuffer + 1), v22 == 24) )
    {
      *(CLFS_LSN *)(a1 + 448) = plsn1a;
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a1 + 472));
      v11 = (volatile signed __int64 *)(a1 + 464);
      if ( ClfsLsnGreater(&plsn1a, (const CLFS_LSN *)(a1 + 464)) )
      {
        do
          v12 = _InterlockedCompareExchange64(v11, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
        while ( v12 != _InterlockedCompareExchange64(v11, plsn1a.ullOffset, v12) );
      }
      ExReleaseFastMutex(*(PFAST_MUTEX *)(a1 + 472));
      v13 = ppvReadBuffer;
      if ( *(_WORD *)ppvReadBuffer == 32 )
      {
        v14 = TxfActOnAllDirtyFilesInRm((__int64)v72, a1, 6, (CLFS_LSN *)ppvReadBuffer + 10, 0LL, 0LL);
        if ( v14 < 0 )
        {
          if ( TxfRmInForcedRecovery(a1) )
          {
            DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 566, "Status", v14);
            if ( v14 == -1073741801
              || (v33 = (unsigned int)(v14 + 1073741697), (unsigned int)v33 <= 0x22)
              && (v34 = 0x408000001LL, _bittest64(&v34, v33)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v14 == -1072037845
                   || v14 == -1073741202
                   || v14 == -1073741435
                   || v14 == -1073741496
                   || (v35 = (unsigned int)(v14 + 1073741667), (unsigned int)v35 <= 0x23)
                   && (v36 = 0x800000041LL, _bittest64(&v36, v35))
                   || (unsigned int)(v14 + 1073741811) <= 0x15 && (v37 = 2097219, _bittest(&v37, v14 + 1073741811))
                   || v14 == -2147483626
                   || v14 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            TxfHandleRecoveryError((__int64)v72, a1, 0x40u, v14, (__int64)v13);
          }
        }
      }
    }
    else if ( v10 == 1 && v22 == 22 )
    {
      Redo = TxfProcessTransactionSummaryRecord(v72, a1, ppvReadBuffer, &plsn1a);
      v49 = Redo;
      if ( Redo )
        goto LABEL_31;
    }
    else
    {
      Redo = TxfTransMgrSearchAddTrans(a1, (GUID *)ppvReadBuffer + 2, 0LL, 19, 0LL, &v54);
      v49 = Redo;
      if ( (Redo < 0 || !v54) && TxfRmInForcedRecovery(a1) )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 605, "Status", Redo);
        if ( Redo == -1073741801
          || (v23 = (unsigned int)(Redo + 1073741697), (unsigned int)v23 <= 0x22)
          && (v24 = 0x408000001LL, _bittest64(&v24, v23)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( Redo == -1072037845
               || Redo == -1073741202
               || Redo == -1073741435
               || Redo == -1073741496
               || (v25 = (unsigned int)(Redo + 1073741667), (unsigned int)v25 <= 0x23)
               && (v26 = 0x800000041LL, _bittest64(&v26, v25))
               || (unsigned int)(Redo + 1073741811) <= 0x15 && _bittest(&v9, Redo + 1073741811)
               || Redo == -2147483626
               || Redo == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        v21 = Redo;
        v20 = 256;
        goto LABEL_81;
      }
      if ( Redo )
      {
        v27 = 3146341;
        goto LABEL_179;
      }
      v28 = ((*((_WORD *)ppvReadBuffer + 36) & 2) << 24) | ((*((_WORD *)ppvReadBuffer + 36) & 1) << 24);
      if ( (*((_WORD *)ppvReadBuffer + 36) & 0x10) != 0 )
        _InterlockedOr((volatile signed __int32 *)&v54[1], 0x40000u);
      ClfsLsnNull((const CLFS_LSN *)v54[2].Data4);
      _InterlockedAnd((volatile signed __int32 *)&v54[1], 0xFCFFFFFF);
      _InterlockedOr((volatile signed __int32 *)&v54[1], v28);
      Redo = TxfTransDoNextRedo((int)v72, (int)ppvReadBuffer);
      v49 = Redo;
      if ( Redo < 0 && TxfRmInForcedRecovery(a1) )
      {
        if ( Redo == -1073741801
          || (v29 = (unsigned int)(Redo + 1073741697), (unsigned int)v29 <= 0x22)
          && (v30 = 0x408000001LL, _bittest64(&v30, v29)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( Redo == -1072037845
               || Redo == -1073741202
               || Redo == -1073741435
               || Redo == -1073741496
               || (v31 = (unsigned int)(Redo + 1073741667), (unsigned int)v31 <= 0x23)
               && (v32 = 0x800000041LL, _bittest64(&v32, v31))
               || (unsigned int)(Redo + 1073741811) <= 0x15 && _bittest(&v9, Redo + 1073741811)
               || Redo == -2147483626
               || Redo == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        else
        {
          DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 727, "Status", Redo);
        }
        Redo = TxfHandleRecoveryError((__int64)v72, a1, 0x1000u, Redo, (__int64)ppvReadBuffer);
        v49 = Redo;
      }
      if ( Redo < 0 )
      {
        v27 = 3146470;
        goto LABEL_179;
      }
      TxfDereferenceTransaction((__int64 *)&v54, 1);
    }
    v58 = plsn1a;
    if ( ((*(_WORD *)ppvReadBuffer - 4) & 0xFFF3) == 0 && *(_WORD *)ppvReadBuffer != 12 )
    {
      v16 = v59;
      if ( *((_QWORD *)ppvReadBuffer + 10) > v59 )
        v16 = *((_QWORD *)ppvReadBuffer + 10);
      v59 = v16;
    }
    v9 = 2097219;
LABEL_23:
    v72[107] |= 0x10u;
    NtfsPurgeFileRecordCache((__int64)v72);
    v72[1] |= 0x200u;
    peRecordType = 3;
    Redo = ClfsReadNextLogRecord(
             pvReadContext,
             &ppvReadBuffer,
             &pcbBuffer,
             &peRecordType,
             0LL,
             &plsnUndoNext,
             &plsnPrevious,
             &plsn1a);
    v49 = Redo;
    v72[1] &= ~0x200u;
    v72[107] &= ~0x10u;
    if ( (int)(Redo + 0x80000000) >= 0 )
    {
      if ( Redo == -1073741807 )
        goto LABEL_29;
      if ( TxfRmInForcedRecovery(a1) )
      {
        if ( Redo == -1073741801
          || (v38 = (unsigned int)(Redo + 1073741697), (unsigned int)v38 <= 0x22)
          && (v39 = 0x408000001LL, _bittest64(&v39, v38)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( Redo == -1072037845
               || Redo == -1073741202
               || Redo == -1073741435
               || Redo == -1073741496
               || (v40 = (unsigned int)(Redo + 1073741667), (unsigned int)v40 <= 0x23)
               && (v41 = 0x800000041LL, _bittest64(&v41, v40))
               || (unsigned int)(Redo + 1073741811) <= 0x15 && _bittest(&v9, Redo + 1073741811)
               || Redo == -2147483626
               || Redo == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        else
        {
          DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 801, "Status", Redo);
        }
        Redo = TxfHandleRecoveryError((__int64)v72, a1, 0x200u, Redo, 0LL);
        v49 = Redo;
      }
    }
    if ( Redo == -1073741807 )
      goto LABEL_29;
    if ( Redo < 0 )
    {
      v27 = 3146547;
      goto LABEL_179;
    }
  }
  while ( TxfValidateLogRecord((__int16 *)ppvReadBuffer, pcbBuffer) );
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, 3146554LL);
  Redo = -1072103376;
  v49 = -1072103376;
  v27 = 3146555;
LABEL_179:
  TxfHardErrorFcn((__int64)v72, a1, Redo, v27);
LABEL_31:
  v15 = 0x800000041LL;
LABEL_180:
  v72[107] &= ~0x10u;
  if ( v54 )
    TxfDereferenceTransaction((__int64 *)&v54, 1);
  if ( pvReadContext )
  {
    NtfsPurgeFileRecordCache((__int64)v72);
    v72[1] |= 0x200u;
    ClfsTerminateReadLog(pvReadContext);
    v72[1] &= ~0x200u;
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 528));
    Redo = v49;
  }
  if ( Redo < 0 )
  {
    if ( Redo != -1072103419 )
      TxfHardErrorFcn((__int64)v72, a1, Redo, 0x300401u);
  }
  else
  {
    TxfUpdateHighestFlushedLsn(a1, &v58);
    v42 = TxfActOnAllDirtyFilesInRm((__int64)v72, a1, 6, 0LL, &v58, 0LL);
    if ( v42 < 0 && TxfRmInForcedRecovery(a1) )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 918, "Status", v42);
      if ( v42 == -1073741801
        || (v47 = (unsigned int)(v42 + 1073741697), (unsigned int)v47 <= 0x22)
        && (v48 = 0x408000001LL, _bittest64(&v48, v47)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v42 == -1072037845
             || v42 == -1073741202
             || v42 == -1073741435
             || v42 == -1073741496
             || (unsigned int)(v42 + 1073741667) <= 0x23 && _bittest64(&v15, v42 + 1073741667)
             || (unsigned int)(v42 + 1073741811) <= 0x15 && _bittest(&v9, v42 + 1073741811)
             || v42 == -2147483626
             || v42 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      v42 = TxfHandleRecoveryError((__int64)v72, a1, 0x400u, v42, 0LL);
    }
    v43 = v68;
    if ( v42 < 0 )
    {
      TxfHardErrorFcn((__int64)v72, a1, v42, 0x3003A3u);
      v44 = *(_DWORD *)(v43 + 128);
    }
    else
    {
      v44 = *(_DWORD *)(v68 + 128) & 0xFFFFFFFB;
    }
    if ( v52 )
      v45 = v44 | 0x200;
    else
      v45 = v44 & 0xFFFFFDFF;
    *(_DWORD *)(v43 + 128) = v45;
    TxfComputeTargetLsnsForCheckpoint(a1, 1, v67, v69);
    KeWaitForSingleObject(*(PVOID *)(a1 + 544), Executive, 0, 0, 0LL);
    if ( v59 > *(_QWORD *)(a1 + 536) )
      *(_QWORD *)(a1 + 536) = v59;
    KeReleaseMutex(*(PRKMUTEX *)(a1 + 544), 0);
    Redo = TxfTransMgrCheckpoint((__int64)v72, a1, v67, 0LL, (CLFS_LSN *)(a1 + 448), 0, 0LL, 0, 0, 0);
    if ( Redo < 0 )
    {
      if ( TxfRmInForcedRecovery(a1) )
        Redo = TxfHandleRecoveryError((__int64)v72, a1, 0x800u, Redo, 0LL);
    }
    *(_QWORD *)(a1 + 440) = v59;
    TxfDeleteLinks(a1, 0, 0, 0);
  }
  v72[3] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v72, 0);
  return (unsigned int)Redo;
}
