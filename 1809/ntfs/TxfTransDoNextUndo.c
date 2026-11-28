/*
 * XREFs of TxfTransDoNextUndo @ 0x1C0242480
 * Callers:
 *     TxfTransMgrRebuildIsolation @ 0x1C022DEB8 (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C0240F00 (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C0243534 (TxfTransMgrAbort.c)
 * Callees:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000F5BC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     TxfReleaseSpaceForAbortPriv @ 0x1C0028698 (TxfReleaseSpaceForAbortPriv.c)
 *     TxfReserveSpaceForAbortPriv @ 0x1C002A374 (TxfReserveSpaceForAbortPriv.c)
 *     TxfGetRequiredAbortReservation @ 0x1C002AEAC (TxfGetRequiredAbortReservation.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfHardErrorFcn @ 0x1C00510EC (TxfHardErrorFcn.c)
 *     TxfRmInForcedRecovery @ 0x1C0051CE0 (TxfRmInForcedRecovery.c)
 *     TxfHandleRecoveryError @ 0x1C00549E4 (TxfHandleRecoveryError.c)
 *     ProcessSavepointListForCurrentLogRec @ 0x1C00572E4 (ProcessSavepointListForCurrentLogRec.c)
 *     TxfFindRecordInCancelList @ 0x1C0058494 (TxfFindRecordInCancelList.c)
 *     TxfMarkTempTxLockAsDoomed @ 0x1C00586E4 (TxfMarkTempTxLockAsDoomed.c)
 *     TxfReleaseTempTxLock @ 0x1C0058878 (TxfReleaseTempTxLock.c)
 *     TxfCloseHandlesForTransaction @ 0x1C013C250 (TxfCloseHandlesForTransaction.c)
 *     TxfValidateLogRecord @ 0x1C0176A68 (TxfValidateLogRecord.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01FA028 (NtfsCheckpointForLogFileFull.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C0227590 (TxfSetupForDeferredAbortPriv.c)
 *     TxfUndoAddTxfFileId @ 0x1C022C740 (TxfUndoAddTxfFileId.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C02320C0 (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C0232C3C (TxfCLRAndUndoWriteFile.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C023D98C (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C023E3EC (TxfRedoUndoFileRename.c)
 *     TxfTransSetAttrSizes @ 0x1C0243DFC (TxfTransSetAttrSizes.c)
 *     TxfUndoAddFileName @ 0x1C0245380 (TxfUndoAddFileName.c)
 *     TxfUndoCreateAttr @ 0x1C02454A4 (TxfUndoCreateAttr.c)
 *     TxfUndoCreateBackupFile @ 0x1C0246270 (TxfUndoCreateBackupFile.c)
 *     TxfUndoCreateNewFile @ 0x1C02464F0 (TxfUndoCreateNewFile.c)
 *     TxfUndoDeleteFile @ 0x1C02465D4 (TxfUndoDeleteFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C0246738 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C0246BD8 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C0248320 (TxfUndoRenameStream.c)
 *     TxfUndoTempBitChangeFile @ 0x1C02494FC (TxfUndoTempBitChangeFile.c)
 */

