/*
 * XREFs of TxfTransDoNextUndo @ 0x1C02796CC
 * Callers:
 *     TxfTransMgrRebuildIsolation @ 0x1C0264F5C (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C02780A4 (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C027A83C (TxfTransMgrAbort.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001CE0 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C0004280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsCleanupIrpContext @ 0x1C0004D10 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C0006684 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0008874 (NtfsExceptionFilter.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000A188 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfGetRequiredAbortReservation @ 0x1C002AB18 (TxfGetRequiredAbortReservation.c)
 *     TxfReleaseSpaceForAbortPriv @ 0x1C002C380 (TxfReleaseSpaceForAbortPriv.c)
 *     TxfReserveSpaceForAbortPriv @ 0x1C002DBFC (TxfReserveSpaceForAbortPriv.c)
 *     TxfHardErrorFcn @ 0x1C0055EB8 (TxfHardErrorFcn.c)
 *     TxfRmInForcedRecovery @ 0x1C0056AD8 (TxfRmInForcedRecovery.c)
 *     TxfHandleRecoveryError @ 0x1C00599D0 (TxfHandleRecoveryError.c)
 *     ProcessSavepointListForCurrentLogRec @ 0x1C005C3F4 (ProcessSavepointListForCurrentLogRec.c)
 *     TxfFindRecordInCancelList @ 0x1C005D5A4 (TxfFindRecordInCancelList.c)
 *     TxfMarkTempTxLockAsDoomed @ 0x1C005D7F4 (TxfMarkTempTxLockAsDoomed.c)
 *     TxfReleaseTempTxLock @ 0x1C005D988 (TxfReleaseTempTxLock.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0153EB4 (NtfsCheckpointForLogFileFull.c)
 *     TxfCloseHandlesForTransaction @ 0x1C016F304 (TxfCloseHandlesForTransaction.c)
 *     TxfValidateLogRecord @ 0x1C01A3888 (TxfValidateLogRecord.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C025E2EC (TxfSetupForDeferredAbortPriv.c)
 *     TxfUndoAddTxfFileId @ 0x1C026382C (TxfUndoAddTxfFileId.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C0269354 (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C0269EFC (TxfCLRAndUndoWriteFile.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0274B80 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C02755E4 (TxfRedoUndoFileRename.c)
 *     TxfTransSetAttrSizes @ 0x1C027B13C (TxfTransSetAttrSizes.c)
 *     TxfUndoAddFileName @ 0x1C027C86C (TxfUndoAddFileName.c)
 *     TxfUndoCreateAttr @ 0x1C027C9B0 (TxfUndoCreateAttr.c)
 *     TxfUndoCreateBackupFile @ 0x1C027D79C (TxfUndoCreateBackupFile.c)
 *     TxfUndoCreateNewFile @ 0x1C027DA24 (TxfUndoCreateNewFile.c)
 *     TxfUndoDeleteFile @ 0x1C027DB28 (TxfUndoDeleteFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C027DCAC (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C027E154 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C027F838 (TxfUndoRenameStream.c)
 *     TxfUndoTempBitChangeFile @ 0x1C0280914 (TxfUndoTempBitChangeFile.c)
 */

