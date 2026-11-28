/*
 * XREFs of TxfRollforwardRedo @ 0x1C0164438
 * Callers:
 *     TxfInitializeVolume @ 0x1C014914C (TxfInitializeVolume.c)
 *     TxfFsctlRollforwardRedo @ 0x1C02017FC (TxfFsctlRollforwardRedo.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     TxfUpdateHighestFlushedLsn @ 0x1C0029C18 (TxfUpdateHighestFlushedLsn.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     TxfHardErrorFcn @ 0x1C004CF78 (TxfHardErrorFcn.c)
 *     TxfRmInForcedRecovery @ 0x1C004DB2C (TxfRmInForcedRecovery.c)
 *     TxfHandleRecoveryError @ 0x1C0050698 (TxfHandleRecoveryError.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C014CCA8 (TxfUpdateTopsMetadataStream.c)
 *     TxfTransMgrCheckpoint @ 0x1C014D28C (TxfTransMgrCheckpoint.c)
 *     TxfDereferenceTransaction @ 0x1C014F194 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C014F358 (TxfTransMgrSearchAddTrans.c)
 *     TxfDeleteLinks @ 0x1C0156BDC (TxfDeleteLinks.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C015BB34 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C015CDF4 (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfValidateLogRecord @ 0x1C015CF78 (TxfValidateLogRecord.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C0165600 (TxfCreateIrpContextForRecovery.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01D8BB8 (NtfsCheckpointForLogFileFull.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C0205044 (TxfProcessTransactionSummaryRecord.c)
 *     TxfTransDoNextRedo @ 0x1C0217E54 (TxfTransDoNextRedo.c)
 */