__int64 __fastcall TxfTransDoNextUndo(__int64 a1, __int64 a2, CLFS_LSN *a3)
{
  __int64 v5; // r14
  PVOID *ppvReadContext; // r15
  CLFS_LSN *plsnUndoNext; // r12
  BOOLEAN v9; // al
  CLFS_LSN v10; // r13
  CLFS_LSN v11; // rax
  int appended; // r15d
  unsigned int v13; // r9d
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r8
  _QWORD *v17; // r13
  _QWORD *v18; // rcx
  __int64 v19; // r8
  int v20; // r10d
  unsigned int v21; // eax
  volatile signed __int32 *v22; // roff
  PVOID v23; // rcx
  int v24; // r12d
  int v25; // r9d
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  int v41; // ecx
  CLFS_LSN *v42; // r8
  CLFS_LSN v43; // rdx
  ULONGLONG v44; // rax
  __int64 v45; // rax
  __int64 v46; // rcx
  int peRecordType; // [rsp+28h] [rbp-100h]
  unsigned int v48; // [rsp+50h] [rbp-D8h]
  CLS_RECORD_TYPE v49[4]; // [rsp+54h] [rbp-D4h] BYREF
  PVOID ppvReadBuffer; // [rsp+58h] [rbp-D0h] BYREF
  CLFS_LSN plsnFirst; // [rsp+60h] [rbp-C8h] BYREF
  ULONG pcbBuffer; // [rsp+68h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-B8h] BYREF
  HANDLE v54; // [rsp+78h] [rbp-B0h] BYREF
  int v55; // [rsp+80h] [rbp-A8h]
  LONGLONG rgcbReservation[2]; // [rsp+88h] [rbp-A0h] BYREF
  CLFS_LSN v57; // [rsp+98h] [rbp-90h]
  unsigned __int64 v58; // [rsp+A0h] [rbp-88h] BYREF
  CLFS_LSN plsnPrevious; // [rsp+A8h] [rbp-80h] BYREF
  volatile signed __int32 *v60; // [rsp+B0h] [rbp-78h]
  LONGLONG pcbAlignReservation; // [rsp+B8h] [rbp-70h] BYREF
  LONGLONG v62; // [rsp+C0h] [rbp-68h] BYREF
  LONGLONG v63; // [rsp+C8h] [rbp-60h] BYREF
  __int64 v64; // [rsp+D0h] [rbp-58h]
  __int64 v65; // [rsp+D8h] [rbp-50h]
  CLFS_LSN v66; // [rsp+E0h] [rbp-48h] BYREF

  v64 = a2;
  v49[0] = 0;
  ppvReadBuffer = 0LL;
  v55 = 0;
  v5 = *(_QWORD *)(a2 + 208);
  rgcbReservation[1] = v5;
  v65 = v5;
  if ( (*(_DWORD *)(v5 + 136) & 0x8000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, 3224289LL);
    return 3222863877LL;
  }
  ppvReadContext = (PVOID *)(a2 + 224);
  plsnUndoNext = (CLFS_LSN *)(a2 + 48);
  if ( !*(_QWORD *)(a2 + 224) )
  {
    *(_DWORD *)(a1 + 396) |= 0x10u;
    v9 = ClfsLsnNull((const CLFS_LSN *)(a2 + 48));
    v10 = *plsnUndoNext;
    if ( v9 )
      v11 = *(CLFS_LSN *)(a2 + 40);
    else
      v11 = *plsnUndoNext;
    plsnFirst = v11;
    *(CLFS_LSN *)(a2 + 64) = v10;
    v57 = v10;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    appended = ClfsReadLogRecord(
                 *(PVOID *)(v5 + 512),
                 &plsnFirst,
                 ClfsContextUndoNext,
                 &ppvReadBuffer,
                 &pcbBuffer,
                 v49,
                 plsnUndoNext,
                 &plsnPrevious,
                 ppvReadContext);
    v48 = appended;
    *(_DWORD *)(a1 + 396) &= ~0x10u;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( appended >= 0
      || !TxfRmInForcedRecovery(v5)
      || (appended = TxfHandleRecoveryError(a1, v5, 0x200u, appended, (__int16 *)a2),
          v48 = appended,
          appended != -1073741807) )
    {
      if ( appended < 0 )
      {
        if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 )
        {
          *plsnUndoNext = v10;
          TxfSetupForDeferredAbortPriv(
            a2,
            appended,
            (const struct _MCGEN_TRACE_CONTEXT *)"TxfTransDoNextUndo",
            (const struct _MCGEN_TRACE_CONTEXT *)"txftrans.c",
            13130);
          return (unsigned int)appended;
        }
        v13 = 3224398;
        goto LABEL_16;
      }
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 528));
      if ( !TxfValidateLogRecord((__int16 *)ppvReadBuffer, pcbBuffer) )
      {
        appended = -1072103376;
        TxfHardErrorFcn(a1, v5, -1072103376, 0x313358u);
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)appended;
        v15 = 3224409LL;
