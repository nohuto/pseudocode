/*
 * XREFs of TxfTransWriteLogArray @ 0x1C0164000
 * Callers:
 *     TxfProcessCancelList @ 0x1C0008320 (TxfProcessCancelList.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x1C002A7B0 (TxfLogCurrentAttrSizesUndo.c)
 *     TxfLogFcbInfoRecord @ 0x1C002A978 (TxfLogFcbInfoRecord.c)
 *     TxfWriteTxfUsnLogRecord @ 0x1C002C5EC (TxfWriteTxfUsnLogRecord.c)
 *     NtfsSetBasicInfo @ 0x1C01514A0 (NtfsSetBasicInfo.c)
 *     TxfAddLinkForRename @ 0x1C0162798 (TxfAddLinkForRename.c)
 *     TxfWriteAddTxfFileIdLogRecord @ 0x1C0163E80 (TxfWriteAddTxfFileIdLogRecord.c)
 *     TxfLogModifySecurityRecord @ 0x1C0164D04 (TxfLogModifySecurityRecord.c)
 *     TxfTransMgrPrepareCommit @ 0x1C016C93C (TxfTransMgrPrepareCommit.c)
 *     TxfDeleteFile @ 0x1C01766E8 (TxfDeleteFile.c)
 *     TxfNewFileCreate @ 0x1C017B9DC (TxfNewFileCreate.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C01A3614 (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfAddHardLink @ 0x1C02580B4 (TxfAddHardLink.c)
 *     TxfLogRedoZeroData @ 0x1C025B5F4 (TxfLogRedoZeroData.c)
 *     TxfSetAttrSize @ 0x1C025D69C (TxfSetAttrSize.c)
 *     TxfSetShortNameInfo @ 0x1C025DD20 (TxfSetShortNameInfo.c)
 *     TxfWriteAttributeLogRecord @ 0x1C025F238 (TxfWriteAttributeLogRecord.c)
 *     TxfWriteBackupFileLogRecord @ 0x1C025F408 (TxfWriteBackupFileLogRecord.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C025F5A4 (TxfWriteMoveAttrLogRecord.c)
 *     TxfDoWriteFileLogging @ 0x1C026574C (TxfDoWriteFileLogging.c)
 *     TxfSatisfyFlushForTopsRange @ 0x1C0268A0C (TxfSatisfyFlushForTopsRange.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C0269648 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C0269EFC (TxfCLRAndUndoWriteFile.c)
 *     TxfDoSetShortNameWork @ 0x1C026D1E8 (TxfDoSetShortNameWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0274B80 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C02755E4 (TxfRedoUndoFileRename.c)
 *     TxfTransMgrAbort @ 0x1C027A83C (TxfTransMgrAbort.c)
 *     TxfTransSetAttrSizes @ 0x1C027B13C (TxfTransSetAttrSizes.c)
 *     TxfTransSwitchLoggingMode @ 0x1C027C2F8 (TxfTransSwitchLoggingMode.c)
 *     TxfUndoCreateAttr @ 0x1C027C9B0 (TxfUndoCreateAttr.c)
 *     TxfUndoRenameStream @ 0x1C027F838 (TxfUndoRenameStream.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001CE0 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0008B64 (ExFreeToNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000A188 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfGetRequiredAbortReservation @ 0x1C002AB18 (TxfGetRequiredAbortReservation.c)
 *     TxfReleaseSpaceForAbortPriv @ 0x1C002C380 (TxfReleaseSpaceForAbortPriv.c)
 *     TxfReserveSpaceForAbortPriv @ 0x1C002DBFC (TxfReserveSpaceForAbortPriv.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C002E9BC (TxfQueueDelayedRmWorkItem.c)
 *     TxfUpdateHighestFlushedLsn @ 0x1C0030C7C (TxfUpdateHighestFlushedLsn.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044D60 (McTemplateK0pq_EtwWriteTransfer.c)
 *     TxfHardErrorFcn @ 0x1C0055EB8 (TxfHardErrorFcn.c)
 *     WPP_SF_sDq_guid_q_guid_ @ 0x1C005DCCC (WPP_SF_sDq_guid_q_guid_.c)
 *     LfsQueryLastLsn @ 0x1C0107CF0 (LfsQueryLastLsn.c)
 *     NtfsAddStructToRollbackList @ 0x1C0121950 (NtfsAddStructToRollbackList.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C019EC50 (TxfSearchAddTxfFcbCleanupList.c)
 */