__int64 __fastcall TxfRollforwardRedo(__int64 a1, CLFS_LSN *plsn1, CLFS_LSN *a3)
{
  int v6; // eax
  int v7; // ecx
  int v8; // ebx
  _DWORD *v9; // r8
  int v10; // r14d
  __int16 v11; // cx
  volatile signed __int64 *v12; // rbx
  signed __int64 v13; // rdx
  __int16 *v14; // r14
  signed int v15; // ebx
  __int64 v16; // r13
  __int64 v17; // rax
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  unsigned int v20; // r9d
  unsigned int v21; // r8d
  unsigned int v22; // r9d
  int v23; // eax
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  unsigned __int64 v26; // rax
  __int64 v27; // rcx
  unsigned int v28; // r9d
  unsigned int v29; // r14d
  GUID *v30; // rbx
  unsigned __int64 v31; // rax
  __int64 v32; // rcx
  unsigned __int64 v33; // rax
  __int64 v34; // rcx
  int v35; // ecx
  unsigned __int64 v36; // rax
  __int64 v37; // rcx
  unsigned __int64 v38; // rax
  __int64 v39; // rcx
  int v40; // ecx
  unsigned __int64 v41; // rax
  __int64 v42; // rcx
  unsigned __int64 v43; // rax
  __int64 v44; // rcx
  int v45; // ebx
  __int64 v46; // r14
  int v47; // eax
  unsigned int v48; // eax
  _DWORD *v50; // r8
  unsigned __int64 v51; // rax
  __int64 v52; // rcx
  int v53; // [rsp+90h] [rbp-368h]
  char v54; // [rsp+94h] [rbp-364h]
  CLS_RECORD_TYPE peRecordType; // [rsp+95h] [rbp-363h] BYREF
  char v56; // [rsp+96h] [rbp-362h]
  PVOID ppvReadBuffer; // [rsp+98h] [rbp-360h] BYREF
  GUID *v58; // [rsp+A0h] [rbp-358h] BYREF
  ULONG pcbBuffer; // [rsp+A8h] [rbp-350h] BYREF
  CLFS_LSN plsn1a; // [rsp+B0h] [rbp-348h] BYREF
  PVOID pvReadContext; // [rsp+C0h] [rbp-338h] BYREF
  CLFS_LSN v62; // [rsp+C8h] [rbp-330h] BYREF
  __int64 v63; // [rsp+D0h] [rbp-328h]
  CLFS_LSN plsnFirst; // [rsp+D8h] [rbp-320h] BYREF
  int *p_Context; // [rsp+E0h] [rbp-318h]
  __int64 v66; // [rsp+E8h] [rbp-310h]
  CLFS_LSN plsnUndoNext; // [rsp+F0h] [rbp-308h] BYREF
  CLFS_LSN *plsn2; // [rsp+F8h] [rbp-300h]
  ULONGLONG *p_ullOffset; // [rsp+100h] [rbp-2F8h]
  CLFS_LSN plsnPrevious; // [rsp+108h] [rbp-2F0h] BYREF
  CLFS_LSN v71[3]; // [rsp+110h] [rbp-2E8h] BYREF
  __int64 v72; // [rsp+128h] [rbp-2D0h]
  CLFS_LSN v73[2]; // [rsp+138h] [rbp-2C0h] BYREF
  _BYTE v74[40]; // [rsp+148h] [rbp-2B0h] BYREF
  int Context; // [rsp+170h] [rbp-288h] BYREF
  int v76; // [rsp+174h] [rbp-284h]
  int v77; // [rsp+178h] [rbp-280h]
  __int64 v78; // [rsp+1D8h] [rbp-220h]
  int v79; // [rsp+2FCh] [rbp-FCh]

  p_ullOffset = &a3->ullOffset;
  plsn2 = plsn1;
  v72 = a1;
  v66 = a1;
  v71[1].ullOffset = (ULONGLONG)plsn1;
  v71[2].ullOffset = (ULONGLONG)a3;
  memset(v74, 0, sizeof(v74));
  p_Context = &Context;
  pvReadContext = 0LL;
  ppvReadBuffer = 0LL;
  pcbBuffer = 0;
  plsnFirst.ullOffset = CLFS_LSN_NULL_EXT;
  plsnUndoNext.ullOffset = CLFS_LSN_NULL_EXT;
  plsnPrevious.ullOffset = CLFS_LSN_NULL_EXT;
  plsn1a.ullOffset = CLFS_LSN_NULL_EXT;
  v71[0].ullOffset = CLFS_LSN_NULL_EXT;
  v73[0].ullOffset = CLFS_LSN_NULL_EXT;
  v62.ullOffset = CLFS_LSN_NULL_EXT;
  v58 = 0LL;
  v56 = 0;
  v54 = 0;
  v63 = 0LL;
  v6 = *(_DWORD *)(a1 + 128);
  if ( (v6 & 4) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 3145963LL);
    return 3221225485LL;
  }
  if ( (v6 & 2) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 1075380276LL, 3145971LL);
    return 1075380276LL;
  }
  v7 = TxfCreateIrpContextForRecovery(a1, &Context, v74);
  if ( plsn1 || a3 )
  {
    if ( v7 == -1073741432 )
      NtfsCheckpointForLogFileFull(&Context);
    NtfsAcquireExclusiveScbEx((__int64)&Context, *(_QWORD *)(a1 + 288), 0);
    TxfUpdateTopsMetadataStream(
      (__int64)&Context,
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
    NtfsCheckpointCurrentTransaction((__int64)&Context);
    NtfsCleanupIrpContext((__int64)&Context, 0, v50);
    v7 = 0;
    *(_DWORD *)(v78 + 20) = 0;
    if ( plsn1 )
      *(CLFS_LSN *)(a1 + 432) = *plsn1;
    else
      *(CLFS_LSN *)(a1 + 440) = *a3;
  }
  *(_DWORD *)(a1 + 128) |= 4u;
  if ( v7 < 0 )
    return (unsigned int)v7;
  if ( ClfsLsnNull((const CLFS_LSN *)(a1 + 448)) )
  {
    plsnFirst = *(CLFS_LSN *)(a1 + 408);
  }
  else
  {
    plsnFirst = *(CLFS_LSN *)(a1 + 448);
    v54 = 1;
  }
  v79 |= 0x10u;
  NtfsPurgeFileRecordCache((__int64)&Context);
  v76 |= 0x200u;
  peRecordType = 3;
  v8 = ClfsReadLogRecord(
         *(PVOID *)(a1 + 512),
         &plsnFirst,
         ClfsContextForward,
         &ppvReadBuffer,
         &pcbBuffer,
         &peRecordType,
         &plsnUndoNext,
         &plsnPrevious,
         &pvReadContext);
  v53 = v8;
  v76 &= ~0x200u;
  v79 &= ~0x10u;
  if ( v8 < 0 && TxfRmInForcedRecovery(a1) )
  {
    if ( v8 == -1073741801
      || (v18 = (unsigned int)(v8 + 1073741697), (unsigned int)v18 <= 0x22)
      && (v19 = 0x408000001LL, _bittest64(&v19, v18)) )
    {
      ++*((_DWORD *)TxfData + 3);
      v16 = 0x800000041LL;
      v10 = 2097219;
      goto LABEL_64;
    }
    if ( v8 == -1072037845 || v8 == -1073741202 || v8 == -1073741435 || v8 == -1073741496 )
    {
      v16 = 0x800000041LL;
    }
    else
    {
      v16 = 0x800000041LL;
      if ( (unsigned int)(v8 + 1073741667) > 0x23 || !_bittest64(&v16, v8 + 1073741667) )
      {
        v10 = 2097219;
        if ( ((unsigned int)(v8 + 1073741811) > 0x15 || !_bittest(&v10, v8 + 1073741811))
          && v8 != -2147483626
          && v8 != -1072037841 )
        {
          DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 390, "Status", v8);
LABEL_64:
          v8 = TxfHandleRecoveryError((__int64)&Context, a1, 2u, v8, 0LL);
          v53 = v8;
          goto LABEL_180;
        }
LABEL_62:
        ++*((_DWORD *)TxfData + 4);
        goto LABEL_64;
      }
    }
    v10 = 2097219;
    goto LABEL_62;
  }
  if ( v8 < 0 )
  {
    v20 = 3146131;
    goto LABEL_67;
  }
  _InterlockedAdd((volatile signed __int32 *)(a1 + 528), 1u);
  plsn1a = plsnFirst;
  if ( !TxfValidateLogRecord((unsigned __int16 *)ppvReadBuffer, pcbBuffer) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, 3146140LL);
    v8 = -1072103376;
    v53 = -1072103376;
    v20 = 3146141;
