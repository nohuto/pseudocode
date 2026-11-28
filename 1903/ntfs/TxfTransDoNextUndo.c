/*
 * XREFs of TxfTransDoNextUndo @ 0x1C024DE2C
 * Callers:
 *     TxfTransMgrRebuildIsolation @ 0x1C02396DC (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C024C844 (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C024EEC8 (TxfTransMgrAbort.c)
 * Callees:
 *     TxfGetRequiredAbortReservation @ 0x1C000704C (TxfGetRequiredAbortReservation.c)
 *     TxfReserveSpaceForAbortPriv @ 0x1C00075A4 (TxfReserveSpaceForAbortPriv.c)
 *     NtfsProcessException @ 0x1C00087F8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C000ABE8 (NtfsExceptionFilter.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C00154F8 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsCleanupIrpContext @ 0x1C00198E0 (NtfsCleanupIrpContext.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C001A510 (NtfsPreRequestProcessingExtend.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0020D84 (NtfsPurgeFileRecordCache.c)
 *     TxfReleaseSpaceForAbortPriv @ 0x1C0027CAC (TxfReleaseSpaceForAbortPriv.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfHardErrorFcn @ 0x1C0051148 (TxfHardErrorFcn.c)
 *     TxfRmInForcedRecovery @ 0x1C0051D50 (TxfRmInForcedRecovery.c)
 *     TxfHandleRecoveryError @ 0x1C0054B10 (TxfHandleRecoveryError.c)
 *     ProcessSavepointListForCurrentLogRec @ 0x1C0057440 (ProcessSavepointListForCurrentLogRec.c)
 *     TxfFindRecordInCancelList @ 0x1C0058620 (TxfFindRecordInCancelList.c)
 *     TxfMarkTempTxLockAsDoomed @ 0x1C0058874 (TxfMarkTempTxLockAsDoomed.c)
 *     TxfReleaseTempTxLock @ 0x1C0058A08 (TxfReleaseTempTxLock.c)
 *     TxfValidateLogRecord @ 0x1C00DB1D4 (TxfValidateLogRecord.c)
 *     TxfCloseHandlesForTransaction @ 0x1C00DDAA4 (TxfCloseHandlesForTransaction.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0159C14 (NtfsCheckpointForLogFileFull.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C0232A10 (TxfSetupForDeferredAbortPriv.c)
 *     TxfUndoAddTxfFileId @ 0x1C0237F1C (TxfUndoAddTxfFileId.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C023D9AC (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C023E570 (TxfCLRAndUndoWriteFile.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0249288 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C0249CF8 (TxfRedoUndoFileRename.c)
 *     TxfTransSetAttrSizes @ 0x1C024F7C4 (TxfTransSetAttrSizes.c)
 *     TxfUndoAddFileName @ 0x1C0250D64 (TxfUndoAddFileName.c)
 *     TxfUndoCreateAttr @ 0x1C0250E88 (TxfUndoCreateAttr.c)
 *     TxfUndoCreateBackupFile @ 0x1C0251C74 (TxfUndoCreateBackupFile.c)
 *     TxfUndoCreateNewFile @ 0x1C0251EFC (TxfUndoCreateNewFile.c)
 *     TxfUndoDeleteFile @ 0x1C0251FE0 (TxfUndoDeleteFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C0252144 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C02525EC (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C0253D48 (TxfUndoRenameStream.c)
 *     TxfUndoTempBitChangeFile @ 0x1C0254F44 (TxfUndoTempBitChangeFile.c)
 */

