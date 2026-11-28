/*
 * XREFs of TxfTransDoNextUndo @ 0x1C02188D0
 * Callers:
 *     TxfTransMgrRebuildIsolation @ 0x1C0205394 (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C021743C (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C0219910 (TxfTransMgrAbort.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D3CC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C0019FC0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     TxfGetRequiredAbortReservation @ 0x1C0024240 (TxfGetRequiredAbortReservation.c)
 *     TxfReleaseSpaceForAbortPriv @ 0x1C0025444 (TxfReleaseSpaceForAbortPriv.c)
 *     TxfReserveSpaceForAbortPriv @ 0x1C0027458 (TxfReserveSpaceForAbortPriv.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfHardErrorFcn @ 0x1C004CF78 (TxfHardErrorFcn.c)
 *     TxfRmInForcedRecovery @ 0x1C004DB2C (TxfRmInForcedRecovery.c)
 *     TxfHandleRecoveryError @ 0x1C0050698 (TxfHandleRecoveryError.c)
 *     ProcessSavepointListForCurrentLogRec @ 0x1C0052DE4 (ProcessSavepointListForCurrentLogRec.c)
 *     TxfFindRecordInCancelList @ 0x1C0053E84 (TxfFindRecordInCancelList.c)
 *     TxfMarkTempTxLockAsDoomed @ 0x1C00540B4 (TxfMarkTempTxLockAsDoomed.c)
 *     TxfReleaseTempTxLock @ 0x1C0054218 (TxfReleaseTempTxLock.c)
 *     TxfCloseHandlesForTransaction @ 0x1C012C240 (TxfCloseHandlesForTransaction.c)
 *     TxfValidateLogRecord @ 0x1C015CF78 (TxfValidateLogRecord.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01D8BB8 (NtfsCheckpointForLogFileFull.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C01FF0B8 (TxfSetupForDeferredAbortPriv.c)
 *     TxfUndoAddTxfFileId @ 0x1C0203D00 (TxfUndoAddTxfFileId.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C02091A8 (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C0209C94 (TxfCLRAndUndoWriteFile.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0214038 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C0214A4C (TxfRedoUndoFileRename.c)
 *     TxfTransSetAttrSizes @ 0x1C021A170 (TxfTransSetAttrSizes.c)
 *     TxfUndoAddFileName @ 0x1C021B664 (TxfUndoAddFileName.c)
 *     TxfUndoCreateAttr @ 0x1C021B780 (TxfUndoCreateAttr.c)
 *     TxfUndoCreateBackupFile @ 0x1C021C544 (TxfUndoCreateBackupFile.c)
 *     TxfUndoCreateNewFile @ 0x1C021C7A0 (TxfUndoCreateNewFile.c)
 *     TxfUndoDeleteFile @ 0x1C021C87C (TxfUndoDeleteFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C021C9DC (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C021CE6C (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C021E4F8 (TxfUndoRenameStream.c)
 *     TxfUndoTempBitChangeFile @ 0x1C021F690 (TxfUndoTempBitChangeFile.c)
 */

