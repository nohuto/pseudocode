/*
 * XREFs of TxfRollforwardRedo @ 0x1C01821E4
 * Callers:
 *     TxfInitializeVolume @ 0x1C0153AC4 (TxfInitializeVolume.c)
 *     TxfFsctlRollforwardRedo @ 0x1C022A0FC (TxfFsctlRollforwardRedo.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     TxfUpdateHighestFlushedLsn @ 0x1C002D14C (TxfUpdateHighestFlushedLsn.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     TxfHardErrorFcn @ 0x1C00510EC (TxfHardErrorFcn.c)
 *     TxfRmInForcedRecovery @ 0x1C0051CE0 (TxfRmInForcedRecovery.c)
 *     TxfHandleRecoveryError @ 0x1C00549E4 (TxfHandleRecoveryError.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C01579C4 (TxfUpdateTopsMetadataStream.c)
 *     TxfTransMgrCheckpoint @ 0x1C0157FC0 (TxfTransMgrCheckpoint.c)
 *     TxfDereferenceTransaction @ 0x1C015A004 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C015A204 (TxfTransMgrSearchAddTrans.c)
 *     TxfDeleteLinks @ 0x1C016DD64 (TxfDeleteLinks.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C0174F6C (TxfActOnAllDirtyFilesInRm.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C01768B8 (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfValidateLogRecord @ 0x1C0176A68 (TxfValidateLogRecord.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C0183430 (TxfCreateIrpContextForRecovery.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01FA028 (NtfsCheckpointForLogFileFull.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C022DB34 (TxfProcessTransactionSummaryRecord.c)
 *     TxfTransDoNextRedo @ 0x1C0241998 (TxfTransDoNextRedo.c)
 */