__int64 __fastcall TxfTransDoNextUndo(__int64 a1, __int64 a2, CLFS_LSN *a3)
{
  __int64 v6; // r15
  PVOID *ppvReadContext; // rbx
  CLFS_LSN *plsnUndoNext; // r12
  unsigned __int64 ullOffset; // rax
  int appended; // ebx
  unsigned __int64 v12; // rax
  unsigned int v13; // r9d
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  _QWORD *v17; // r13
  _QWORD *v18; // rdx
  __int64 v19; // r8
  CLFS_LSN v20; // rbx
  int v21; // r10d
  _BYTE *v22; // rbx
  unsigned int v23; // eax
  volatile signed __int32 *v24; // roff
  PVOID v25; // rcx
  int v26; // r12d
  int v27; // r9d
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
  int v42; // ecx
  int v43; // ecx
  CLFS_LSN *v44; // r8
  CLFS_LSN v45; // rdx
  ULONGLONG v46; // rax
  __int64 v47; // rcx
  __int64 v48; // rcx
  int pcbReadBuffer; // [rsp+20h] [rbp-F8h]
  CLFS_LSN *peRecordType; // [rsp+28h] [rbp-F0h]
  unsigned int v51; // [rsp+50h] [rbp-C8h]
  CLS_RECORD_TYPE v52[4]; // [rsp+54h] [rbp-C4h] BYREF
  PVOID ppvReadBuffer; // [rsp+58h] [rbp-C0h] BYREF
  CLFS_LSN plsnFirst; // [rsp+60h] [rbp-B8h] BYREF
  ULONG pcbBuffer; // [rsp+68h] [rbp-B0h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-A8h] BYREF
  HANDLE v57; // [rsp+78h] [rbp-A0h] BYREF
  unsigned __int64 v58; // [rsp+80h] [rbp-98h] BYREF
  int v59; // [rsp+88h] [rbp-90h]
  LONGLONG rgcbReservation[2]; // [rsp+90h] [rbp-88h] BYREF
  CLFS_LSN v61; // [rsp+A0h] [rbp-78h]
  CLFS_LSN plsnPrevious; // [rsp+A8h] [rbp-70h] BYREF
  volatile signed __int32 *v63; // [rsp+B0h] [rbp-68h]
  CLFS_LSN v64; // [rsp+B8h] [rbp-60h] BYREF
  LONGLONG pcbAlignReservation; // [rsp+C0h] [rbp-58h] BYREF
  LONGLONG v66; // [rsp+C8h] [rbp-50h] BYREF
  LONGLONG v67[9]; // [rsp+D0h] [rbp-48h] BYREF

  v52[0] = 0;
  plsnPrevious.ullOffset = 0LL;
  plsnFirst.ullOffset = 0LL;
  v61.ullOffset = 0LL;
  ppvReadBuffer = 0LL;
  v59 = 0;
  v6 = *(_QWORD *)(a2 + 208);
  rgcbReservation[1] = v6;
  if ( (*(_DWORD *)(v6 + 136) & 0x8000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, 3224279LL);
    return 3222863877LL;
  }
  ppvReadContext = (PVOID *)(a2 + 224);
  if ( !*(_QWORD *)(a2 + 224) )
  {
    *(_DWORD *)(a1 + 428) |= 0x10u;
    plsnUndoNext = (CLFS_LSN *)(a2 + 48);
    if ( ClfsLsnNull((const CLFS_LSN *)(a2 + 48)) )
    {
      plsnFirst = *(CLFS_LSN *)(a2 + 40);
      ullOffset = plsnUndoNext->ullOffset;
    }
    else
    {
      ullOffset = plsnUndoNext->ullOffset;
      plsnFirst = *plsnUndoNext;
    }
    v58 = ullOffset;
    *(_QWORD *)(a2 + 64) = ullOffset;
    v61.ullOffset = ullOffset;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    appended = ClfsReadLogRecord(
                 *(PVOID *)(v6 + 512),
                 &plsnFirst,
                 ClfsContextUndoNext,
                 &ppvReadBuffer,
                 &pcbBuffer,
                 v52,
                 plsnUndoNext,
                 &plsnPrevious,
                 ppvReadContext);
    v51 = appended;
    *(_DWORD *)(a1 + 428) &= ~0x10u;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( appended < 0 )
    {
      if ( TxfRmInForcedRecovery(v6) )
      {
        appended = TxfHandleRecoveryError(a1, v6, 0x200u, appended, a2);
        v51 = appended;
        if ( appended == -1073741807 )
          goto LABEL_12;
      }
    }
    if ( appended < 0 )
    {
      if ( (*(_DWORD *)(a1 + 428) & 0x40) != 0 )
      {
        v12 = v58;
        pcbReadBuffer = 13120;
LABEL_17:
        plsnUndoNext->ullOffset = v12;
        TxfSetupForDeferredAbortPriv(
          a2,
          appended,
          (const struct _MCGEN_TRACE_CONTEXT *)"TxfTransDoNextUndo",
          (const struct _MCGEN_TRACE_CONTEXT *)"txftrans.c",
          pcbReadBuffer);
        return (unsigned int)appended;
      }
      v13 = 3224388;
      goto LABEL_19;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 528));
    if ( !TxfValidateLogRecord((__int16 *)ppvReadBuffer, pcbBuffer) )
    {
      appended = -1072103376;
      TxfHardErrorFcn(a1, v6, -1072103376, 0x31334Eu);
      if ( !NtfsStatusDebugFlags )
        return (unsigned int)appended;
      v15 = 3224399LL;
LABEL_169:
      NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, v15);
      return (unsigned int)appended;
    }
    _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFCFFFFFF);
    _InterlockedOr((volatile signed __int32 *)(a2 + 16), (*((_WORD *)ppvReadBuffer + 36) & 1) << 24);
    v16 = 2LL;
    _InterlockedOr((volatile signed __int32 *)(a2 + 16), (*((_WORD *)ppvReadBuffer + 36) & 2) << 24);
    _InterlockedOr((volatile signed __int32 *)(a2 + 16), (*((_WORD *)ppvReadBuffer + 36) & 4) << 24);
    v17 = ppvReadBuffer;
    if ( (*(_BYTE *)ppvReadBuffer & 2) == 0 )
    {
      *(_QWORD *)(a2 + 80) = *(_QWORD *)(a2 + 72);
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
    v18 = (_QWORD *)(a2 + 80);
    *(_QWORD *)(a2 + 80) = v17[6];
    goto LABEL_65;
  }
  v64.ullOffset = 0LL;
  plsnUndoNext = (CLFS_LSN *)(a2 + 48);
  if ( ClfsLsnLess((const CLFS_LSN *)(a2 + 48), (const CLFS_LSN *)(a2 + 80)) )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    *(_DWORD *)(a1 + 428) |= 0x10u;
    appended = ClfsReadNextLogRecord(
                 *ppvReadContext,
                 &ppvReadBuffer,
                 &pcbBuffer,
                 v52,
                 (PCLFS_LSN)ppvReadBuffer + 6,
                 &v64,
                 &plsnPrevious,
                 &plsnFirst);
    v51 = appended;
    *(_DWORD *)(a1 + 428) &= ~0x10u;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( appended >= 0
      || !TxfRmInForcedRecovery(v6)
      || (appended = TxfHandleRecoveryError(a1, v6, 0x200u, appended, a2), v51 = appended, appended != -1073741807) )
    {
      if ( appended < 0 )
      {
        if ( (*(_DWORD *)(a1 + 428) & 0x40) != 0 )
          TxfSetupForDeferredAbortPriv(
            a2,
            appended,
            (const struct _MCGEN_TRACE_CONTEXT *)"TxfTransDoNextUndo",
            (const struct _MCGEN_TRACE_CONTEXT *)"txftrans.c",
            13284);
        else
          TxfHardErrorFcn(a1, v6, appended, 0x3133E8u);
        if ( NtfsStatusDebugFlags )
        {
          v19 = 3224555LL;
          goto LABEL_40;
        }
        return v51;
      }
      v17 = ppvReadBuffer;
      if ( !TxfValidateLogRecord((__int16 *)ppvReadBuffer, pcbBuffer) )
      {
        appended = -1072103376;
        TxfHardErrorFcn(a1, v6, -1072103376, 0x3133F0u);
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)appended;
        v15 = 3224561LL;
        goto LABEL_169;
      }
      if ( (*(_BYTE *)v17 & 2) == 0 || *((_DWORD *)v17 + 1) != 13 )
      {
        appended = -1072103376;
        TxfHardErrorFcn(a1, v6, -1072103376, 0x3133FBu);
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)appended;
        v15 = 3224572LL;
        goto LABEL_169;
      }
      v18 = (_QWORD *)(a2 + 80);
      goto LABEL_66;
    }