LABEL_167:
        NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, v15);
        return (unsigned int)appended;
      }
      _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFCFFFFFF);
      _InterlockedOr((volatile signed __int32 *)(a2 + 16), (*((_WORD *)ppvReadBuffer + 36) & 1) << 24);
      v16 = 2LL;
      _InterlockedOr((volatile signed __int32 *)(a2 + 16), (*((_WORD *)ppvReadBuffer + 36) & 2) << 24);
      _InterlockedOr((volatile signed __int32 *)(a2 + 16), (*((_WORD *)ppvReadBuffer + 36) & 4) << 24);
      v17 = (_QWORD *)(a2 + 80);
      v18 = ppvReadBuffer;
      if ( (*(_BYTE *)ppvReadBuffer & 2) == 0 )
      {
        *v17 = *(_QWORD *)(a2 + 72);
        do
        {
          *a3 = *plsnUndoNext;
          --v16;
        }
        while ( v16 );
        if ( (*(_DWORD *)(a2 + 16) & 0x9000000) != 0 )
          _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x8000000u);
        return 0LL;
      }
      *(CLFS_LSN *)(a2 + 64) = *plsnUndoNext;
      *v17 = v18[6];
      goto LABEL_63;
    }
LABEL_50:
    a3->ullOffset = CLFS_LSN_NULL_EXT;
    return 0LL;
  }
  v17 = (_QWORD *)(a2 + 80);
  if ( ClfsLsnLess(plsnUndoNext, (const CLFS_LSN *)(a2 + 80)) )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    *(_DWORD *)(a1 + 396) |= 0x10u;
    appended = ClfsReadNextLogRecord(
                 *ppvReadContext,
                 &ppvReadBuffer,
                 &pcbBuffer,
                 v49,
                 (PCLFS_LSN)ppvReadBuffer + 6,
                 &v66,
                 &plsnPrevious,
                 &plsnFirst);
    v48 = appended;
    *(_DWORD *)(a1 + 396) &= ~0x10u;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( appended >= 0
      || !TxfRmInForcedRecovery(v5)
      || (appended = TxfHandleRecoveryError(a1, v5, 0x200u, appended, (__int16 *)a2),
          v48 = appended,
          appended != -1073741807) )
    {
      if ( appended < 0 )
      {
        if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 )
          TxfSetupForDeferredAbortPriv(
            a2,
            appended,
            (const struct _MCGEN_TRACE_CONTEXT *)"TxfTransDoNextUndo",
            (const struct _MCGEN_TRACE_CONTEXT *)"txftrans.c",
            13294);
        else
          TxfHardErrorFcn(a1, v5, appended, 0x3133F2u);
        if ( NtfsStatusDebugFlags )
        {
          v19 = 3224565LL;
          goto LABEL_38;
        }
        return v48;
      }
      if ( !TxfValidateLogRecord((__int16 *)ppvReadBuffer, pcbBuffer) )
      {
        appended = -1072103376;
        TxfHardErrorFcn(a1, v5, -1072103376, 0x3133FAu);
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)appended;
        v15 = 3224571LL;
        goto LABEL_167;
      }
      v18 = ppvReadBuffer;
      if ( (*(_BYTE *)ppvReadBuffer & 2) == 0 || *((_DWORD *)ppvReadBuffer + 1) != 13 )
      {
        appended = -1072103376;
        TxfHardErrorFcn(a1, v5, -1072103376, 0x313405u);
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)appended;
        v15 = 3224582LL;
        goto LABEL_167;
      }
      goto LABEL_64;
    }
    goto LABEL_50;
  }
  *a3 = *plsnUndoNext;
  *(_DWORD *)(a1 + 396) |= 0x10u;
  v57 = *plsnUndoNext;
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v20 = ClfsReadNextLogRecord(
          *ppvReadContext,
          &ppvReadBuffer,
          &pcbBuffer,
          v49,
          a3,
          plsnUndoNext,
          &plsnPrevious,
          &plsnFirst);
  v48 = v20;
  *(_DWORD *)(a1 + 396) &= ~0x10u;
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( v20 < 0 )
  {
    if ( TxfRmInForcedRecovery(v5) )
    {
      v20 = TxfHandleRecoveryError(a1, v5, 0x200u, v20, (__int16 *)a2);
      v48 = v20;
      if ( v20 == -1073741807 )
        goto LABEL_50;
    }
  }
  if ( v20 < 0 )
  {
    if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 )
    {
      *plsnUndoNext = v57;
      TxfSetupForDeferredAbortPriv(
        a2,
        v20,
        (const struct _MCGEN_TRACE_CONTEXT *)"TxfTransDoNextUndo",
        (const struct _MCGEN_TRACE_CONTEXT *)"txftrans.c",
        13393);
    }
    else
    {
      TxfHardErrorFcn(a1, v5, v20, 0x313455u);
    }
    if ( NtfsStatusDebugFlags )
    {
      v19 = 3224664LL;
      goto LABEL_38;
    }
    return v48;
  }
  if ( !TxfValidateLogRecord((__int16 *)ppvReadBuffer, pcbBuffer) )
  {
    appended = -1072103376;
    TxfHardErrorFcn(a1, v5, -1072103376, 0x31345Cu);
    if ( !NtfsStatusDebugFlags )
      return (unsigned int)appended;
    v15 = 3224669LL;
    goto LABEL_167;
  }
  if ( (*(_BYTE *)ppvReadBuffer & 2) == 0 || !ClfsLsnEqual((const CLFS_LSN *)(a2 + 64), &plsnFirst) )
  {
    appended = -1072103376;
    TxfHardErrorFcn(a1, v5, -1072103376, 0x313468u);
    if ( !NtfsStatusDebugFlags )
      return (unsigned int)appended;
    v15 = 3224681LL;
    goto LABEL_167;
  }
  *(CLFS_LSN *)(a2 + 64) = *plsnUndoNext;
  v21 = ((*((_WORD *)ppvReadBuffer + 36) & 2) << 24) | ((*((_WORD *)ppvReadBuffer + 36) & 1) << 24);
  _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFCFFFFFF);
  _InterlockedOr((volatile signed __int32 *)(a2 + 16), v21);
  v18 = ppvReadBuffer;