__int64 __fastcall TxfTransDoNextUndo(__int64 a1, __int64 a2, CLFS_LSN *a3)
{
  __int64 v6; // r14
  PVOID *ppvReadContext; // r15
  CLFS_LSN *plsnUndoNext; // r12
  BOOLEAN v10; // al
  volatile signed __int32 *ullOffset; // rcx
  CLFS_LSN v12; // rax
  int appended; // r15d
  volatile signed __int32 *v14; // rax
  unsigned int v15; // r9d
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  _QWORD *v19; // rcx
  _QWORD *v20; // r10
  __int64 v21; // r8
  int v22; // r10d
  _BYTE *v23; // r10
  unsigned int v24; // eax
  volatile signed __int32 *v25; // roff
  PVOID v26; // rcx
  int v27; // r12d
  int v28; // r9d
  CLFS_LSN *v29; // r8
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
  int v42; // ecx
  int v43; // ecx
  int v44; // ecx
  int v45; // ecx
  CLFS_LSN v46; // rdx
  ULONGLONG v47; // rax
  __int64 v48; // rax
  __int64 v49; // rcx
  int pcbReadBuffer; // [rsp+20h] [rbp-108h]
  CLFS_LSN *peRecordType; // [rsp+28h] [rbp-100h]
  unsigned int v52; // [rsp+50h] [rbp-D8h]
  CLS_RECORD_TYPE v53[4]; // [rsp+54h] [rbp-D4h] BYREF
  PVOID ppvReadBuffer; // [rsp+58h] [rbp-D0h] BYREF
  CLFS_LSN plsnFirst; // [rsp+60h] [rbp-C8h] BYREF
  ULONG pcbBuffer; // [rsp+68h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-B8h] BYREF
  HANDLE v58; // [rsp+78h] [rbp-B0h] BYREF
  int v59; // [rsp+80h] [rbp-A8h]
  LONGLONG rgcbReservation[2]; // [rsp+88h] [rbp-A0h] BYREF
  CLFS_LSN v61; // [rsp+98h] [rbp-90h]
  volatile signed __int32 *v62; // [rsp+A0h] [rbp-88h]
  unsigned __int64 v63; // [rsp+A8h] [rbp-80h] BYREF
  CLFS_LSN plsnPrevious; // [rsp+B0h] [rbp-78h] BYREF
  LONGLONG pcbAlignReservation; // [rsp+B8h] [rbp-70h] BYREF
  LONGLONG v66; // [rsp+C0h] [rbp-68h] BYREF
  LONGLONG v67; // [rsp+C8h] [rbp-60h] BYREF
  __int64 v68; // [rsp+D0h] [rbp-58h]
  __int64 v69; // [rsp+D8h] [rbp-50h]
  CLFS_LSN v70; // [rsp+E0h] [rbp-48h] BYREF

  v68 = a2;
  v53[0] = 0;
  ppvReadBuffer = 0LL;
  v59 = 0;
  v6 = *(_QWORD *)(a2 + 208);
  rgcbReservation[1] = v6;
  v69 = v6;
  if ( (*(_DWORD *)(v6 + 136) & 0x8000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, 3224279LL);
    return 3222863877LL;
  }
  ppvReadContext = (PVOID *)(a2 + 224);
  plsnUndoNext = (CLFS_LSN *)(a2 + 48);
  if ( !*(_QWORD *)(a2 + 224) )
  {
    *(_DWORD *)(a1 + 396) |= 0x10u;
    v10 = ClfsLsnNull((const CLFS_LSN *)(a2 + 48));
    ullOffset = (volatile signed __int32 *)plsnUndoNext->ullOffset;
    v62 = (volatile signed __int32 *)plsnUndoNext->ullOffset;
    if ( v10 )
      v12 = *(CLFS_LSN *)(a2 + 40);
    else
      v12.ullOffset = (ULONGLONG)ullOffset;
    plsnFirst = v12;
    *(_QWORD *)(a2 + 64) = ullOffset;
    v61.ullOffset = (ULONGLONG)ullOffset;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    appended = ClfsReadLogRecord(
                 *(PVOID *)(v6 + 512),
                 &plsnFirst,
                 ClfsContextUndoNext,
                 &ppvReadBuffer,
                 &pcbBuffer,
                 v53,
                 plsnUndoNext,
                 &plsnPrevious,
                 ppvReadContext);
    v52 = appended;
    *(_DWORD *)(a1 + 396) &= ~0x10u;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( appended < 0 )
    {
      if ( TxfRmInForcedRecovery(v6) )
      {
        appended = TxfHandleRecoveryError(a1, v6, 0x200u, appended, (__int16 *)a2);
        v52 = appended;
        if ( appended == -1073741807 )
          goto LABEL_12;
      }
    }
    if ( appended < 0 )
    {
      if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 )
      {
        v14 = v62;
        pcbReadBuffer = 13120;
LABEL_17:
        plsnUndoNext->ullOffset = (ULONGLONG)v14;
        TxfSetupForDeferredAbortPriv(a2, appended, "TxfTransDoNextUndo", "txftrans.c", pcbReadBuffer);
        return (unsigned int)appended;
      }
      v15 = 3224388;
      goto LABEL_19;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 528));
    if ( !TxfValidateLogRecord((unsigned __int16 *)ppvReadBuffer, pcbBuffer) )
    {
      appended = -1072103376;
      TxfHardErrorFcn(a1, v6, -1072103376, 0x31334Eu);
      if ( !NtfsStatusDebugFlags )
        return (unsigned int)appended;
      v17 = 3224399LL;
LABEL_169:
      NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, v17);
      return (unsigned int)appended;
    }
    _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFCFFFFFF);
    _InterlockedOr((volatile signed __int32 *)(a2 + 16), (*((_WORD *)ppvReadBuffer + 36) & 1) << 24);
    v18 = 2LL;
    _InterlockedOr((volatile signed __int32 *)(a2 + 16), (*((_WORD *)ppvReadBuffer + 36) & 2) << 24);
    _InterlockedOr((volatile signed __int32 *)(a2 + 16), (*((_WORD *)ppvReadBuffer + 36) & 4) << 24);
    v19 = (_QWORD *)(a2 + 80);
    v20 = ppvReadBuffer;
    if ( (*(_BYTE *)ppvReadBuffer & 2) == 0 )
    {
      *v19 = *(_QWORD *)(a2 + 72);
      do
      {
        *a3 = *plsnUndoNext;
        --v18;
      }
      while ( v18 );
      if ( (*(_DWORD *)(a2 + 16) & 0x9000000) != 0 )
        _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x8000000u);
      return 0LL;
    }
    *(CLFS_LSN *)(a2 + 64) = *plsnUndoNext;
    *v19 = v20[6];
    goto LABEL_65;
  }
  if ( ClfsLsnLess(plsnUndoNext, (const CLFS_LSN *)(a2 + 80)) )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    *(_DWORD *)(a1 + 396) |= 0x10u;
    appended = ClfsReadNextLogRecord(
                 *ppvReadContext,
                 &ppvReadBuffer,
                 &pcbBuffer,
                 v53,
                 (PCLFS_LSN)ppvReadBuffer + 6,
                 &v70,
                 &plsnPrevious,
                 &plsnFirst);
    v52 = appended;
    *(_DWORD *)(a1 + 396) &= ~0x10u;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( appended >= 0
      || !TxfRmInForcedRecovery(v6)
      || (appended = TxfHandleRecoveryError(a1, v6, 0x200u, appended, (__int16 *)a2),
          v52 = appended,
          appended != -1073741807) )
    {
      if ( appended < 0 )
      {
        if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 )
          TxfSetupForDeferredAbortPriv(a2, appended, "TxfTransDoNextUndo", "txftrans.c", 13284);
        else
          TxfHardErrorFcn(a1, v6, appended, 0x3133E8u);
        if ( NtfsStatusDebugFlags )
        {
          v21 = 3224555LL;
          goto LABEL_40;
        }
        return v52;
      }
      if ( !TxfValidateLogRecord((unsigned __int16 *)ppvReadBuffer, pcbBuffer) )
      {
        appended = -1072103376;
        TxfHardErrorFcn(a1, v6, -1072103376, 0x3133F0u);
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)appended;
        v17 = 3224561LL;
        goto LABEL_169;
      }
      if ( (*(_BYTE *)v20 & 2) == 0 || *((_DWORD *)v20 + 1) != 13 )
      {
        appended = -1072103376;
        TxfHardErrorFcn(a1, v6, -1072103376, 0x3133FBu);
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)appended;
        v17 = 3224572LL;
        goto LABEL_169;
      }
      v19 = (_QWORD *)(a2 + 80);
      goto LABEL_66;
    }