__int64 __fastcall TxfTransDoNextUndo(LARGE_INTEGER *a1, __int64 a2, CLFS_LSN *a3)
{
  CLFS_LSN v5; // rbx
  __int64 v6; // r15
  PVOID *ppvReadContext; // r12
  CLFS_LSN *plsnUndoNext; // r13
  BOOLEAN v10; // al
  CLFS_LSN v11; // rax
  int appended; // r12d
  unsigned int v13; // r9d
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  _QWORD *v17; // rdx
  _QWORD *v18; // rcx
  unsigned int v19; // ebx
  __int64 v20; // r8
  int v21; // r10d
  unsigned int v22; // eax
  volatile signed __int32 *v23; // roff
  PVOID v24; // rcx
  int v25; // r13d
  int v26; // r9d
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
  int v42; // ecx
  CLFS_LSN *v43; // r8
  CLFS_LSN v44; // rdx
  ULONGLONG v45; // rax
  __int64 v46; // rax
  __int64 v47; // rcx
  PULONG pcbReadBuffer; // [rsp+20h] [rbp-108h]
  int pcbReadBuffera; // [rsp+20h] [rbp-108h]
  int peRecordType; // [rsp+28h] [rbp-100h]
  unsigned int v51; // [rsp+50h] [rbp-D8h]
  signed int v52; // [rsp+50h] [rbp-D8h]
  CLS_RECORD_TYPE v53[4]; // [rsp+54h] [rbp-D4h] BYREF
  PVOID ppvReadBuffer; // [rsp+58h] [rbp-D0h] BYREF
  CLFS_LSN plsnFirst; // [rsp+60h] [rbp-C8h] BYREF
  ULONG pcbBuffer; // [rsp+68h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-B8h] BYREF
  HANDLE v58; // [rsp+78h] [rbp-B0h] BYREF
  int v59; // [rsp+80h] [rbp-A8h]
  LONGLONG rgcbReservation[2]; // [rsp+88h] [rbp-A0h] BYREF
  unsigned __int64 v61; // [rsp+98h] [rbp-90h] BYREF
  CLFS_LSN plsnPrevious; // [rsp+A0h] [rbp-88h] BYREF
  CLFS_LSN v63; // [rsp+A8h] [rbp-80h]
  LONGLONG pcbAlignReservation; // [rsp+B0h] [rbp-78h] BYREF
  LONGLONG v65; // [rsp+B8h] [rbp-70h] BYREF
  volatile signed __int32 *v66; // [rsp+C0h] [rbp-68h]
  CLFS_LSN v67; // [rsp+C8h] [rbp-60h] BYREF
  LONGLONG v68; // [rsp+D0h] [rbp-58h] BYREF
  __int64 v69; // [rsp+D8h] [rbp-50h]
  __int64 v70; // [rsp+E0h] [rbp-48h]

  v69 = a2;
  v53[0] = 0;
  plsnPrevious.ullOffset = 0LL;
  plsnFirst.ullOffset = 0LL;
  v5.ullOffset = 0LL;
  v63.ullOffset = 0LL;
  ppvReadBuffer = 0LL;
  pcbBuffer = 0;
  v59 = 0;
  v6 = *(_QWORD *)(a2 + 208);
  rgcbReservation[1] = v6;
  v70 = v6;
  v61 = 0LL;
  if ( (*(_DWORD *)(v6 + 136) & 0x8000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, 3224299LL);
    return 3222863877LL;
  }
  ppvReadContext = (PVOID *)(a2 + 224);
  plsnUndoNext = (CLFS_LSN *)(a2 + 48);
  if ( !*(_QWORD *)(a2 + 224) )
  {
    a1[53].HighPart |= 0x10u;
    v10 = ClfsLsnNull((const CLFS_LSN *)(a2 + 48));
    v5 = *plsnUndoNext;
    if ( v10 )
      v11 = *(CLFS_LSN *)(a2 + 40);
    else
      v11 = *plsnUndoNext;
    plsnFirst = v11;
    *(CLFS_LSN *)(a2 + 64) = v5;
    v63 = v5;
    NtfsPurgeFileRecordCache((__int64)a1);
    a1->HighPart |= 0x200u;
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
    v51 = appended;
    a1[53].HighPart &= ~0x10u;
    a1->HighPart &= ~0x200u;
    if ( appended >= 0
      || !TxfRmInForcedRecovery(v6)
      || (appended = TxfHandleRecoveryError((__int64)a1, v6, 0x200u, appended, a2),
          v51 = appended,
          appended != -1073741807) )
    {
      if ( appended < 0 )
      {
        if ( (a1[53].HighPart & 0x40) != 0 )
        {
          pcbReadBuffera = 13140;
LABEL_15:
          *plsnUndoNext = v5;
          TxfSetupForDeferredAbortPriv(a2, appended, "TxfTransDoNextUndo", "txftrans.c", pcbReadBuffera);
          return (unsigned int)appended;
        }
        v13 = 3224408;
        goto LABEL_17;
      }
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 528));
      if ( !TxfValidateLogRecord((__int16 *)ppvReadBuffer, pcbBuffer) )
      {
        appended = -1072103376;
        TxfHardErrorFcn((__int64)a1, v6, -1072103376, 0x313362u);
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)appended;
        v15 = 3224419LL;
LABEL_181:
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
      goto LABEL_73;
    }