__int64 __fastcall TxfRollforwardRedo(__int64 a1, CLFS_LSN *plsn1, CLFS_LSN *a3)
{
  int v6; // eax
  int v7; // ecx
  int v8; // ebx
  int v9; // r14d
  __int16 v10; // cx
  volatile signed __int64 *v11; // rbx
  signed __int64 v12; // rdx
  __int16 *v13; // r14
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
  unsigned int v28; // r14d
  GUID *v29; // rbx
  unsigned __int64 v30; // rax
  __int64 v31; // rcx
  unsigned __int64 v32; // rax
  __int64 v33; // rcx
  int v34; // ecx
  unsigned __int64 v35; // rax
  __int64 v36; // rcx
  unsigned __int64 v37; // rax
  __int64 v38; // rcx
  int v39; // ecx
  unsigned __int64 v40; // rax
  __int64 v41; // rcx
  unsigned __int64 v42; // rax
  __int64 v43; // rcx
  int v44; // ebx
  __int64 v45; // r14
  int v46; // eax
  unsigned int v47; // eax
  unsigned __int64 v49; // rax
  __int64 v50; // rcx
  int v51; // [rsp+90h] [rbp-368h]
  char v52; // [rsp+94h] [rbp-364h]
  CLS_RECORD_TYPE peRecordType; // [rsp+95h] [rbp-363h] BYREF
  char v54; // [rsp+96h] [rbp-362h]
  PVOID ppvReadBuffer; // [rsp+98h] [rbp-360h] BYREF
  GUID *v56; // [rsp+A0h] [rbp-358h] BYREF
  ULONG pcbBuffer; // [rsp+A8h] [rbp-350h] BYREF
  CLFS_LSN plsn1a; // [rsp+B0h] [rbp-348h] BYREF
  PVOID pvReadContext; // [rsp+C0h] [rbp-338h] BYREF
  CLFS_LSN v60; // [rsp+C8h] [rbp-330h] BYREF
  __int64 v61; // [rsp+D0h] [rbp-328h]
  CLFS_LSN plsnFirst; // [rsp+D8h] [rbp-320h] BYREF
  __int64 *p_Context; // [rsp+E0h] [rbp-318h]
  __int64 v64; // [rsp+E8h] [rbp-310h]
  CLFS_LSN plsnUndoNext; // [rsp+F0h] [rbp-308h] BYREF
  CLFS_LSN *plsn2; // [rsp+F8h] [rbp-300h]
  ULONGLONG *p_ullOffset; // [rsp+100h] [rbp-2F8h]
  CLFS_LSN plsnPrevious; // [rsp+108h] [rbp-2F0h] BYREF
  CLFS_LSN v69[3]; // [rsp+110h] [rbp-2E8h] BYREF
  __int64 v70; // [rsp+128h] [rbp-2D0h]
  CLFS_LSN v71[2]; // [rsp+138h] [rbp-2C0h] BYREF
  _BYTE v72[40]; // [rsp+148h] [rbp-2B0h] BYREF
  __int64 Context; // [rsp+170h] [rbp-288h] BYREF
  int v74; // [rsp+178h] [rbp-280h]
  __int64 v75; // [rsp+1D8h] [rbp-220h]
  int v76; // [rsp+2FCh] [rbp-FCh]

  p_ullOffset = &a3->ullOffset;
  plsn2 = plsn1;
  v70 = a1;
  v64 = a1;
  v69[1].ullOffset = (ULONGLONG)plsn1;
  v69[2].ullOffset = (ULONGLONG)a3;
  memset(v72, 0, sizeof(v72));
  p_Context = &Context;
  pvReadContext = 0LL;
  ppvReadBuffer = 0LL;
  pcbBuffer = 0;
  plsnFirst.ullOffset = CLFS_LSN_NULL_EXT;
  plsnUndoNext.ullOffset = CLFS_LSN_NULL_EXT;
  plsnPrevious.ullOffset = CLFS_LSN_NULL_EXT;
  plsn1a.ullOffset = CLFS_LSN_NULL_EXT;
  v69[0].ullOffset = CLFS_LSN_NULL_EXT;
  v71[0].ullOffset = CLFS_LSN_NULL_EXT;
  v60.ullOffset = CLFS_LSN_NULL_EXT;
  v56 = 0LL;
  v54 = 0;
  v52 = 0;
  v61 = 0LL;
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
  v7 = TxfCreateIrpContextForRecovery(a1, &Context, v72);
  if ( plsn1 || a3 )
  {
    if ( v7 == -1073741432 )
      NtfsCheckpointForLogFileFull(&Context);
    NtfsAcquireExclusiveScbEx(&Context, *(_QWORD *)(a1 + 288), 0);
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
    NtfsCleanupIrpContext((__int64)&Context, 0);
    v7 = 0;
    *(_DWORD *)(v75 + 16) = 0;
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
    v52 = 1;
  }
  v76 |= 0x10u;
  NtfsPurgeFileRecordCache((__int64)&Context);
  HIDWORD(Context) |= 0x200u;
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
  v51 = v8;
  HIDWORD(Context) &= ~0x200u;
  v76 &= ~0x10u;
  if ( v8 < 0 && TxfRmInForcedRecovery(a1) )
  {
    if ( v8 == -1073741801
      || (v17 = (unsigned int)(v8 + 1073741697), (unsigned int)v17 <= 0x22)
      && (v18 = 0x408000001LL, _bittest64(&v18, v17)) )
    {
      ++*((_DWORD *)TxfData + 3);
      v15 = 0x800000041LL;
      v9 = 2097219;
      goto LABEL_64;
    }
    if ( v8 == -1072037845 || v8 == -1073741202 || v8 == -1073741435 || v8 == -1073741496 )
    {
      v15 = 0x800000041LL;
    }
    else
    {
      v15 = 0x800000041LL;
      if ( (unsigned int)(v8 + 1073741667) > 0x23 || !_bittest64(&v15, v8 + 1073741667) )
      {
        v9 = 2097219;
        if ( ((unsigned int)(v8 + 1073741811) > 0x15 || !_bittest(&v9, v8 + 1073741811))
          && v8 != -2147483626
          && v8 != -1072037841 )
        {
          DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 390, "Status", v8);
LABEL_64:
          v8 = TxfHandleRecoveryError((__int64)&Context, a1, 2u, v8, 0LL);
          v51 = v8;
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
  if ( v8 < 0 )
  {
    v19 = 3146131;
    goto LABEL_67;
  }
  _InterlockedAdd((volatile signed __int32 *)(a1 + 528), 1u);
  plsn1a = plsnFirst;
  if ( !TxfValidateLogRecord((__int16 *)ppvReadBuffer, pcbBuffer) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, 3146140LL);
    v8 = -1072103376;
    v51 = -1072103376;
    v19 = 3146141;
LABEL_67:
    TxfHardErrorFcn((__int64)&Context, a1, v8, v19);
    v9 = 2097219;
    goto LABEL_31;
  }
  v9 = 2097219;
  do
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 3 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, 3146159LL);
      v8 = -1072103419;
      goto LABEL_30;
    }
    if ( v52 )
    {
      v52 = 0;
      goto LABEL_23;
    }
    if ( plsn2 && ClfsLsnGreater(&plsn1a, plsn2)
      || (v10 = *(_WORD *)ppvReadBuffer, ((*(_WORD *)ppvReadBuffer - 4) & 0xFFF3) == 0)
      && v10 != 12
      && p_ullOffset
      && *((_QWORD *)ppvReadBuffer + 10) > (signed __int64)*p_ullOffset )
    {
      if ( ClfsLsnLess(&v60, (const CLFS_LSN *)(a1 + 432)) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 3146194LL);
        v8 = -1073741811;
        v51 = -1073741811;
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
      if ( v61 < *(_QWORD *)(a1 + 440) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 3146208LL);
        v8 = -1073741811;
        v51 = -1073741811;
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
        v20 = 0x2000;
        goto LABEL_79;
      }
      if ( ClfsLsnLess(&v60, (const CLFS_LSN *)(a1 + 408)) && TxfRmInForcedRecovery(a1) )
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
        v20 = 128;
LABEL_79:
        ++*((_DWORD *)TxfData + 4);
        v21 = -1073741811;
LABEL_82:
        TxfHandleRecoveryError((__int64)&Context, a1, v20, v21, (__int16 *)ppvReadBuffer);
        goto LABEL_23;
      }
      v54 = 1;
      *(CLFS_LSN *)(a1 + 456) = v60;