LABEL_12:
    a3->ullOffset = CLFS_LSN_NULL_EXT;
    return 0LL;
  }
  *a3 = *plsnUndoNext;
  *(_DWORD *)(a1 + 396) |= 0x10u;
  v61 = *plsnUndoNext;
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v22 = ClfsReadNextLogRecord(
          *ppvReadContext,
          &ppvReadBuffer,
          &pcbBuffer,
          v53,
          a3,
          plsnUndoNext,
          &plsnPrevious,
          &plsnFirst);
  v52 = v22;
  *(_DWORD *)(a1 + 396) &= ~0x10u;
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( v22 < 0 )
  {
    if ( TxfRmInForcedRecovery(v6) )
    {
      v22 = TxfHandleRecoveryError(a1, v6, 0x200u, v22, (__int16 *)a2);
      v52 = v22;
      if ( v22 == -1073741807 )
        goto LABEL_12;
    }
  }
  if ( v22 < 0 )
  {
    if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 )
    {
      *plsnUndoNext = v61;
      TxfSetupForDeferredAbortPriv(a2, v22, "TxfTransDoNextUndo", "txftrans.c", 13383);
    }
    else
    {
      TxfHardErrorFcn(a1, v6, v22, 0x31344Bu);
    }
    if ( NtfsStatusDebugFlags )
    {
      v21 = 3224654LL;
      goto LABEL_40;
    }
    return v52;
  }
  if ( !TxfValidateLogRecord((unsigned __int16 *)ppvReadBuffer, pcbBuffer) )
  {
    appended = -1072103376;
    TxfHardErrorFcn(a1, v6, -1072103376, 0x313452u);
    if ( !NtfsStatusDebugFlags )
      return (unsigned int)appended;
    v17 = 3224659LL;
    goto LABEL_169;
  }
  if ( (*v23 & 2) == 0 || !ClfsLsnEqual((const CLFS_LSN *)(a2 + 64), &plsnFirst) )
  {
    appended = -1072103376;
    TxfHardErrorFcn(a1, v6, -1072103376, 0x31345Eu);
    if ( !NtfsStatusDebugFlags )
      return (unsigned int)appended;
    v17 = 3224671LL;
    goto LABEL_169;
  }
  *(CLFS_LSN *)(a2 + 64) = *plsnUndoNext;
  v24 = ((*((_WORD *)ppvReadBuffer + 36) & 2) << 24) | ((*((_WORD *)ppvReadBuffer + 36) & 1) << 24);
  _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFCFFFFFF);
  _InterlockedOr((volatile signed __int32 *)(a2 + 16), v24);
  v20 = ppvReadBuffer;
  v19 = (_QWORD *)(a2 + 80);