LABEL_63:
  appended = v48;
LABEL_64:
  v60 = (volatile signed __int32 *)(a2 + 16);
  if ( (*(_DWORD *)(a2 + 16) & 0x9000000) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x8000000u);
    appended = v48;
    v18 = ppvReadBuffer;
  }
  *a3 = *plsnUndoNext;
  *v17 = v18[6];
  if ( TxfFindRecordInCancelList((_QWORD *)a2, &plsnFirst) )
  {
    if ( (*(_DWORD *)(a1 + 396) & 0x40) == 0 || !*((_DWORD *)ppvReadBuffer + 17) )
      goto LABEL_164;
    rgcbReservation[0] = *((unsigned int *)ppvReadBuffer + 17);
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    appended = ClfsAlignReservedLog(*(PVOID *)(v5 + 512), 1u, rgcbReservation, &pcbAlignReservation);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( appended < 0 && TxfRmInForcedRecovery(v5) )
      appended = TxfHandleRecoveryError(a1, v5, 0x8000u, appended, (__int16 *)a2);
    v14 = a1;
    if ( appended < 0 )
    {
      v13 = 3224821;
      goto LABEL_17;
    }
    rgcbReservation[0] = -rgcbReservation[0];
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    appended = ClfsReserveAndAppendLog(*(PVOID *)(v5 + 512), 0LL, 0, 0LL, 0LL, 1u, rgcbReservation, 0, 0LL);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( appended < 0 && TxfRmInForcedRecovery(v5) )
      appended = TxfHandleRecoveryError(a1, v5, 0x10000u, appended, (__int16 *)a2);
    if ( appended >= 0 )
    {
      *(_QWORD *)(a2 + 272) -= *((unsigned int *)ppvReadBuffer + 17);
      *(_QWORD *)(a2 + 280) -= pcbAlignReservation;
      --*(_DWORD *)(a2 + 288);
      goto LABEL_164;
    }
    if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 )
    {
      *plsnUndoNext = v57;
      TxfSetupForDeferredAbortPriv(
        a2,
        appended,
        (const struct _MCGEN_TRACE_CONTEXT *)"TxfTransDoNextUndo",
        (const struct _MCGEN_TRACE_CONTEXT *)"txftrans.c",
        13612);
      return (unsigned int)appended;
    }
    v13 = 3224880;
LABEL_16:
    v14 = a1;