LABEL_29:
      v8 = 0;
LABEL_30:
      v51 = v8;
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
      v13 = (__int16 *)ppvReadBuffer;
      if ( *(_WORD *)ppvReadBuffer == 32 )
      {
        v14 = TxfActOnAllDirtyFilesInRm((__int64)&Context, a1, 6, (CLFS_LSN *)ppvReadBuffer + 10, 0LL, 0LL);
        if ( v14 < 0 )
        {
          if ( TxfRmInForcedRecovery(a1) )
          {
            DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 562, "Status", v14);
            if ( v14 == -1073741801
              || (v35 = (unsigned int)(v14 + 1073741697), (unsigned int)v35 <= 0x22)
              && (v36 = 0x408000001LL, _bittest64(&v36, v35)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v14 == -1072037845
                   || v14 == -1073741202
                   || v14 == -1073741435
                   || v14 == -1073741496
                   || (v37 = (unsigned int)(v14 + 1073741667), (unsigned int)v37 <= 0x23)
                   && (v38 = 0x800000041LL, _bittest64(&v38, v37))
                   || (unsigned int)(v14 + 1073741811) <= 0x15 && (v39 = 2097219, _bittest(&v39, v14 + 1073741811))
                   || v14 == -2147483626
                   || v14 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            TxfHandleRecoveryError((__int64)&Context, a1, 0x40u, v14, v13);
          }
        }
      }
    }
    else if ( v10 == 1 && v22 == 22 )
    {
      v8 = TxfProcessTransactionSummaryRecord(&Context, a1, ppvReadBuffer, &plsn1a);
      v51 = v8;
      if ( v8 )
        goto LABEL_31;
    }
    else
    {
      v8 = TxfTransMgrSearchAddTrans(a1, (GUID *)ppvReadBuffer + 2, 0LL, 19, 0LL, &v56);
      v51 = v8;
      if ( (v8 < 0 || !v56) && TxfRmInForcedRecovery(a1) )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 601, "Status", v8);
        if ( v8 == -1073741801
          || (v23 = (unsigned int)(v8 + 1073741697), (unsigned int)v23 <= 0x22)
          && (v24 = 0x408000001LL, _bittest64(&v24, v23)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v8 == -1072037845
               || v8 == -1073741202
               || v8 == -1073741435
               || v8 == -1073741496
               || (v25 = (unsigned int)(v8 + 1073741667), (unsigned int)v25 <= 0x23)
               && (v26 = 0x800000041LL, _bittest64(&v26, v25))
               || (unsigned int)(v8 + 1073741811) <= 0x15 && _bittest(&v9, v8 + 1073741811)
               || v8 == -2147483626
               || v8 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        v21 = v8;
        v20 = 256;
        goto LABEL_82;
      }
      if ( v8 )
      {
        v27 = 3146337;
        goto LABEL_179;
      }
      v28 = ((*((_WORD *)ppvReadBuffer + 36) & 2) << 24) | ((*((_WORD *)ppvReadBuffer + 36) & 1) << 24);
      if ( (*((_WORD *)ppvReadBuffer + 36) & 0x10) != 0 )
        _InterlockedOr((volatile signed __int32 *)&v56[1], 0x40000u);
      v29 = v56;
      ClfsLsnNull((const CLFS_LSN *)v56[2].Data4);
      _InterlockedAnd((volatile signed __int32 *)&v29[1], 0xFCFFFFFF);
      _InterlockedOr((volatile signed __int32 *)&v29[1], v28);
      v8 = TxfTransDoNextRedo(&Context, (int)ppvReadBuffer);
      v51 = v8;
      if ( v8 < 0 && TxfRmInForcedRecovery(a1) )
      {
        if ( v8 == -1073741801
          || (v30 = (unsigned int)(v8 + 1073741697), (unsigned int)v30 <= 0x22)
          && (v31 = 0x408000001LL, _bittest64(&v31, v30)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v8 == -1072037845
               || v8 == -1073741202
               || v8 == -1073741435
               || v8 == -1073741496
               || (v32 = (unsigned int)(v8 + 1073741667), (unsigned int)v32 <= 0x23)
               && (v33 = 0x800000041LL, _bittest64(&v33, v32))
               || (unsigned int)(v8 + 1073741811) <= 0x15 && (v34 = 2097219, _bittest(&v34, v8 + 1073741811))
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
        v51 = v8;
      }
      if ( v8 < 0 )
      {
        v19 = 3146466;
        goto LABEL_67;
      }
      TxfDereferenceTransaction((__int64 *)&v56, 1);
    }
    v60 = plsn1a;
    if ( ((*(_WORD *)ppvReadBuffer - 4) & 0xFFF3) == 0 && *(_WORD *)ppvReadBuffer != 12 )
    {
      v16 = v61;
      if ( *((_QWORD *)ppvReadBuffer + 10) > v61 )
        v16 = *((_QWORD *)ppvReadBuffer + 10);
      v61 = v16;
    }
    v9 = 2097219;
LABEL_23:
    v76 |= 0x10u;
    NtfsPurgeFileRecordCache((__int64)&Context);
    HIDWORD(Context) |= 0x200u;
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
    v51 = v8;
    HIDWORD(Context) &= ~0x200u;
    v76 &= ~0x10u;
    if ( (int)(v8 + 0x80000000) >= 0 )
    {
      if ( v8 == -1073741807 )
        goto LABEL_29;
      if ( TxfRmInForcedRecovery(a1) )
      {
        if ( v8 == -1073741801
          || (v40 = (unsigned int)(v8 + 1073741697), (unsigned int)v40 <= 0x22)
          && (v41 = 0x408000001LL, _bittest64(&v41, v40)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v8 == -1072037845
               || v8 == -1073741202
               || v8 == -1073741435
               || v8 == -1073741496
               || (v42 = (unsigned int)(v8 + 1073741667), (unsigned int)v42 <= 0x23)
               && (v43 = 0x800000041LL, _bittest64(&v43, v42))
               || (unsigned int)(v8 + 1073741811) <= 0x15 && _bittest(&v9, v8 + 1073741811)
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
        v51 = v8;
      }
    }
    if ( v8 == -1073741807 )
      goto LABEL_29;
    if ( v8 < 0 )
    {
      v27 = 3146543;
      goto LABEL_179;
    }
  }
  while ( TxfValidateLogRecord((__int16 *)ppvReadBuffer, pcbBuffer) );
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, 3146550LL);
  v8 = -1072103376;
  v51 = -1072103376;
  v27 = 3146551;
LABEL_179:
  TxfHardErrorFcn((__int64)&Context, a1, v8, v27);
LABEL_31:
  v15 = 0x800000041LL;
LABEL_180:
  v76 &= ~0x10u;
  if ( v56 )
    TxfDereferenceTransaction((__int64 *)&v56, 1);
  if ( pvReadContext )
  {
    NtfsPurgeFileRecordCache((__int64)&Context);
    HIDWORD(Context) |= 0x200u;
    ClfsTerminateReadLog(pvReadContext);
    HIDWORD(Context) &= ~0x200u;
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 528));
    v8 = v51;
  }
  if ( v8 < 0 )
  {
    if ( v8 != -1072103419 )
      TxfHardErrorFcn((__int64)&Context, a1, v8, 0x3003FDu);
  }
  else
  {
    TxfUpdateHighestFlushedLsn(a1, &v60);
    v44 = TxfActOnAllDirtyFilesInRm((__int64)&Context, a1, 6, 0LL, &v60, 0LL);
    if ( v44 < 0 && TxfRmInForcedRecovery(a1) )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 914, "Status", v44);
      if ( v44 == -1073741801
        || (v49 = (unsigned int)(v44 + 1073741697), (unsigned int)v49 <= 0x22)
        && (v50 = 0x408000001LL, _bittest64(&v50, v49)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v44 == -1072037845
             || v44 == -1073741202
             || v44 == -1073741435
             || v44 == -1073741496
             || (unsigned int)(v44 + 1073741667) <= 0x23 && _bittest64(&v15, v44 + 1073741667)
             || (unsigned int)(v44 + 1073741811) <= 0x15 && _bittest(&v9, v44 + 1073741811)
             || v44 == -2147483626
             || v44 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      v44 = TxfHandleRecoveryError((__int64)&Context, a1, 0x400u, v44, 0LL);
    }
    v45 = v70;
    if ( v44 < 0 )
      TxfHardErrorFcn((__int64)&Context, a1, v44, 0x30039Fu);
    else
      *(_DWORD *)(v70 + 128) &= ~4u;
    v46 = *(_DWORD *)(v45 + 128);
    if ( v54 )
      v47 = v46 | 0x200;
    else
      v47 = v46 & 0xFFFFFDFF;
    *(_DWORD *)(v45 + 128) = v47;
    TxfComputeTargetLsnsForCheckpoint(a1, 1u, v69, v71);
    KeWaitForSingleObject(*(PVOID *)(a1 + 544), Executive, 0, 0, 0LL);
    if ( v61 > *(_QWORD *)(a1 + 536) )
      *(_QWORD *)(a1 + 536) = v61;
    KeReleaseMutex(*(PRKMUTEX *)(a1 + 544), 0);
    v8 = TxfTransMgrCheckpoint((__int64)&Context, a1, v69, 0LL, (CLFS_LSN *)(a1 + 448), 0, 0LL, 0, 0, 0);
    if ( v8 < 0 )
    {
      if ( TxfRmInForcedRecovery(a1) )
        v8 = TxfHandleRecoveryError((__int64)&Context, a1, 0x800u, v8, 0LL);
    }
    *(_QWORD *)(a1 + 440) = v61;
    TxfDeleteLinks(a1, 0, 0, 0);
  }
  v74 &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)&Context, 0);
  return (unsigned int)v8;
}