LABEL_65:
  appended = v52;
LABEL_66:
  v62 = (volatile signed __int32 *)(a2 + 16);
  if ( (*(_DWORD *)(a2 + 16) & 0x9000000) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x8000000u);
    appended = v52;
    v20 = ppvReadBuffer;
  }
  *a3 = *plsnUndoNext;
  *v19 = v20[6];
  if ( TxfFindRecordInCancelList((_QWORD *)a2, &plsnFirst) )
  {
    if ( (*(_DWORD *)(a1 + 396) & 0x40) == 0 || !*((_DWORD *)ppvReadBuffer + 17) )
      goto LABEL_166;
    rgcbReservation[0] = *((unsigned int *)ppvReadBuffer + 17);
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    appended = ClfsAlignReservedLog(*(PVOID *)(v6 + 512), 1u, rgcbReservation, &pcbAlignReservation);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( appended < 0 && TxfRmInForcedRecovery(v6) )
      appended = TxfHandleRecoveryError(a1, v6, 0x8000u, appended, (__int16 *)a2);
    v16 = a1;
    if ( appended < 0 )
    {
      v15 = 3224811;
      goto LABEL_20;
    }
    rgcbReservation[0] = -rgcbReservation[0];
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    appended = ClfsReserveAndAppendLog(*(PVOID *)(v6 + 512), 0LL, 0, 0LL, 0LL, 1u, rgcbReservation, 0, 0LL);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( appended < 0 && TxfRmInForcedRecovery(v6) )
      appended = TxfHandleRecoveryError(a1, v6, 0x10000u, appended, (__int16 *)a2);
    if ( appended >= 0 )
    {
      *(_QWORD *)(a2 + 272) -= *((unsigned int *)ppvReadBuffer + 17);
      *(_QWORD *)(a2 + 280) -= pcbAlignReservation;
      --*(_DWORD *)(a2 + 288);
      goto LABEL_166;
    }
    if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 )
    {
      v14 = (volatile signed __int32 *)v61.ullOffset;
      pcbReadBuffer = 13602;
      goto LABEL_17;
    }
    v15 = 3224870;
LABEL_19:
    v16 = a1;