LABEL_17:
    TxfHardErrorFcn(v14, v5, appended, v13);
    return (unsigned int)appended;
  }
  Handle = 0LL;
  v54 = 0LL;
  v22 = v60;
  _InterlockedOr(v60, 0x10u);
  if ( (*v22 & 0x1000) != 0 )
  {
    v23 = ppvReadBuffer;
    if ( *((_DWORD *)ppvReadBuffer + 17) )
    {
      v62 = *((unsigned int *)ppvReadBuffer + 17);
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      appended = ClfsAlignReservedLog(*(PVOID *)(v5 + 512), 1u, &v62, &v63);
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( appended < 0 && TxfRmInForcedRecovery(v5) )
        appended = TxfHandleRecoveryError(a1, v5, 0x8000u, appended, (__int16 *)a2);
      if ( appended < 0 )
      {
        v13 = 3224951;
        goto LABEL_16;
      }
      v23 = ppvReadBuffer;
      *(_QWORD *)(a2 + 272) += *((unsigned int *)ppvReadBuffer + 17);
      *(_QWORD *)(a2 + 280) += v63;
      ++*(_DWORD *)(a2 + 288);
    }
    TxfGetRequiredAbortReservation((__int64)v23, &v58);
    if ( v58 )
      TxfReserveSpaceForAbortPriv(a1, v5, a2, v58);
  }
  v24 = -1073741608;
  v48 = -1073741608;
  while ( v24 != -1072103376 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = 0;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    if ( Handle )
    {
      ZwClose(Handle);
      Handle = 0LL;
    }
    if ( v54 )
    {
      ZwClose(v54);
      v54 = 0LL;
    }
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( (*(_DWORD *)(a2 + 16) & 0x4000000) != 0 )
      TxfCloseHandlesForTransaction(a1, a2, 0);
    if ( v24 != -1073741608 )
      break;
    NtfsPreRequestProcessingExtend(a1, -1073741608);
    v24 = 0;
    v48 = 0;
    v26 = *((_DWORD *)ppvReadBuffer + 1);
    if ( v26 <= 10 )
    {
      if ( v26 == 10 )
      {
        TxfUndoModifySecurityFile(a1, 0LL, 1);
        goto LABEL_143;
      }
      v27 = v26 - 1;
      if ( !v27 )
      {
        TxfUndoCreateNewFile(a1, a2, 0LL, peRecordType, (__int64)&Handle, (__int64)&v54);
        goto LABEL_143;
      }
      v28 = v27 - 1;
      if ( !v28 )
        goto LABEL_118;
      v29 = v28 - 1;
      if ( !v29 )
      {
        TxfUndoDeleteFile(a1, a2, 0LL, (__int64)&Handle, (__int64)&v54);
        goto LABEL_143;
      }
      v30 = v29 - 1;
      if ( !v30 )
      {
        TxfRedoUndoFileRename(a1, (CLFS_LSN *)a2, 1, (__int64)ppvReadBuffer, &plsnFirst, 0LL, &Handle, &v54);
        goto LABEL_143;
      }
      v31 = v30 - 1;
      if ( !v31 )
      {
LABEL_118:
        TxfUndoAddFileName(a1, 0LL, peRecordType, (__int64)&Handle, (__int64)&v54);
        goto LABEL_143;
      }
      v32 = v31 - 1;
      if ( !v32 )
      {
        TxfCLRAndUndoWriteFile(a1, (CLFS_LSN *)a2, (__int64)ppvReadBuffer, &plsnFirst);
        goto LABEL_143;
      }
      v33 = v32 - 1;
      if ( !v33 )
      {
        TxfRedoUndoFcbInfoUpdateFile(a1, (CLFS_LSN *)a2, ppvReadBuffer, &plsnFirst);
        goto LABEL_143;
      }
      v34 = v33 - 1;
      if ( !v34 )
      {
        TxfUndoTempBitChangeFile(a1, a2);
        goto LABEL_143;
      }
      if ( v34 == 1 )
      {
        TxfTransSetAttrSizes(a1, *((_QWORD *)ppvReadBuffer + 14), (__int64)&plsnFirst, 1);
        goto LABEL_143;
      }
LABEL_129:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, 3225311LL);
      v24 = -1072103376;
      v48 = -1072103376;
      goto LABEL_143;
    }
    v35 = v26 - 11;
    if ( !v35 )
    {
      TxfUndoAddTxfFileId(a1, (_QWORD *)a2, (__int64)ppvReadBuffer, &plsnFirst, 0LL, (__int64)&Handle);
      goto LABEL_143;
    }
    v36 = v35 - 2;
    if ( v36 )
    {
      v37 = v36 - 1;
      if ( !v37 )
      {
        LOBYTE(v25) = 1;
        TxfUndoCreateBackupFile(a1, a2, (_DWORD)ppvReadBuffer, v25, (__int64)&Handle);
        goto LABEL_143;
      }
      v38 = v37 - 1;
      if ( !v38 )
      {
        TxfUndoMoveAttr(a1, 0LL, 1);
        goto LABEL_143;
      }
      v39 = v38 - 2;
      if ( !v39 )
      {
        TxfUndoCreateAttr(a1, &plsnFirst, 0LL);
        goto LABEL_143;
      }
      v40 = v39 - 1;
      if ( !v40 )
      {
        TxfUndoRenameStream(a1, 0LL, 1);
        goto LABEL_143;
      }
      v41 = v40 - 1;
      if ( v41 && v41 != 5 )
        goto LABEL_129;
    }
    else if ( !ClfsLsnGreater((const CLFS_LSN *)ppvReadBuffer + 10, (const CLFS_LSN *)(a2 + 48)) )
    {
      v42 = (CLFS_LSN *)ExAllocateFromNPagedLookasideList(&TxfTransCancelListLookasideList);
      v43.ullOffset = a2 + 88;
      if ( *(_QWORD *)v43.ullOffset == v43.ullOffset )
        *(CLFS_LSN *)(a2 + 72) = plsnFirst;
      v44 = *(_QWORD *)v43.ullOffset;
      if ( *(_QWORD *)(*(_QWORD *)v43.ullOffset + 8LL) != v43.ullOffset )
        __fastfail(3u);
      v42->ullOffset = v44;
      v42[1] = v43;
      *(_QWORD *)(v44 + 8) = v42;
      *(_QWORD *)v43.ullOffset = v42;
      v42[3] = plsnFirst;
      v42[2] = *(CLFS_LSN *)((char *)ppvReadBuffer + 80);
    }