CLFS_LSN __fastcall TxfTransWriteLogArray(
        LONGLONG a1,
        CLFS_WRITE_ENTRY *a2,
        ULONG a3,
        ULONG a4,
        __int64 a5,
        int a6,
        int a7,
        unsigned int a8,
        NTSTATUS *a9)
{
  char v11; // bl
  __int64 v12; // rdi
  __int64 Buffer; // r15
  unsigned int v14; // ecx
  ULONG v15; // edx
  LARGE_INTEGER *v16; // r10
  __int64 v17; // rdx
  __int16 v18; // dx
  int v19; // r8d
  int v20; // r9d
  int v21; // r9d
  ULONG cReserveRecords; // r12d
  int v23; // ecx
  int v24; // r9d
  int v25; // r11d
  __int64 v26; // rbx
  char v27; // r13
  PIRP TopLevelIrp; // rbx
  __int16 v29; // ax
  NTSTATUS appended; // ebx
  volatile signed __int64 *v31; // rbx
  signed __int64 v32; // rdx
  unsigned int v33; // ecx
  __int64 v34; // rax
  CLFS_LSN v35; // rax
  __int16 v36; // cx
  __int16 v37; // ax
  char v38; // dl
  _OWORD *v39; // rcx
  NTSTATUS *v40; // r15
  PSLIST_ENTRY v41; // rax
  ULONG v42; // r12d
  _QWORD *v43; // rax
  _QWORD *v44; // rcx
  __int64 v45; // rdx
  ULONG v46; // edx
  NTSTATUS v47; // eax
  BOOLEAN v48; // al
  __int64 v49; // rax
  __int64 v50; // rcx
  int v51; // r8d
  unsigned int v52; // r9d
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rbx
  _OWORD *ActivityIdThread; // rax
  __int64 v58; // rcx
  char v59; // [rsp+50h] [rbp-E8h]
  char v60; // [rsp+51h] [rbp-E7h]
  char v61; // [rsp+52h] [rbp-E6h]
  char v62; // [rsp+53h] [rbp-E5h]
  char v63; // [rsp+54h] [rbp-E4h]
  char v64; // [rsp+55h] [rbp-E3h]
  unsigned __int32 Status; // [rsp+58h] [rbp-E0h]
  CLFS_LSN plsn1; // [rsp+70h] [rbp-C8h] BYREF
  PVOID Entry; // [rsp+78h] [rbp-C0h]
  ULONG cWriteEntries; // [rsp+80h] [rbp-B8h]
  int v70; // [rsp+84h] [rbp-B4h]
  __int64 v71[2]; // [rsp+88h] [rbp-B0h] BYREF
  int v72; // [rsp+98h] [rbp-A0h]
  PIRP v73; // [rsp+A0h] [rbp-98h]
  LONGLONG v74; // [rsp+A8h] [rbp-90h] BYREF
  LONGLONG pcbAlignReservation[2]; // [rsp+B0h] [rbp-88h] BYREF
  PCLFS_WRITE_ENTRY rgWriteEntries; // [rsp+C0h] [rbp-78h]
  LONGLONG rgcbReservation[2]; // [rsp+C8h] [rbp-70h] BYREF
  __int128 v78; // [rsp+D8h] [rbp-60h]
  __int64 v79; // [rsp+E8h] [rbp-50h]

  cWriteEntries = a3;
  rgWriteEntries = a2;
  pcbAlignReservation[1] = a1;
  Entry = 0LL;
  plsn1.ullOffset = CLFS_LSN_NULL_EXT;
  v11 = 0;
  v59 = 0;
  v60 = 0;
  v73 = 0LL;
  v12 = *(_QWORD *)(a1 + 208);
  v71[1] = v12;
  v63 = 0;
  v64 = 0;
  *(_OWORD *)rgcbReservation = 0LL;
  v78 = 0LL;
  v79 = 0LL;
  v70 = -1;
  v74 = 0LL;
  pcbAlignReservation[0] = 0LL;
  v71[0] = 0LL;
  v62 = 0;
  Buffer = (__int64)a2->Buffer;
  if ( a9 )
    *a9 = 0;
  while ( 1 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x4000000) == 0 && ClfsLsnNull((const CLFS_LSN *)(a1 + 32)) )
    {
      KeWaitForSingleObject(*(PVOID *)(v12 + 184), Executive, 0, 0, 0LL);
      v11 = 1;
      v59 = 1;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
    v61 = 1;
    if ( (*(_DWORD *)(a1 + 16) & 0x4000000) != 0 || !ClfsLsnNull((const CLFS_LSN *)(a1 + 32)) )
      break;
    if ( v11 )
      goto LABEL_10;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  }
  if ( v11 )
  {
    KeReleaseMutex(*(PRKMUTEX *)(v12 + 184), 0);
    v59 = 0;
  }