LABEL_12:
    a3->ullOffset = CLFS_LSN_NULL_EXT;
    return 0LL;
  }
  *a3 = *plsnUndoNext;
  *(_DWORD *)(a1 + 428) |= 0x10u;
  v20 = *plsnUndoNext;
  v61 = *plsnUndoNext;
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v21 = ClfsReadNextLogRecord(
          *(PVOID *)(a2 + 224),
          &ppvReadBuffer,
          &pcbBuffer,
          v52,
          a3,
          (PCLFS_LSN)(a2 + 48),
          &plsnPrevious,
          &plsnFirst);
  v51 = v21;
  *(_DWORD *)(a1 + 428) &= ~0x10u;
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( v21 < 0 )
  {
    if ( TxfRmInForcedRecovery(v6) )
    {
      v21 = TxfHandleRecoveryError(a1, v6, 0x200u, v21, a2);
      v51 = v21;
      if ( v21 == -1073741807 )
        goto LABEL_12;
    }
  }
  if ( v21 < 0 )
  {
    if ( (*(_DWORD *)(a1 + 428) & 0x40) != 0 )
    {
      *plsnUndoNext = v20;
      TxfSetupForDeferredAbortPriv(
        a2,
        v21,
        (const struct _MCGEN_TRACE_CONTEXT *)"TxfTransDoNextUndo",
        (const struct _MCGEN_TRACE_CONTEXT *)"txftrans.c",
        13383);
    }
    else
    {
      TxfHardErrorFcn(a1, v6, v21, 0x31344Bu);
    }
    if ( NtfsStatusDebugFlags )
    {
      v19 = 3224654LL;
      goto LABEL_40;
    }
    return v51;
  }
  v22 = ppvReadBuffer;
  if ( !TxfValidateLogRecord((__int16 *)ppvReadBuffer, pcbBuffer) )
  {
    appended = -1072103376;
    TxfHardErrorFcn(a1, v6, -1072103376, 0x313452u);
    if ( !NtfsStatusDebugFlags )
      return (unsigned int)appended;
    v15 = 3224659LL;
    goto LABEL_169;
  }
  if ( (*v22 & 2) == 0 || !ClfsLsnEqual((const CLFS_LSN *)(a2 + 64), &plsnFirst) )
  {
    appended = -1072103376;
    TxfHardErrorFcn(a1, v6, -1072103376, 0x31345Eu);
    if ( !NtfsStatusDebugFlags )
      return (unsigned int)appended;
    v15 = 3224671LL;
    goto LABEL_169;
  }
  *(CLFS_LSN *)(a2 + 64) = *plsnUndoNext;
  v23 = ((*((_WORD *)ppvReadBuffer + 36) & 2) << 24) | ((*((_WORD *)ppvReadBuffer + 36) & 1) << 24);
  _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFCFFFFFF);
  _InterlockedOr((volatile signed __int32 *)(a2 + 16), v23);
  v17 = ppvReadBuffer;
  v18 = (_QWORD *)(a2 + 80);