LABEL_20:
    TxfHardErrorFcn(v16, v6, appended, v15);
    return (unsigned int)appended;
  }
  Handle = 0LL;
  v58 = 0LL;
  v25 = v62;
  _InterlockedOr(v62, 0x10u);
  if ( (*v25 & 0x1000) != 0 )
  {
    v26 = ppvReadBuffer;
    if ( *((_DWORD *)ppvReadBuffer + 17) )
    {
      v66 = *((unsigned int *)ppvReadBuffer + 17);
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      appended = ClfsAlignReservedLog(*(PVOID *)(v6 + 512), 1u, &v66, &v67);
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( appended < 0 && TxfRmInForcedRecovery(v6) )
        appended = TxfHandleRecoveryError(a1, v6, 0x8000u, appended, (__int16 *)a2);
      if ( appended < 0 )
      {
        v15 = 3224941;
        goto LABEL_19;
      }
      v26 = ppvReadBuffer;
      *(_QWORD *)(a2 + 272) += *((unsigned int *)ppvReadBuffer + 17);
      *(_QWORD *)(a2 + 280) += v67;
      ++*(_DWORD *)(a2 + 288);
    }
    TxfGetRequiredAbortReservation((__int64)v26, &v63);
    if ( v63 )
      TxfReserveSpaceForAbortPriv(a1, v6, a2, v63);
  }
  v27 = -1073741608;
  v52 = -1073741608;
  while ( v27 != -1072103376 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 104) + 20LL) = 0;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    if ( Handle )
    {
      ZwClose(Handle);
      Handle = 0LL;
    }
    if ( v58 )
    {
      ZwClose(v58);
      v58 = 0LL;
    }
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( (*(_DWORD *)(a2 + 16) & 0x4000000) != 0 )
      TxfCloseHandlesForTransaction(a1, a2, 0);
    if ( v27 != -1073741608 )
      break;
    NtfsPreRequestProcessingExtend(a1, -1073741608);
    v27 = 0;
    v52 = 0;
    v29 = (CLFS_LSN *)ppvReadBuffer;
    v30 = *((_DWORD *)ppvReadBuffer + 1);
    if ( v30 <= 10 )
    {
      if ( v30 == 10 )
      {
        TxfUndoModifySecurityFile(a1, 0LL, 1);
        goto LABEL_145;
      }
      v31 = v30 - 1;
      if ( !v31 )
      {
        TxfUndoCreateNewFile(a1, a2, 0LL, (int)peRecordType, (__int64)&Handle, (__int64)&v58);
        goto LABEL_145;
      }
      v32 = v31 - 1;
      if ( !v32 )
        goto LABEL_120;
      v33 = v32 - 1;
      if ( !v33 )
      {
        TxfUndoDeleteFile(a1, a2, 0LL, (__int64)&Handle, (__int64)&v58);
        goto LABEL_145;
      }
      v34 = v33 - 1;
      if ( !v34 )
      {
        TxfRedoUndoFileRename(a1, (const CLFS_LSN *)a2, 1, (__int64)ppvReadBuffer, &plsnFirst, 0LL, &Handle, &v58);
        goto LABEL_145;
      }
      v35 = v34 - 1;
      if ( !v35 )
      {
LABEL_120:
        TxfUndoAddFileName(a1, 0LL, (int)peRecordType, (__int64)&Handle, (__int64)&v58);
        goto LABEL_145;
      }
      v36 = v35 - 1;
      if ( !v36 )
      {
        TxfCLRAndUndoWriteFile(a1, (const CLFS_LSN *)a2, (__int64)ppvReadBuffer, &plsnFirst);
        goto LABEL_145;
      }
      v37 = v36 - 1;
      if ( !v37 )
      {
        TxfRedoUndoFcbInfoUpdateFile(a1, (const CLFS_LSN *)a2, ppvReadBuffer, &plsnFirst);
        goto LABEL_145;
      }
      v38 = v37 - 1;
      if ( !v38 )
      {
        TxfUndoTempBitChangeFile(a1, a2);
        goto LABEL_145;
      }
      if ( v38 == 1 )
      {
        peRecordType = &plsnFirst;
        TxfTransSetAttrSizes(a1, a2, ppvReadBuffer, *((_QWORD *)ppvReadBuffer + 15));
        goto LABEL_145;
      }
LABEL_131:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, 3225301LL);
      v27 = -1072103376;
      v52 = -1072103376;
      goto LABEL_145;
    }
    v39 = v30 - 11;
    if ( !v39 )
    {
      TxfUndoAddTxfFileId(a1, a2, (__int64)ppvReadBuffer, &plsnFirst, 0LL, (__int64)&Handle);
      goto LABEL_145;
    }
    v40 = v39 - 2;
    if ( v40 )
    {
      v41 = v40 - 1;
      if ( !v41 )
      {
        LOBYTE(v28) = 1;
        TxfUndoCreateBackupFile(a1, a2, (_DWORD)ppvReadBuffer, v28, (__int64)&Handle);
        goto LABEL_145;
      }
      v42 = v41 - 1;
      if ( !v42 )
      {
        TxfUndoMoveAttr(a1, a2, (_DWORD)ppvReadBuffer, (unsigned int)&plsnFirst, 0LL, 1);
        goto LABEL_145;
      }
      v43 = v42 - 2;
      if ( !v43 )
      {
        LOBYTE(v28) = 1;
        TxfUndoCreateAttr(a1, a2, (int)ppvReadBuffer, v28, &plsnFirst, 0LL);
        goto LABEL_145;
      }
      v44 = v43 - 1;
      if ( !v44 )
      {
        TxfUndoRenameStream(a1, 0LL, 1);
        goto LABEL_145;
      }
      v45 = v44 - 1;
      if ( v45 && v45 != 5 )
        goto LABEL_131;
    }
    else if ( !ClfsLsnGreater((const CLFS_LSN *)ppvReadBuffer + 10, (const CLFS_LSN *)(a2 + 48)) )
    {
      v29 = (CLFS_LSN *)ExAllocateFromNPagedLookasideList(&TxfTransCancelListLookasideList);
      v46.ullOffset = a2 + 88;
      if ( *(_QWORD *)v46.ullOffset == v46.ullOffset )
        *(CLFS_LSN *)(a2 + 72) = plsnFirst;
      v47 = *(_QWORD *)v46.ullOffset;
      if ( *(_QWORD *)(*(_QWORD *)v46.ullOffset + 8LL) != v46.ullOffset )
        __fastfail(3u);
      v29->ullOffset = v47;
      v29[1] = v46;
      *(_QWORD *)(v47 + 8) = v29;
      *(_QWORD *)v46.ullOffset = v29;
      v29[3] = plsnFirst;
      v29[2] = *(CLFS_LSN *)((char *)ppvReadBuffer + 80);
    }