LABEL_143:
    NtfsCleanupIrpContext(a1, 0);
  }
  _InterlockedAnd(v60, 0xFFFFFFEF);
  *(_DWORD *)(a1 + 8) &= ~0x100u;
  appended = v48;
  if ( (v48 & 0x80000000) != 0 && TxfRmInForcedRecovery(v5) )
  {
    appended = TxfHandleRecoveryError(a1, v5, 0x4000u, v48, (__int16 *)ppvReadBuffer);
    v48 = appended;
  }
  v45 = *(_QWORD *)(v64 + 336);
  if ( appended < 0 )
  {
    if ( v45 )
      TxfMarkTempTxLockAsDoomed(*(_QWORD *)(v64 + 336));
    v46 = *(_QWORD *)(a2 + 344);
    if ( v46 )
      TxfMarkTempTxLockAsDoomed(v46);
    if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 )
    {
      *(CLFS_LSN *)(a2 + 48) = v57;
      TxfSetupForDeferredAbortPriv(
        a2,
        appended,
        (const struct _MCGEN_TRACE_CONTEXT *)"TxfTransDoNextUndo",
        (const struct _MCGEN_TRACE_CONTEXT *)"txftrans.c",
        14202);
    }
    else
    {
      TxfHardErrorFcn(a1, v5, appended, 0x31377Eu);
    }
    if ( NtfsStatusDebugFlags )
    {
      v19 = 3225477LL;
LABEL_38:
      NtfsStatusTraceAndDebugInternal(0LL, v48, v19);
    }
    return v48;
  }
  if ( v45 )
    TxfReleaseTempTxLock((PVOID *)(v64 + 336));
  if ( *(_QWORD *)(a2 + 344) )
    TxfReleaseTempTxLock((PVOID *)(a2 + 344));
  if ( (*(_BYTE *)(a1 + 396) & 0x40) != 0 && (*(_DWORD *)(a2 + 16) & 0x1000) == 0 )
  {
    TxfGetRequiredAbortReservation((__int64)ppvReadBuffer, &v58);
    if ( v58 )
      TxfReleaseSpaceForAbortPriv(v5, a2, v58);
  }
LABEL_164:
  *(_QWORD *)(a2 + 296) = CLFS_LSN_NULL_EXT;
  ProcessSavepointListForCurrentLogRec((const CLFS_LSN *)a2);
  return (unsigned int)appended;
}