LABEL_65:
  appended = v51;
LABEL_66:
  v63 = (volatile signed __int32 *)(a2 + 16);
  if ( (*(_DWORD *)(a2 + 16) & 0x9000000) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x8000000u);
    appended = v51;
    v17 = ppvReadBuffer;
  }
  *a3 = *plsnUndoNext;
  *v18 = v17[6];
  if ( TxfFindRecordInCancelList((_QWORD *)a2, &plsnFirst) )
  {
    if ( (*(_DWORD *)(a1 + 428) & 0x40) == 0 || !*((_DWORD *)ppvReadBuffer + 17) )
      goto LABEL_166;
    rgcbReservation[0] = *((unsigned int *)ppvReadBuffer + 17);
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    appended = ClfsAlignReservedLog(*(PVOID *)(v6 + 512), 1u, rgcbReservation, &pcbAlignReservation);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( appended < 0 && TxfRmInForcedRecovery(v6) )
      appended = TxfHandleRecoveryError(a1, v6, 0x8000u, appended, a2);
    v14 = a1;
    if ( appended < 0 )
    {
      v13 = 3224811;
      goto LABEL_20;
    }
    rgcbReservation[0] = -rgcbReservation[0];
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    appended = ClfsReserveAndAppendLog(*(PVOID *)(v6 + 512), 0LL, 0, 0LL, 0LL, 1u, rgcbReservation, 0, 0LL);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( appended < 0 && TxfRmInForcedRecovery(v6) )
      appended = TxfHandleRecoveryError(a1, v6, 0x10000u, appended, a2);
    if ( appended >= 0 )
    {
      *(_QWORD *)(a2 + 272) -= *((unsigned int *)ppvReadBuffer + 17);
      *(_QWORD *)(a2 + 280) -= pcbAlignReservation;
      --*(_DWORD *)(a2 + 288);
      goto LABEL_166;
    }
    if ( (*(_DWORD *)(a1 + 428) & 0x40) != 0 )
    {
      v12 = v61.ullOffset;
      pcbReadBuffer = 13602;
      goto LABEL_17;
    }
    v13 = 3224870;
LABEL_19:
    v14 = a1;
LABEL_20:
    TxfHardErrorFcn(v14, v6, appended, v13);
    return (unsigned int)appended;
  }
  Handle = 0LL;
  v57 = 0LL;
  v24 = v63;
  _InterlockedOr(v63, 0x10u);
  if ( (*v24 & 0x1000) != 0 )
  {
    v25 = ppvReadBuffer;
    if ( *((_DWORD *)ppvReadBuffer + 17) )
    {
      v66 = *((unsigned int *)ppvReadBuffer + 17);
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      appended = ClfsAlignReservedLog(*(PVOID *)(v6 + 512), 1u, &v66, v67);
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( appended < 0 && TxfRmInForcedRecovery(v6) )
        appended = TxfHandleRecoveryError(a1, v6, 0x8000u, appended, a2);
      if ( appended < 0 )
      {
        v13 = 3224941;
        goto LABEL_19;
      }
      v25 = ppvReadBuffer;
      *(_QWORD *)(a2 + 272) += *((unsigned int *)ppvReadBuffer + 17);
      *(_QWORD *)(a2 + 280) += v67[0];
      ++*(_DWORD *)(a2 + 288);
    }
    TxfGetRequiredAbortReservation((__int64)v25, &v58);
    if ( v58 )
      TxfReserveSpaceForAbortPriv(a1, v6, a2, v58);
  }
  v26 = -1073741608;
  v51 = -1073741608;
  while ( v26 != -1072103376 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) = 0;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    if ( Handle )
    {
      ZwClose(Handle);
      Handle = 0LL;
    }
    if ( v57 )
    {
      ZwClose(v57);
      v57 = 0LL;
    }
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( (*(_DWORD *)(a2 + 16) & 0x4000000) != 0 )
      TxfCloseHandlesForTransaction(a1, a2, 0);
    if ( v26 != -1073741608 )
      break;
    NtfsPreRequestProcessingExtend(a1, -1073741608);
    v26 = 0;
    v51 = 0;
    v28 = *((_DWORD *)ppvReadBuffer + 1);
    if ( v28 <= 10 )
    {
      if ( v28 == 10 )
      {
        TxfUndoModifySecurityFile(a1, 0LL, 1);
        goto LABEL_145;
      }
      v29 = v28 - 1;
      if ( !v29 )
      {
        TxfUndoCreateNewFile(a1, a2, 0LL, (int)peRecordType, (__int64)&Handle, (__int64)&v57);
        goto LABEL_145;
      }
      v30 = v29 - 1;
      if ( !v30 )
        goto LABEL_120;
      v31 = v30 - 1;
      if ( !v31 )
      {
        TxfUndoDeleteFile(a1, a2, 0LL, (__int64)&Handle, (__int64)&v57);
        goto LABEL_145;
      }
      v32 = v31 - 1;
      if ( !v32 )
      {
        TxfRedoUndoFileRename(a1, (const CLFS_LSN *)a2, 1, (__int64)ppvReadBuffer, &plsnFirst, 0LL, &Handle, &v57);
        goto LABEL_145;
      }
      v33 = v32 - 1;
      if ( !v33 )
      {
LABEL_120:
        TxfUndoAddFileName(a1, 0LL, (int)peRecordType, (__int64)&Handle, (__int64)&v57);
        goto LABEL_145;
      }
      v34 = v33 - 1;
      if ( !v34 )
      {
        TxfCLRAndUndoWriteFile(a1, (const CLFS_LSN *)a2, (__int64)ppvReadBuffer, &plsnFirst);
        goto LABEL_145;
      }
      v35 = v34 - 1;
      if ( !v35 )
      {
        TxfRedoUndoFcbInfoUpdateFile(a1, (const CLFS_LSN *)a2, ppvReadBuffer, &plsnFirst);
        goto LABEL_145;
      }
      v36 = v35 - 1;
      if ( !v36 )
      {
        TxfUndoTempBitChangeFile(a1, a2);
        goto LABEL_145;
      }
      if ( v36 == 1 )
      {
        peRecordType = &plsnFirst;
        TxfTransSetAttrSizes(a1, a2, ppvReadBuffer, *((_QWORD *)ppvReadBuffer + 15));
        goto LABEL_145;
      }
LABEL_131:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, 3225301LL);
      v26 = -1072103376;
      v51 = -1072103376;
      goto LABEL_145;
    }
    v37 = v28 - 11;
    if ( !v37 )
    {
      TxfUndoAddTxfFileId(a1, a2, (__int64)ppvReadBuffer, &plsnFirst, 0LL, (__int64)&Handle);
      goto LABEL_145;
    }
    v38 = v37 - 2;
    if ( v38 )
    {
      v39 = v38 - 1;
      if ( !v39 )
      {
        LOBYTE(v27) = 1;
        TxfUndoCreateBackupFile(a1, a2, (_DWORD)ppvReadBuffer, v27, (__int64)&Handle);
        goto LABEL_145;
      }
      v40 = v39 - 1;
      if ( !v40 )
      {
        TxfUndoMoveAttr(a1, 0LL, 1);
        goto LABEL_145;
      }
      v41 = v40 - 2;
      if ( !v41 )
      {
        LOBYTE(v27) = 1;
        TxfUndoCreateAttr(a1, a2, (int)ppvReadBuffer, v27, &plsnFirst, 0LL);
        goto LABEL_145;
      }
      v42 = v41 - 1;
      if ( !v42 )
      {
        TxfUndoRenameStream(a1, 0LL, 1);
        goto LABEL_145;
      }
      v43 = v42 - 1;
      if ( v43 && v43 != 5 )
        goto LABEL_131;
    }
    else if ( !ClfsLsnGreater((const CLFS_LSN *)ppvReadBuffer + 10, (const CLFS_LSN *)(a2 + 48)) )
    {
      v44 = (CLFS_LSN *)ExAllocateFromNPagedLookasideList(&TxfTransCancelListLookasideList);
      v45.ullOffset = a2 + 88;
      if ( *(_QWORD *)v45.ullOffset == v45.ullOffset )
        *(CLFS_LSN *)(a2 + 72) = plsnFirst;
      v46 = *(_QWORD *)v45.ullOffset;
      if ( *(_QWORD *)(*(_QWORD *)v45.ullOffset + 8LL) != v45.ullOffset )
        __fastfail(3u);
      v44->ullOffset = v46;
      v44[1] = v45;
      *(_QWORD *)(v46 + 8) = v44;
      *(_QWORD *)v45.ullOffset = v44;
      v44[3] = plsnFirst;
      v44[2] = *(CLFS_LSN *)((char *)ppvReadBuffer + 80);
    }