LABEL_145:
    NtfsCleanupIrpContext(a1, 0, v29);
  }
  _InterlockedAnd(v62, 0xFFFFFFEF);
  *(_DWORD *)(a1 + 8) &= ~0x100u;
  appended = v52;
  if ( (v52 & 0x80000000) != 0 && TxfRmInForcedRecovery(v6) )
  {
    appended = TxfHandleRecoveryError(a1, v6, 0x4000u, v52, (__int16 *)ppvReadBuffer);
    v52 = appended;
  }
  v48 = *(_QWORD *)(v68 + 336);
  if ( appended < 0 )
  {
    if ( v48 )
      TxfMarkTempTxLockAsDoomed(*(_QWORD *)(v68 + 336));
    v49 = *(_QWORD *)(a2 + 344);
    if ( v49 )
      TxfMarkTempTxLockAsDoomed(v49);
    if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 )
    {
      *(CLFS_LSN *)(a2 + 48) = v61;
      TxfSetupForDeferredAbortPriv(a2, appended, "TxfTransDoNextUndo", "txftrans.c", 14192);
    }
    else
    {
      TxfHardErrorFcn(a1, v6, appended, 0x313774u);
    }
    if ( NtfsStatusDebugFlags )
    {
      v21 = 3225467LL;
LABEL_40:
      NtfsStatusTraceAndDebugInternal(0LL, v52, v21);
    }
    return v52;
  }
  if ( v48 )
    TxfReleaseTempTxLock((PVOID *)(v68 + 336));
  if ( *(_QWORD *)(a2 + 344) )
    TxfReleaseTempTxLock((PVOID *)(a2 + 344));
  if ( (*(_BYTE *)(a1 + 396) & 0x40) != 0 && (*(_DWORD *)(a2 + 16) & 0x1000) == 0 )
  {
    TxfGetRequiredAbortReservation((__int64)ppvReadBuffer, &v63);
    if ( v63 )
      TxfReleaseSpaceForAbortPriv(v6, a2, v63);
  }
LABEL_166:
  *(_QWORD *)(a2 + 296) = CLFS_LSN_NULL_EXT;
  ProcessSavepointListForCurrentLogRec((const CLFS_LSN *)a2);
  return (unsigned int)appended;
}