LABEL_56:
    a3->ullOffset = CLFS_LSN_NULL_EXT;
    return 0LL;
  }
  v67.ullOffset = 0LL;
  if ( ClfsLsnLess(plsnUndoNext, (const CLFS_LSN *)(a2 + 80)) )
  {
    NtfsPurgeFileRecordCache((__int64)a1);
    a1->HighPart |= 0x200u;
    a1[53].HighPart |= 0x10u;
    appended = ClfsReadNextLogRecord(
                 *ppvReadContext,
                 &ppvReadBuffer,
                 &pcbBuffer,
                 v53,
                 (PCLFS_LSN)ppvReadBuffer + 6,
                 &v67,
                 &plsnPrevious,
                 &plsnFirst);
    v51 = appended;
    a1[53].HighPart &= ~0x10u;
    a1->HighPart &= ~0x200u;
    if ( appended >= 0
      || !TxfRmInForcedRecovery(v6)
      || (appended = TxfHandleRecoveryError((__int64)a1, v6, 0x200u, appended, a2),
          v51 = appended,
          appended != -1073741807) )
    {
      if ( appended < 0 )
      {
        if ( (a1[53].HighPart & 0x40) != 0 )
          TxfSetupForDeferredAbortPriv(a2, appended, "TxfTransDoNextUndo", "txftrans.c", 13304);
        else
          TxfHardErrorFcn((__int64)a1, v6, appended, 0x3133FCu);
        v19 = v51;
        if ( NtfsStatusDebugFlags
          && v51 < 0xFFFFFFED
          && v51 != -1073741802
          && v51 + 2147483643 > 1
          && v51 != -1073741608 )
        {
          v20 = 3224575LL;
          goto LABEL_43;
        }
        return v19;
      }
      if ( !TxfValidateLogRecord((__int16 *)ppvReadBuffer, pcbBuffer) )
      {
        appended = -1072103376;
        TxfHardErrorFcn((__int64)a1, v6, -1072103376, 0x313404u);
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)appended;
        v15 = 3224581LL;
        goto LABEL_181;
      }
      v18 = ppvReadBuffer;
      if ( (*(_BYTE *)ppvReadBuffer & 2) == 0 || *((_DWORD *)ppvReadBuffer + 1) != 13 )
      {
        appended = -1072103376;
        TxfHardErrorFcn((__int64)a1, v6, -1072103376, 0x31340Fu);
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)appended;
        v15 = 3224592LL;
        goto LABEL_181;
      }
      v17 = (_QWORD *)(a2 + 80);
      goto LABEL_74;
    }
    goto LABEL_56;
  }
  *a3 = *plsnUndoNext;
  a1[53].HighPart |= 0x10u;
  v5 = *plsnUndoNext;
  v63 = *plsnUndoNext;
  NtfsPurgeFileRecordCache((__int64)a1);
  a1->HighPart |= 0x200u;
  v21 = ClfsReadNextLogRecord(
          *ppvReadContext,
          &ppvReadBuffer,
          &pcbBuffer,
          v53,
          a3,
          plsnUndoNext,
          &plsnPrevious,
          &plsnFirst);
  v51 = v21;
  a1[53].HighPart &= ~0x10u;
  a1->HighPart &= ~0x200u;
  if ( v21 < 0 )
  {
    if ( TxfRmInForcedRecovery(v6) )
    {
      v21 = TxfHandleRecoveryError((__int64)a1, v6, 0x200u, v21, a2);
      v51 = v21;
      if ( v21 == -1073741807 )
        goto LABEL_56;
    }
  }
  if ( v21 < 0 )
  {
    if ( (a1[53].HighPart & 0x40) != 0 )
    {
      *plsnUndoNext = v5;
      TxfSetupForDeferredAbortPriv(a2, v21, "TxfTransDoNextUndo", "txftrans.c", 13403);
    }
    else
    {
      TxfHardErrorFcn((__int64)a1, v6, v21, 0x31345Fu);
    }
    v19 = v51;
    if ( NtfsStatusDebugFlags && v51 < 0xFFFFFFED && v51 != -1073741802 && v51 + 2147483643 > 1 && v51 != -1073741608 )
    {
      v20 = 3224674LL;
      goto LABEL_43;
    }
    return v19;
  }
  if ( !TxfValidateLogRecord((__int16 *)ppvReadBuffer, pcbBuffer) )
  {
    appended = -1072103376;
    TxfHardErrorFcn((__int64)a1, v6, -1072103376, 0x313466u);
    if ( !NtfsStatusDebugFlags )
      return (unsigned int)appended;
    v15 = 3224679LL;
    goto LABEL_181;
  }
  if ( (*(_BYTE *)ppvReadBuffer & 2) == 0 || !ClfsLsnEqual((const CLFS_LSN *)(a2 + 64), &plsnFirst) )
  {
    appended = -1072103376;
    TxfHardErrorFcn((__int64)a1, v6, -1072103376, 0x313472u);
    if ( !NtfsStatusDebugFlags )
      return (unsigned int)appended;
    v15 = 3224691LL;
    goto LABEL_181;
  }
  *(CLFS_LSN *)(a2 + 64) = *plsnUndoNext;
  v22 = ((*((_WORD *)ppvReadBuffer + 36) & 2) << 24) | ((*((_WORD *)ppvReadBuffer + 36) & 1) << 24);
  _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFCFFFFFF);
  _InterlockedOr((volatile signed __int32 *)(a2 + 16), v22);
  v18 = ppvReadBuffer;
  v17 = (_QWORD *)(a2 + 80);