LABEL_145:
    NtfsCleanupIrpContext(a1, 0);
  }
  _InterlockedAnd(v63, 0xFFFFFFEF);
  *(_DWORD *)(a1 + 8) &= ~0x100u;
  appended = v51;
  if ( (v51 & 0x80000000) != 0 )
  {
    if ( TxfRmInForcedRecovery(v6) )
    {
      appended = TxfHandleRecoveryError(a1, v6, 0x4000u, v51, (__int64)ppvReadBuffer);
      v51 = appended;
    }
    if ( appended < 0 )
    {
      v47 = *(_QWORD *)(a2 + 336);
      if ( v47 )
        TxfMarkTempTxLockAsDoomed(v47);
      v48 = *(_QWORD *)(a2 + 344);
      if ( v48 )
        TxfMarkTempTxLockAsDoomed(v48);
      if ( (*(_DWORD *)(a1 + 428) & 0x40) != 0 )
      {
        *(CLFS_LSN *)(a2 + 48) = v61;
        TxfSetupForDeferredAbortPriv(
          a2,
          appended,
          (const struct _MCGEN_TRACE_CONTEXT *)"TxfTransDoNextUndo",
          (const struct _MCGEN_TRACE_CONTEXT *)"txftrans.c",
          14192);
      }
      else
      {
        TxfHardErrorFcn(a1, v6, appended, 0x313774u);
      }
      if ( NtfsStatusDebugFlags )
      {
        v19 = 3225467LL;
LABEL_40:
        NtfsStatusTraceAndDebugInternal(0LL, v51, v19);
      }
      return v51;
    }
  }
  if ( *(_QWORD *)(a2 + 336) )
    TxfReleaseTempTxLock((PVOID *)(a2 + 336));
  if ( *(_QWORD *)(a2 + 344) )
    TxfReleaseTempTxLock((PVOID *)(a2 + 344));
  if ( (*(_BYTE *)(a1 + 428) & 0x40) != 0 && (*(_DWORD *)(a2 + 16) & 0x1000) == 0 )
  {
    TxfGetRequiredAbortReservation((__int64)ppvReadBuffer, &v58);
    if ( v58 )
      TxfReleaseSpaceForAbortPriv(v6, a2, v58);
  }
LABEL_166:
  *(_QWORD *)(a2 + 296) = CLFS_LSN_NULL_EXT;
  ProcessSavepointListForCurrentLogRec((const CLFS_LSN *)a2);
  return (unsigned int)appended;
}