LABEL_10:
  *(_QWORD *)(Buffer + 24) = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(v12 + 16) + 232LL));
  *(_OWORD *)(Buffer + 32) = *(_OWORD *)(a1 + 256);
  *(_DWORD *)(Buffer + 64) = a2->ByteLength;
  v14 = 1;
  v72 = 1;
  v15 = cWriteEntries;
  while ( v14 < v15 )
  {
    *(_DWORD *)(Buffer + 64) += a2[v14++].ByteLength;
    v72 = v14;
  }
  v16 = 0LL;
  *(_WORD *)(Buffer + 72) = (8 * (*(_DWORD *)(a1 + 16) & 1)) | ((*(_DWORD *)(a1 + 16) & 0x9000000) != 0) | HIBYTE(*(_DWORD *)(a1 + 16)) & 6 | (*(_DWORD *)(a1 + 16) >> 14) & 0x10;
  *(_QWORD *)(Buffer + 48) = *(_QWORD *)(a1 + 72);
  *(_QWORD *)(Buffer + 56) = MEMORY[0xFFFFF78000000014];
  *(_WORD *)(Buffer + 74) &= 8u;
  v17 = *(_QWORD *)(a1 + 320);
  if ( v17 != a1 + 320 )
  {
    v48 = ClfsLsnGreater((const CLFS_LSN *)(a1 + 48), (const CLFS_LSN *)(v17 - 24));
    v16 = 0LL;
    if ( !v48 && (*(_BYTE *)Buffer & 2) != 0 )
      *(_WORD *)(Buffer + 74) |= 1u;
  }
  v18 = *(_WORD *)Buffer;
  v19 = *(_DWORD *)(a1 + 16);
  LOBYTE(v20) = v19;
  if ( (*(_WORD *)Buffer & 1) != 0 && (v19 & 0x800) != 0 && (v19 & 8) == 0 )
  {
    *(_WORD *)(Buffer + 74) |= 2u;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 16), 0xFFFFF7FF);
    v18 = *(_WORD *)Buffer;
    v20 = *(_DWORD *)(a1 + 16);
  }
  if ( (v18 & 0x40) != 0 && (v20 & 8) != 0 )
    *(_WORD *)(Buffer + 74) |= 4u;
  v21 = a6;
  if ( a6 || a7 )
  {
    Entry = ExAllocateFromNPagedLookasideList(&TxfCancelLsnLookasideList);
    v21 = a6;
    v16 = 0LL;
  }
  if ( a8 )
  {
    rgcbReservation[0] = a8;
    v70 = 0;
    cReserveRecords = 1;
    *(_DWORD *)(Buffer + 68) = a8;
  }
  else
  {
    *(_DWORD *)(Buffer + 68) = 0;
    cReserveRecords = 0;
  }
  v23 = *(_DWORD *)(a1 + 16);
  if ( (v23 & 0x4000040) == 0 )
  {
    rgcbReservation[cReserveRecords] = 96LL;
    v42 = cReserveRecords + 1;
    rgcbReservation[v42] = 96LL;
    cReserveRecords = v42 + 1;
  }
  if ( *(_DWORD *)(v12 + 504) < 2u && (v23 & 0x20) == 0 && (a4 & 4) == 0 )
  {
    v63 = 1;
    rgcbReservation[cReserveRecords++] = 112LL;
  }
  if ( v21 )
    rgcbReservation[cReserveRecords++] = 88LL;
  if ( (*(_BYTE *)Buffer & 2) != 0 )
  {
    TxfGetRequiredAbortReservation(Buffer, v71);
    v26 = v71[0];
    if ( v71[0] )
    {
      if ( v24 )
      {
        v41 = NtfsAddStructToRollbackList(a5, 1829, (_SLIST_ENTRY *)a1, v25);
        v41[2].Next = (_SLIST_ENTRY *)((char *)v41[2].Next + v26);
        HIDWORD(v41->Next) |= 1u;
        TxfReserveSpaceForAbortPriv(a5, *(_QWORD *)(a1 + 208), a1, v26);
      }
      else
      {
        TxfReserveSpaceForAbortPriv(a5, v12, a1, v71[0]);
        v62 = 1;
      }
      v16 = 0LL;
    }
  }
  v27 = (char)v16;
  if ( a5 || (v29 = *(_WORD *)Buffer, (*(_WORD *)Buffer & 0xC) != 0) || (v29 & 0x10) != 0 )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    v73 = TopLevelIrp;
    IoWithinStackLimits((ULONG_PTR)TopLevelIrp, 0x28uLL);
    *(_DWORD *)(*((_QWORD *)TopLevelIrp + 4) + 428LL) |= 0x80u;
    v27 = 1;
    v29 = *(_WORD *)Buffer;
    v16 = 0LL;
  }
  if ( (v29 & 0xC) != 0 || (v29 & 0x10) != 0 )
  {
    KeWaitForSingleObject(*(PVOID *)(v12 + 544), Executive, 0, 0, v16);
    v60 = 1;
    *(_QWORD *)(Buffer + 80) = *(_QWORD *)(v12 + 536);
  }
  if ( a5 )
  {
    NtfsPurgeFileRecordCache(a5);
    *(_DWORD *)(a5 + 4) |= 0x200u;
  }
  appended = ClfsReserveAndAppendLog(
               *(PVOID *)(v12 + 512),
               rgWriteEntries,
               cWriteEntries,
               (PCLFS_LSN)(a1 + 48),
               (PCLFS_LSN)(a1 + 40),
               cReserveRecords,
               rgcbReservation,
               a4,
               &plsn1);
  Status = appended;
  if ( a5 )
    *(_DWORD *)(a5 + 4) &= ~0x200u;
  if ( appended < 0
    && (a4 & 4) != 0
    && ((*(_WORD *)Buffer & 0x10) != 0 && (*(_BYTE *)(a1 + 16) & 1) != 0
     || appended != -1073741670 && appended != -1073741801) )
  {
    TxfHardErrorFcn(a5, v12, appended, 0x313014u);
  }
  if ( v60 )
    KeReleaseMutex(*(PRKMUTEX *)(v12 + 544), 0);
  if ( v27 )
    *(_DWORD *)(*((_QWORD *)v73 + 4) + 428LL) &= ~0x80u;
  if ( appended >= 0 )
  {
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v12 + 472));
    v31 = (volatile signed __int64 *)(v12 + 464);
    if ( ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(v12 + 464)) )
    {
      do
        v32 = _InterlockedCompareExchange64(v31, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
      while ( v32 != _InterlockedCompareExchange64(v31, plsn1.ullOffset, v32) );
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v12 + 472));
    v33 = *(_DWORD *)(v12 + 484) + 1;
    *(_DWORD *)(v12 + 484) = v33;
    if ( v33 == 7000 * (v33 / 0x1B58) && (*(_DWORD *)(v12 + 136) & 0x10) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v12 + 136), 0x10u);
      TxfQueueDelayedRmWorkItem(v12);
    }
    if ( (a4 & 2) != 0 )
      TxfUpdateHighestFlushedLsn(v12, &plsn1);
    if ( v63 )
      _InterlockedAdd((volatile signed __int32 *)(v12 + 504), 1u);
    v34 = v70;
    if ( v70 >= 0 )
    {
      ++*(_DWORD *)(a1 + 288);
      *(_QWORD *)(a1 + 280) += rgcbReservation[v34];
      *(_QWORD *)(a1 + 272) += a8;
    }
    v62 = 0;
    if ( (*(_BYTE *)Buffer & 0x40) != 0 && (*(_DWORD *)(a1 + 16) & 0x20) == 0 )
    {
      v74 = *(unsigned int *)(Buffer + 64);
      if ( a5 )
      {
        NtfsPurgeFileRecordCache(a5);
        *(_DWORD *)(a5 + 4) |= 0x200u;
      }
      v47 = ClfsAlignReservedLog(*(PVOID *)(v12 + 512), 1u, &v74, pcbAlignReservation);
      appended = v47;
      Status = v47;
      if ( a5 )
        *(_DWORD *)(a5 + 4) &= ~0x200u;
      if ( v47 < 0 )
      {
        if ( v47 == -1073741670 || v47 == -1073741801 )
          goto LABEL_72;
        v52 = 3223802;
        goto LABEL_126;
      }
      *(_QWORD *)(a1 + 272) -= *(unsigned int *)(Buffer + 64);
      *(_QWORD *)(a1 + 280) -= pcbAlignReservation[0];
      --*(_DWORD *)(a1 + 288);
    }
    v35 = plsn1;
    *(CLFS_LSN *)(a1 + 40) = plsn1;
    v36 = *(_WORD *)Buffer;
    if ( (*(_WORD *)Buffer & 2) != 0 )
    {
      if ( *(_DWORD *)(Buffer + 4) == 13 )
      {
        *(CLFS_LSN *)(a1 + 72) = v35;
        v36 = *(_WORD *)Buffer;
      }
      if ( (v36 & 2) != 0 )
      {
        *(CLFS_LSN *)(a1 + 48) = v35;
        v36 = *(_WORD *)Buffer;
      }
    }
    if ( (v36 & 1) != 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x400000u);
    if ( (*(_DWORD *)(a1 + 16) & 0x4000000) == 0 && ClfsLsnNull((const CLFS_LSN *)(a1 + 32)) )
    {
      *(CLFS_LSN *)(a1 + 32) = plsn1;
      v43 = (_QWORD *)(a1 + 120);
      v44 = (_QWORD *)(v12 + 168);
      v45 = *(_QWORD *)(v12 + 168);
      if ( *(_QWORD *)(v45 + 8) != v12 + 168 )
        __fastfail(3u);
      *v43 = v45;
      *(_QWORD *)(a1 + 128) = v44;
      *(_QWORD *)(v45 + 8) = v43;
      *v44 = v43;
      _InterlockedAdd((volatile signed __int32 *)(v12 + 236), 1u);
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x40u);
    v37 = *(_WORD *)Buffer;
    if ( (*(_WORD *)Buffer & 0x10) != 0 && (v46 = *(_DWORD *)(a1 + 288)) != 0 )
    {
      *(_QWORD *)(a1 + 280) = -*(_QWORD *)(a1 + 280);
      if ( a5 )
      {
        NtfsPurgeFileRecordCache(a5);
        *(_DWORD *)(a5 + 4) |= 0x200u;
        v46 = *(_DWORD *)(a1 + 288);
      }
      v47 = ClfsFreeReservedLog(*(PVOID *)(v12 + 512), v46, (PLONGLONG)(a1 + 280));
      appended = v47;
      Status = v47;
      if ( a5 )
        *(_DWORD *)(a5 + 4) &= ~0x200u;
      if ( v47 < 0 )
      {
        v52 = 3223913;
LABEL_126:
        v51 = v47;
LABEL_127:
        TxfHardErrorFcn(a5, v12, v51, v52);
LABEL_72:
        v40 = a9;
        goto LABEL_148;
      }
      *(_DWORD *)(a1 + 288) = 0;
      *(_QWORD *)(a1 + 280) = 0LL;
      *(_QWORD *)(a1 + 272) = 0LL;
      v37 = *(_WORD *)Buffer;
    }
    else
    {
      appended = Status;
    }
    if ( (v37 & 0x40) != 0 )
      *(CLFS_LSN *)(a1 + 296) = plsn1;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
    v61 = 0;
    if ( v59 )
    {
      KeReleaseMutex(*(PRKMUTEX *)(v12 + 184), 0);
      v59 = 0;
    }
    if ( a6 || a7 )
    {
      v38 = (a6 != 0 ? 2 : 0) | 1;
      if ( !a7 )
        v38 = a6 != 0 ? 2 : 0;
      v39 = Entry;
      *(_OWORD *)Entry = 0LL;
      v39[1] = 0LL;
      *(CLFS_LSN *)v39 = plsn1;
      *((_QWORD *)v39 + 1) = a1;
      *((_WORD *)v39 + 14) = *(_WORD *)Buffer;
      *((_DWORD *)v39 + 6) = *(_DWORD *)(Buffer + 4);
      *((_BYTE *)v39 + 30) = v38;
      *((_QWORD *)v39 + 2) = *(_QWORD *)(a5 + 408);
      *(_QWORD *)(a5 + 408) = v39;
      if ( (v38 & 1) != 0 )
        *(_DWORD *)(a5 + 428) |= 0x400u;
      Entry = 0LL;
    }
    goto LABEL_72;
  }
  if ( appended != -1072037859 )
  {
    v51 = -1072037845;
    if ( appended != -1072037845 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a5 || (*(_DWORD *)(a5 + 12) & 0x100000) == 0) )
      {
        WPP_SF_sDq_guid_q_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x13u,
          (__int64)WPP_GLOBAL_Control,
          "TxfTransWriteLogArray",
          appended,
          v12,
          v12 + 672,
          a1,
          a1 + 256);
      }
      goto LABEL_72;
    }
    v52 = 3223630;
    goto LABEL_127;
  }
  if ( (a4 & 4) != 0 )
  {
    TxfHardErrorFcn(a5, v12, -1072037859, 0x31303Fu);
    appended = -1072103419;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, 3223622LL);
    Status = -1072103419;
    goto LABEL_72;
  }
  v64 = 1;
  v40 = a9;
  if ( a9 )
  {
    appended = -30;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967266LL, 3223675LL);
  }
  else
  {
    if ( a5 && _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a1 + 208) + 132LL), 4, 4) == 2 )
    {
      v49 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a5 + 136), 0, 5, 0, 1);
      *(_DWORD *)(v49 + 16) |= 0x200u;
      *(_DWORD *)(*(_QWORD *)(a5 + 136) + 428LL) |= 0x20u;
      v50 = *(_QWORD *)(a1 + 208);
      *(_QWORD *)(v49 + 32) = v50;
      _InterlockedAdd((volatile signed __int32 *)(v50 + 64), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v49 + 32) + 48LL), 1u);
    }
    appended = -1073741608;
  }
  Status = appended;