LABEL_73:
  appended = v51;
LABEL_74:
  v66 = (volatile signed __int32 *)(a2 + 16);
  if ( (*(_DWORD *)(a2 + 16) & 0x9000000) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x8000000u);
    appended = v51;
    v18 = ppvReadBuffer;
  }
  *a3 = *plsnUndoNext;
  *v17 = v18[6];
  if ( TxfFindRecordInCancelList((_QWORD *)a2, &plsnFirst) )
  {
    if ( (a1[53].HighPart & 0x40) == 0 || !*((_DWORD *)ppvReadBuffer + 17) )
      goto LABEL_178;
    rgcbReservation[0] = *((unsigned int *)ppvReadBuffer + 17);
    pcbAlignReservation = 0LL;
    NtfsPurgeFileRecordCache((__int64)a1);
    a1->HighPart |= 0x200u;
    appended = ClfsAlignReservedLog(*(PVOID *)(v6 + 512), 1u, rgcbReservation, &pcbAlignReservation);
    a1->HighPart &= ~0x200u;
    if ( appended < 0 && TxfRmInForcedRecovery(v6) )
      appended = TxfHandleRecoveryError((__int64)a1, v6, 0x8000u, appended, a2);
    v14 = (__int64)a1;
    if ( appended < 0 )
    {
      v13 = 3224831;
      goto LABEL_18;
    }
    rgcbReservation[0] = -rgcbReservation[0];
    NtfsPurgeFileRecordCache((__int64)a1);
    a1->HighPart |= 0x200u;
    appended = ClfsReserveAndAppendLog(*(PVOID *)(v6 + 512), 0LL, 0, 0LL, 0LL, 1u, rgcbReservation, 0, 0LL);
    a1->HighPart &= ~0x200u;
    if ( appended < 0 && TxfRmInForcedRecovery(v6) )
      appended = TxfHandleRecoveryError((__int64)a1, v6, 0x10000u, appended, a2);
    if ( appended >= 0 )
    {
      *(_QWORD *)(a2 + 272) -= *((unsigned int *)ppvReadBuffer + 17);
      *(_QWORD *)(a2 + 280) -= pcbAlignReservation;
      --*(_DWORD *)(a2 + 288);
      goto LABEL_178;
    }
    if ( (a1[53].HighPart & 0x40) != 0 )
    {
      pcbReadBuffera = 13622;
      goto LABEL_15;
    }
    v13 = 3224890;
LABEL_17:
    v14 = (__int64)a1;
LABEL_18:
    TxfHardErrorFcn(v14, v6, appended, v13);
    return (unsigned int)appended;
  }
  Handle = 0LL;
  v58 = 0LL;
  v23 = v66;
  _InterlockedOr(v66, 0x10u);
  if ( (*v23 & 0x1000) != 0 )
  {
    v24 = ppvReadBuffer;
    if ( *((_DWORD *)ppvReadBuffer + 17) )
    {
      v68 = *((unsigned int *)ppvReadBuffer + 17);
      v65 = 0LL;
      NtfsPurgeFileRecordCache((__int64)a1);
      a1->HighPart |= 0x200u;
      appended = ClfsAlignReservedLog(*(PVOID *)(v6 + 512), 1u, &v68, &v65);
      a1->HighPart &= ~0x200u;
      if ( appended < 0 && TxfRmInForcedRecovery(v6) )
        appended = TxfHandleRecoveryError((__int64)a1, v6, 0x8000u, appended, a2);
      if ( appended < 0 )
      {
        v13 = 3224961;
        goto LABEL_17;
      }
      v24 = ppvReadBuffer;
      *(_QWORD *)(a2 + 272) += *((unsigned int *)ppvReadBuffer + 17);
      *(_QWORD *)(a2 + 280) += v65;
      ++*(_DWORD *)(a2 + 288);
    }
    TxfGetRequiredAbortReservation((__int64)v24, &v61);
    if ( v61 )
      TxfReserveSpaceForAbortPriv((__int64)a1, v6, a2, v61);
  }
  v25 = -1073741608;
  v52 = -1073741608;
  while ( v25 != -1072103376 )
  {
    *(_DWORD *)(a1[17].QuadPart + 16) = 0;
    NtfsPurgeFileRecordCache((__int64)a1);
    a1->HighPart |= 0x200u;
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
    a1->HighPart &= ~0x200u;
    if ( (*(_DWORD *)(a2 + 16) & 0x4000000) != 0 )
      TxfCloseHandlesForTransaction((__int64)a1, a2, 0);
    if ( v25 != -1073741608 )
      break;
    NtfsPreRequestProcessingExtend((__int64)a1, -1073741608);
    v25 = 0;
    v52 = 0;
    v27 = *((_DWORD *)ppvReadBuffer + 1);
    if ( v27 <= 10 )
    {
      if ( v27 == 10 )
      {
        TxfUndoModifySecurityFile((int)a1, 0LL, 1);
        goto LABEL_153;
      }
      v28 = v27 - 1;
      if ( !v28 )
      {
        TxfUndoCreateNewFile((int)a1, a2, 0LL, peRecordType, (__int64)&Handle, (__int64)&v58);
        goto LABEL_153;
      }
      v29 = v28 - 1;
      if ( !v29 )
        goto LABEL_128;
      v30 = v29 - 1;
      if ( !v30 )
      {
        TxfUndoDeleteFile((int)a1, a2, 0LL, (__int64)&Handle, (__int64)&v58);
        goto LABEL_153;
      }
      v31 = v30 - 1;
      if ( !v31 )
      {
        TxfRedoUndoFileRename((__int64)a1, (CLFS_LSN *)a2, 1, (__int64)ppvReadBuffer, &plsnFirst, 0LL, &Handle, &v58);
        goto LABEL_153;
      }
      v32 = v31 - 1;
      if ( !v32 )
      {
LABEL_128:
        TxfUndoAddFileName((int)a1, 0LL, peRecordType, (__int64)&Handle, (__int64)&v58);
        goto LABEL_153;
      }
      v33 = v32 - 1;
      if ( !v33 )
      {
        LODWORD(pcbReadBuffer) = 0;
        TxfCLRAndUndoWriteFile((__int64)a1, (const CLFS_LSN *)a2, (__int64)ppvReadBuffer, &plsnFirst, pcbReadBuffer);
        goto LABEL_153;
      }
      v34 = v33 - 1;
      if ( !v34 )
      {
        TxfRedoUndoFcbInfoUpdateFile((__int64)a1, (const CLFS_LSN *)a2, ppvReadBuffer, &plsnFirst);
        goto LABEL_153;
      }
      v35 = v34 - 1;
      if ( !v35 )
      {
        TxfUndoTempBitChangeFile(a1, a2);
        goto LABEL_153;
      }
      if ( v35 == 1 )
      {
        TxfTransSetAttrSizes(
          (_DWORD)a1,
          a2,
          (_DWORD)ppvReadBuffer,
          *((_QWORD *)ppvReadBuffer + 15),
          *((_QWORD *)ppvReadBuffer + 14),
          (__int64)&plsnFirst,
          1);
        goto LABEL_153;
      }
LABEL_139:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, 3225321LL);
      v25 = -1072103376;
      v52 = -1072103376;
      goto LABEL_153;
    }
    v36 = v27 - 11;
    if ( !v36 )
    {
      TxfUndoAddTxfFileId((__int64)a1, a2, (__int64)ppvReadBuffer, &plsnFirst, 0LL, (__int64)&Handle);
      goto LABEL_153;
    }
    v37 = v36 - 2;
    if ( v37 )
    {
      v38 = v37 - 1;
      if ( !v38 )
      {
        LOBYTE(v26) = 1;
        TxfUndoCreateBackupFile((_DWORD)a1, a2, (_DWORD)ppvReadBuffer, v26, (__int64)&Handle);
        goto LABEL_153;
      }
      v39 = v38 - 1;
      if ( !v39 )
      {
        TxfUndoMoveAttr((int)a1, 0LL, 1);
        goto LABEL_153;
      }
      v40 = v39 - 2;
      if ( !v40 )
      {
        TxfUndoCreateAttr(a1, &plsnFirst, 0LL);
        goto LABEL_153;
      }
      v41 = v40 - 1;
      if ( !v41 )
      {
        TxfUndoRenameStream((int)a1, 0LL, 1);
        goto LABEL_153;
      }
      v42 = v41 - 1;
      if ( v42 && v42 != 5 )
        goto LABEL_139;
    }
    else if ( !ClfsLsnGreater((const CLFS_LSN *)ppvReadBuffer + 10, (const CLFS_LSN *)(a2 + 48)) )
    {
      v43 = (CLFS_LSN *)ExAllocateFromNPagedLookasideList(&TxfTransCancelListLookasideList);
      v44.ullOffset = a2 + 88;
      if ( *(_QWORD *)v44.ullOffset == v44.ullOffset )
        *(CLFS_LSN *)(a2 + 72) = plsnFirst;
      v45 = *(_QWORD *)v44.ullOffset;
      if ( *(_QWORD *)(*(_QWORD *)v44.ullOffset + 8LL) != v44.ullOffset )
        __fastfail(3u);
      v43->ullOffset = v45;
      v43[1] = v44;
      *(_QWORD *)(v45 + 8) = v43;
      *(_QWORD *)v44.ullOffset = v43;
      v43[3] = plsnFirst;
      v43[2] = *(CLFS_LSN *)((char *)ppvReadBuffer + 80);
    }