LABEL_67:
    TxfHardErrorFcn((__int64)&Context, a1, v8, v20);
    v10 = 2097219;
    goto LABEL_31;
  }
  v10 = 2097219;
  do
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 3 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, 3146159LL);
      v8 = -1072103419;
      goto LABEL_30;
    }
    if ( v54 )
    {
      v54 = 0;
      goto LABEL_23;
    }
    if ( plsn2 && ClfsLsnGreater(&plsn1a, plsn2)
      || (v11 = *(_WORD *)ppvReadBuffer, ((*(_WORD *)ppvReadBuffer - 4) & 0xFFF3) == 0)
      && v11 != 12
      && p_ullOffset
      && *((_QWORD *)ppvReadBuffer + 10) > (signed __int64)*p_ullOffset )
    {
      if ( ClfsLsnLess(&v62, (const CLFS_LSN *)(a1 + 432)) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 3146194LL);
        v8 = -1073741811;
        v53 = -1073741811;
        if ( !TxfRmInForcedRecovery(a1) )
          goto LABEL_31;
        DbgPrintEx(
          0x82u,
          0,
          "%s:%d -- TxF corruption detected, %s == 0x%x",
          "TxfRecovery.c",
          470,
          "Status",
          -1073741811);
        goto LABEL_78;
      }
      if ( v63 < *(_QWORD *)(a1 + 440) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 3146208LL);
        v8 = -1073741811;
        v53 = -1073741811;
        if ( !TxfRmInForcedRecovery(a1) )
          goto LABEL_31;
        DbgPrintEx(
          0x82u,
          0,
          "%s:%d -- TxF corruption detected, %s == 0x%x",
          "TxfRecovery.c",
          484,
          "Status",
          -1073741811);
        v21 = 0x2000;
        goto LABEL_79;
      }
      if ( ClfsLsnLess(&v62, (const CLFS_LSN *)(a1 + 408)) && TxfRmInForcedRecovery(a1) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 3146231LL);
        DbgPrintEx(
          0x82u,
          0,
          "%s:%d -- TxF corruption detected, %s == 0x%x",
          "TxfRecovery.c",
          505,
          "Status",
          -1073741811);