LABEL_148:
  if ( Entry )
    ExFreeToNPagedLookasideList(&TxfCancelLsnLookasideList, Entry);
  if ( v61 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  if ( v59 )
    KeReleaseMutex(*(PRKMUTEX *)(v12 + 184), 0);
  if ( v62 )
    TxfReleaseSpaceForAbortPriv(v12, a1, v71[0]);
  if ( !v64 )
  {
LABEL_157:
    if ( appended >= 0 )
      return plsn1;
    goto LABEL_161;
  }
  if ( (*(_DWORD *)(v12 + 128) & 2) == 0 )
  {
    KeWaitForSingleObject(*(PVOID *)(v12 + 184), Executive, 0, 0, 0LL);
    if ( !*(_BYTE *)(v12 + 480) )
    {
      KeResetEvent((PRKEVENT)(*(_QWORD *)(v12 + 24) + 448LL));
      *(_BYTE *)(v12 + 480) = 1;
      _InterlockedOr((volatile signed __int32 *)(v12 + 136), 8u);
      _m_prefetchw((const void *)(v12 + 136));
      v55 = *(_DWORD *)(v12 + 136) | 1u;
      if ( (_InterlockedOr((volatile signed __int32 *)(v12 + 136), 1u) & 1) == 0 )
      {
        v56 = *(_QWORD *)(v12 + 24);
        ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v55, v54);
        if ( ActivityIdThread )
        {
          v58 = v56 + 1160;
          *(_OWORD *)(v56 + 1160) = *ActivityIdThread;
        }
        else
        {
          v58 = 0LL;
        }
        *(_QWORD *)(v56 + 1152) = v58;
        if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
          McTemplateK0pq_EtwWriteTransfer(v58, &WORKITEM_QUEUE, *(const GUID **)(*(_QWORD *)(v12 + 24) + 1152LL));
        _InterlockedAdd((volatile signed __int32 *)(v12 + 64), 1u);
        _InterlockedAdd((volatile signed __int32 *)(v12 + 56), 1u);
        ExQueueWorkItem((PWORK_QUEUE_ITEM)(*(_QWORD *)(v12 + 24) + 1120LL), CriticalWorkQueue);
      }
      appended = Status;
    }
    KeReleaseMutex(*(PRKMUTEX *)(v12 + 184), 0);
    goto LABEL_157;
  }
  appended = -1072037859;
  Status = -1072037859;
LABEL_161:
  if ( !v40 )
  {
    if ( NtfsStatusDebugFlags
      && Status < 0xFFFFFFED
      && Status != -1073741802
      && Status + 2147483643 > 1
      && Status != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a5, Status, 3224168LL);
    }
    ExRaiseStatus(Status);
  }
  *v40 = appended;
  return plsn1;
}