LABEL_153:
    NtfsCleanupIrpContext((__int64)a1, 0);
  }
  _InterlockedAnd(v66, 0xFFFFFFEF);
  a1[1].LowPart &= ~0x100u;
  appended = v52;
  if ( v52 < 0 && TxfRmInForcedRecovery(v6) )
  {
    appended = TxfHandleRecoveryError((__int64)a1, v6, 0x4000u, v52, (__int64)ppvReadBuffer);
    v52 = appended;
  }
  v46 = *(_QWORD *)(v69 + 336);
  if ( appended < 0 )
  {
    if ( v46 )
      TxfMarkTempTxLockAsDoomed(*(_QWORD *)(v69 + 336));
    v47 = *(_QWORD *)(a2 + 344);
    if ( v47 )
      TxfMarkTempTxLockAsDoomed(v47);
    if ( (a1[53].HighPart & 0x40) != 0 )
    {
      *(CLFS_LSN *)(a2 + 48) = v5;
      TxfSetupForDeferredAbortPriv(a2, appended, "TxfTransDoNextUndo", "txftrans.c", 14212);
    }
    else
    {
      TxfHardErrorFcn((__int64)a1, v6, appended, 0x313788u);
    }
    v19 = v52;
    if ( NtfsStatusDebugFlags
      && (unsigned int)v52 < 0xFFFFFFED
      && v52 != -1073741802
      && (unsigned int)(v52 + 2147483643) > 1
      && v52 != -1073741608 )
    {
      v20 = 3225487LL;
LABEL_43:
      NtfsStatusTraceAndDebugInternal(0LL, v19, v20);
    }
    return v19;
  }
  if ( v46 )
    TxfReleaseTempTxLock((PVOID *)(v69 + 336));
  if ( *(_QWORD *)(a2 + 344) )
    TxfReleaseTempTxLock((PVOID *)(a2 + 344));
  if ( (a1[53].QuadPart & 0x4000000000LL) != 0 && (*(_DWORD *)(a2 + 16) & 0x1000) == 0 )
  {
    TxfGetRequiredAbortReservation((__int64)ppvReadBuffer, &v61);
    if ( v61 )
      TxfReleaseSpaceForAbortPriv(v6, a2, v61);
  }
LABEL_178:
  *(_QWORD *)(a2 + 296) = CLFS_LSN_NULL_EXT;
  ProcessSavepointListForCurrentLogRec((const CLFS_LSN *)a2);
  return (unsigned int)appended;
}