LABEL_78:
        v21 = 128;
LABEL_79:
        ++*((_DWORD *)TxfData + 4);
        v22 = -1073741811;
LABEL_82:
        TxfHandleRecoveryError((__int64)&Context, a1, v21, v22, (__int16 *)ppvReadBuffer);
        goto LABEL_23;
      }
      v56 = 1;
      *(CLFS_LSN *)(a1 + 456) = v62;
LABEL_29:
      v8 = 0;
LABEL_30:
      v53 = v8;
      goto LABEL_31;
    }
    if ( v11 == 32 || (v23 = *((_DWORD *)ppvReadBuffer + 1), v23 == 24) )
    {
      *(CLFS_LSN *)(a1 + 448) = plsn1a;
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a1 + 472));
      v12 = (volatile signed __int64 *)(a1 + 464);
      if ( ClfsLsnGreater(&plsn1a, (const CLFS_LSN *)(a1 + 464)) )
      {
        do
          v13 = _InterlockedCompareExchange64(v12, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
        while ( v13 != _InterlockedCompareExchange64(v12, plsn1a.ullOffset, v13) );
      }
      ExReleaseFastMutex(*(PFAST_MUTEX *)(a1 + 472));
      v14 = (__int16 *)ppvReadBuffer;
      if ( *(_WORD *)ppvReadBuffer == 32 )
      {
        v15 = TxfActOnAllDirtyFilesInRm((__int64)&Context, a1, 6, (CLFS_LSN *)ppvReadBuffer + 10, 0LL, 0LL);
        if ( v15 < 0 )
        {
          if ( TxfRmInForcedRecovery(a1) )
          {
            DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 562, "Status", v15);
            if ( v15 == -1073741801
              || (v36 = (unsigned int)(v15 + 1073741697), (unsigned int)v36 <= 0x22)
              && (v37 = 0x408000001LL, _bittest64(&v37, v36)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v15 == -1072037845
                   || v15 == -1073741202
                   || v15 == -1073741435
                   || v15 == -1073741496
                   || (v38 = (unsigned int)(v15 + 1073741667), (unsigned int)v38 <= 0x23)
                   && (v39 = 0x800000041LL, _bittest64(&v39, v38))
                   || (unsigned int)(v15 + 1073741811) <= 0x15 && (v40 = 2097219, _bittest(&v40, v15 + 1073741811))
                   || v15 == -2147483626
                   || v15 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            TxfHandleRecoveryError((__int64)&Context, a1, 0x40u, v15, v14);
          }
        }
      }
    }
    else if ( v11 == 1 && v23 == 22 )
    {
      v8 = TxfProcessTransactionSummaryRecord(&Context, a1, ppvReadBuffer, &plsn1a);
      v53 = v8;
      if ( v8 )
        goto LABEL_31;
    }
    else
    {
      v8 = TxfTransMgrSearchAddTrans(a1, (GUID *)ppvReadBuffer + 2, 0LL, 0x13u, 0LL, &v58);
      v53 = v8;
      if ( (v8 < 0 || !v58) && TxfRmInForcedRecovery(a1) )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 601, "Status", v8);
        if ( v8 == -1073741801
          || (v24 = (unsigned int)(v8 + 1073741697), (unsigned int)v24 <= 0x22)
          && (v25 = 0x408000001LL, _bittest64(&v25, v24)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v8 == -1072037845
               || v8 == -1073741202
               || v8 == -1073741435
               || v8 == -1073741496
               || (v26 = (unsigned int)(v8 + 1073741667), (unsigned int)v26 <= 0x23)
               && (v27 = 0x800000041LL, _bittest64(&v27, v26))
               || (unsigned int)(v8 + 1073741811) <= 0x15 && _bittest(&v10, v8 + 1073741811)
               || v8 == -2147483626
               || v8 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        v22 = v8;
        v21 = 256;
        goto LABEL_82;
      }
      if ( v8 )
      {
        v28 = 3146337;
        goto LABEL_179;
      }
      v29 = ((*((_WORD *)ppvReadBuffer + 36) & 2) << 24) | ((*((_WORD *)ppvReadBuffer + 36) & 1) << 24);
      if ( (*((_WORD *)ppvReadBuffer + 36) & 0x10) != 0 )
        _InterlockedOr((volatile signed __int32 *)&v58[1], 0x40000u);
      v30 = v58;
      ClfsLsnNull((const CLFS_LSN *)v58[2].Data4);
      _InterlockedAnd((volatile signed __int32 *)&v30[1], 0xFCFFFFFF);
      _InterlockedOr((volatile signed __int32 *)&v30[1], v29);
      v8 = TxfTransDoNextRedo(&Context, (int)ppvReadBuffer);
      v53 = v8;
      if ( v8 < 0 && TxfRmInForcedRecovery(a1) )
      {
        if ( v8 == -1073741801
          || (v31 = (unsigned int)(v8 + 1073741697), (unsigned int)v31 <= 0x22)
          && (v32 = 0x408000001LL, _bittest64(&v32, v31)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v8 == -1072037845
               || v8 == -1073741202
               || v8 == -1073741435
               || v8 == -1073741496
               || (v33 = (unsigned int)(v8 + 1073741667), (unsigned int)v33 <= 0x23)
               && (v34 = 0x800000041LL, _bittest64(&v34, v33))
               || (unsigned int)(v8 + 1073741811) <= 0x15 && (v35 = 2097219, _bittest(&v35, v8 + 1073741811))
               || v8 == -2147483626
               || v8 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        else
        {
          DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 723, "Status", v8);
        }
        v8 = TxfHandleRecoveryError((__int64)&Context, a1, 0x1000u, v8, (__int16 *)ppvReadBuffer);
        v53 = v8;
      }
      if ( v8 < 0 )
      {
        v20 = 3146466;
        goto LABEL_67;
      }
      TxfDereferenceTransaction((__int64 *)&v58, 1);
    }
    v62 = plsn1a;
    if ( ((*(_WORD *)ppvReadBuffer - 4) & 0xFFF3) == 0 && *(_WORD *)ppvReadBuffer != 12 )
    {
      v17 = v63;
      if ( *((_QWORD *)ppvReadBuffer + 10) > v63 )
        v17 = *((_QWORD *)ppvReadBuffer + 10);
      v63 = v17;
    }
    v10 = 2097219;
LABEL_23:
    v79 |= 0x10u;
    NtfsPurgeFileRecordCache((__int64)&Context);
    v76 |= 0x200u;
    peRecordType = 3;
    v8 = ClfsReadNextLogRecord(
           pvReadContext,
           &ppvReadBuffer,
           &pcbBuffer,
           &peRecordType,
           0LL,
           &plsnUndoNext,
           &plsnPrevious,
           &plsn1a);
    v53 = v8;
    v76 &= ~0x200u;
    v79 &= ~0x10u;
    if ( (int)(v8 + 0x80000000) >= 0 )
    {
      if ( v8 == -1073741807 )
        goto LABEL_29;
      if ( TxfRmInForcedRecovery(a1) )
      {
        if ( v8 == -1073741801
          || (v41 = (unsigned int)(v8 + 1073741697), (unsigned int)v41 <= 0x22)
          && (v42 = 0x408000001LL, _bittest64(&v42, v41)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v8 == -1072037845
               || v8 == -1073741202
               || v8 == -1073741435
               || v8 == -1073741496
               || (v43 = (unsigned int)(v8 + 1073741667), (unsigned int)v43 <= 0x23)
               && (v44 = 0x800000041LL, _bittest64(&v44, v43))
               || (unsigned int)(v8 + 1073741811) <= 0x15 && _bittest(&v10, v8 + 1073741811)
               || v8 == -2147483626
               || v8 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        else
        {
          DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 797, "Status", v8);
        }
        v8 = TxfHandleRecoveryError((__int64)&Context, a1, 0x200u, v8, 0LL);
        v53 = v8;
      }
    }
    if ( v8 == -1073741807 )
      goto LABEL_29;
    if ( v8 < 0 )
    {
      v28 = 3146543;
      goto LABEL_179;
    }
  }
  while ( TxfValidateLogRecord((unsigned __int16 *)ppvReadBuffer, pcbBuffer) );
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, 3146550LL);
  v8 = -1072103376;
  v53 = -1072103376;
  v28 = 3146551;
LABEL_179:
  TxfHardErrorFcn((__int64)&Context, a1, v8, v28);
LABEL_31:
  v16 = 0x800000041LL;
LABEL_180:
  v79 &= ~0x10u;
  if ( v58 )
    TxfDereferenceTransaction((__int64 *)&v58, 1);
  if ( pvReadContext )
  {
    NtfsPurgeFileRecordCache((__int64)&Context);
    v76 |= 0x200u;
    ClfsTerminateReadLog(pvReadContext);
    v76 &= ~0x200u;
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 528));
    v8 = v53;
  }
  if ( v8 < 0 )
  {
    if ( v8 != -1072103419 )
      TxfHardErrorFcn((__int64)&Context, a1, v8, 0x3003FDu);
  }
  else
  {
    TxfUpdateHighestFlushedLsn(a1, &v62);
    v45 = TxfActOnAllDirtyFilesInRm((__int64)&Context, a1, 6, 0LL, &v62, 0LL);
    if ( v45 < 0 && TxfRmInForcedRecovery(a1) )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 914, "Status", v45);
      if ( v45 == -1073741801
        || (v51 = (unsigned int)(v45 + 1073741697), (unsigned int)v51 <= 0x22)
        && (v52 = 0x408000001LL, _bittest64(&v52, v51)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v45 == -1072037845
             || v45 == -1073741202
             || v45 == -1073741435
             || v45 == -1073741496
             || (unsigned int)(v45 + 1073741667) <= 0x23 && _bittest64(&v16, v45 + 1073741667)
             || (unsigned int)(v45 + 1073741811) <= 0x15 && _bittest(&v10, v45 + 1073741811)
             || v45 == -2147483626
             || v45 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      v45 = TxfHandleRecoveryError((__int64)&Context, a1, 0x400u, v45, 0LL);
    }
    v46 = v72;
    if ( v45 < 0 )
      TxfHardErrorFcn((__int64)&Context, a1, v45, 0x30039Fu);
    else
      *(_DWORD *)(v72 + 128) &= ~4u;
    v47 = *(_DWORD *)(v46 + 128);
    if ( v56 )
      v48 = v47 | 0x200;
    else
      v48 = v47 & 0xFFFFFDFF;
    *(_DWORD *)(v46 + 128) = v48;
    TxfComputeTargetLsnsForCheckpoint(a1, 1u, v71, v73);
    KeWaitForSingleObject(*(PVOID *)(a1 + 544), Executive, 0, 0, 0LL);
    if ( v63 > *(_QWORD *)(a1 + 536) )
      *(_QWORD *)(a1 + 536) = v63;
    KeReleaseMutex(*(PRKMUTEX *)(a1 + 544), 0);
    v8 = TxfTransMgrCheckpoint((__int64)&Context, a1, v71, 0LL, (CLFS_LSN *)(a1 + 448), 0, 0LL, 0, 0, 0);
    if ( v8 < 0 )
    {
      if ( TxfRmInForcedRecovery(a1) )
        v8 = TxfHandleRecoveryError((__int64)&Context, a1, 0x800u, v8, 0LL);
    }
    *(_QWORD *)(a1 + 440) = v63;
    TxfDeleteLinks(a1, 0, 0, 0);
  }
  v77 &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)&Context, 0, v9);
  return (unsigned int)v8;
}
