/*
 * XREFs of TxfTransWriteLogArray @ 0x1C014F004
 * Callers:
 *     TxfProcessCancelList @ 0x1C001B110 (TxfProcessCancelList.c)
 *     TxfWriteTxfUsnLogRecord @ 0x1C0027820 (TxfWriteTxfUsnLogRecord.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x1C002AB40 (TxfLogCurrentAttrSizesUndo.c)
 *     TxfLogFcbInfoRecord @ 0x1C002AD10 (TxfLogFcbInfoRecord.c)
 *     NtfsSetBasicInfo @ 0x1C0125444 (NtfsSetBasicInfo.c)
 *     TxfTransMgrPrepareCommit @ 0x1C0139A08 (TxfTransMgrPrepareCommit.c)
 *     TxfDeleteFile @ 0x1C0145CBC (TxfDeleteFile.c)
 *     TxfNewFileCreate @ 0x1C014B0BC (TxfNewFileCreate.c)
 *     TxfWriteAddTxfFileIdLogRecord @ 0x1C014EE8C (TxfWriteAddTxfFileIdLogRecord.c)
 *     TxfLogModifySecurityRecord @ 0x1C014FD20 (TxfLogModifySecurityRecord.c)
 *     TxfAddLinkForRename @ 0x1C01508D0 (TxfAddLinkForRename.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C01768B8 (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfAddHardLink @ 0x1C0221654 (TxfAddHardLink.c)
 *     TxfLogRedoZeroData @ 0x1C0224A44 (TxfLogRedoZeroData.c)
 *     TxfSetAttrSize @ 0x1C022696C (TxfSetAttrSize.c)
 *     TxfSetShortNameInfo @ 0x1C0226FC8 (TxfSetShortNameInfo.c)
 *     TxfWriteAttributeLogRecord @ 0x1C022806C (TxfWriteAttributeLogRecord.c)
 *     TxfWriteBackupFileLogRecord @ 0x1C0228274 (TxfWriteBackupFileLogRecord.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C0228410 (TxfWriteMoveAttrLogRecord.c)
 *     TxfDoWriteFileLogging @ 0x1C022E63C (TxfDoWriteFileLogging.c)
 *     TxfSatisfyFlushForTopsRange @ 0x1C0231798 (TxfSatisfyFlushForTopsRange.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C02323AC (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C0232C3C (TxfCLRAndUndoWriteFile.c)
 *     TxfDoSetShortNameWork @ 0x1C0235FAC (TxfDoSetShortNameWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C023D98C (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C023E3EC (TxfRedoUndoFileRename.c)
 *     TxfTransMgrAbort @ 0x1C0243534 (TxfTransMgrAbort.c)
 *     TxfTransSetAttrSizes @ 0x1C0243DFC (TxfTransSetAttrSizes.c)
 *     TxfTransSwitchLoggingMode @ 0x1C0244E5C (TxfTransSwitchLoggingMode.c)
 *     TxfUndoCreateAttr @ 0x1C02454A4 (TxfUndoCreateAttr.c)
 *     TxfUndoRenameStream @ 0x1C0248320 (TxfUndoRenameStream.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000F5BC (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     TxfReleaseSpaceForAbortPriv @ 0x1C0028698 (TxfReleaseSpaceForAbortPriv.c)
 *     TxfReserveSpaceForAbortPriv @ 0x1C002A374 (TxfReserveSpaceForAbortPriv.c)
 *     TxfGetRequiredAbortReservation @ 0x1C002AEAC (TxfGetRequiredAbortReservation.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C002C874 (TxfQueueDelayedRmWorkItem.c)
 *     TxfUpdateHighestFlushedLsn @ 0x1C002D14C (TxfUpdateHighestFlushedLsn.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     McTemplateK0pq @ 0x1C0040700 (McTemplateK0pq.c)
 *     TxfHardErrorFcn @ 0x1C00510EC (TxfHardErrorFcn.c)
 *     WPP_SF_sDq_guid_q_guid_ @ 0x1C0058BC0 (WPP_SF_sDq_guid_q_guid_.c)
 *     LfsQueryLastLsn @ 0x1C00D70E0 (LfsQueryLastLsn.c)
 *     NtfsAddStructToRollbackList @ 0x1C00F9170 (NtfsAddStructToRollbackList.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C0171320 (TxfSearchAddTxfFcbCleanupList.c)
 */

CLFS_LSN __fastcall TxfTransWriteLogArray(
        __int64 a1,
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
  __int64 v12; // r14
  __int64 Buffer; // r12
  unsigned int v14; // ecx
  ULONG v15; // edx
  LARGE_INTEGER *v16; // r11
  __int64 v17; // rdx
  __int16 v18; // dx
  int v19; // r8d
  int v20; // r9d
  int v21; // r9d
  ULONG cReserveRecords; // edi
  int v23; // ecx
  int v24; // r9d
  int v25; // r10d
  __int64 v26; // rbx
  PIRP TopLevelIrp; // rbx
  __int16 v28; // ax
  NTSTATUS appended; // esi
  volatile signed __int64 *v30; // rbx
  signed __int64 v31; // rdx
  unsigned int v32; // ecx
  __int64 v33; // rax
  CLFS_LSN v34; // rax
  __int16 v35; // cx
  __int16 v36; // ax
  char v37; // di
  _QWORD *v38; // rbx
  NTSTATUS *v39; // rdi
  PSLIST_ENTRY v40; // rax
  ULONG v41; // edi
  _QWORD *v42; // rax
  _QWORD *v43; // rcx
  __int64 v44; // rdx
  ULONG v45; // edx
  BOOLEAN v46; // al
  __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // r8
  int v50; // r8d
  unsigned int v51; // r9d
  NTSTATUS v52; // eax
  __int64 v54; // rcx
  __int64 v55; // rbx
  _OWORD *ActivityIdThread; // rax
  __int64 v57; // r9
  __int64 v58; // rcx
  PCLFS_LSN plsnPrevious; // [rsp+20h] [rbp-108h]
  char v60; // [rsp+50h] [rbp-D8h]
  char v61; // [rsp+51h] [rbp-D7h]
  char v62; // [rsp+52h] [rbp-D6h]
  char v63; // [rsp+53h] [rbp-D5h]
  char v64; // [rsp+54h] [rbp-D4h]
  char v65; // [rsp+55h] [rbp-D3h]
  char v66; // [rsp+56h] [rbp-D2h]
  unsigned __int32 Status; // [rsp+58h] [rbp-D0h]
  CLFS_LSN plsn1; // [rsp+70h] [rbp-B8h] BYREF
  PVOID Entry; // [rsp+78h] [rbp-B0h]
  ULONG cWriteEntries; // [rsp+80h] [rbp-A8h]
  int v72; // [rsp+84h] [rbp-A4h]
  __int64 v73[2]; // [rsp+88h] [rbp-A0h] BYREF
  int v74; // [rsp+98h] [rbp-90h]
  PIRP v75; // [rsp+A0h] [rbp-88h]
  __int64 v76; // [rsp+A8h] [rbp-80h]
  LONGLONG v77; // [rsp+B0h] [rbp-78h] BYREF
  LONGLONG pcbAlignReservation; // [rsp+B8h] [rbp-70h] BYREF
  LONGLONG rgcbReservation[5]; // [rsp+C0h] [rbp-68h] BYREF

  cWriteEntries = a3;
  v76 = a1;
  Entry = 0LL;
  plsn1.ullOffset = CLFS_LSN_NULL_EXT;
  v11 = 0;
  v60 = 0;
  v61 = 0;
  v75 = 0LL;
  v12 = *(_QWORD *)(a1 + 208);
  v73[1] = v12;
  v65 = 0;
  v66 = 0;
  memset(rgcbReservation, 0, sizeof(rgcbReservation));
  v72 = -1;
  v63 = 0;
  Buffer = (__int64)a2->Buffer;
  if ( a9 )
    *a9 = 0;
  while ( 1 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x4000000) == 0 && ClfsLsnNull((const CLFS_LSN *)(a1 + 32)) )
    {
      KeWaitForSingleObject(*(PVOID *)(v12 + 184), Executive, 0, 0, 0LL);
      v11 = 1;
      v60 = 1;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
    v62 = 1;
    if ( (*(_DWORD *)(a1 + 16) & 0x4000000) != 0 || !ClfsLsnNull((const CLFS_LSN *)(a1 + 32)) )
      break;
    if ( v11 )
      goto LABEL_10;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  }
  if ( v11 )
  {
    KeReleaseMutex(*(PRKMUTEX *)(v12 + 184), 0);
    v60 = 0;
  }
LABEL_10:
  *(_QWORD *)(Buffer + 24) = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(v12 + 16) + 224LL));
  *(_OWORD *)(Buffer + 32) = *(_OWORD *)(a1 + 256);
  *(_DWORD *)(Buffer + 64) = a2->ByteLength;
  v14 = 1;
  v74 = 1;
  v15 = cWriteEntries;
  while ( v14 < v15 )
  {
    *(_DWORD *)(Buffer + 64) += a2[v14++].ByteLength;
    v74 = v14;
  }
  v16 = 0LL;
  *(_WORD *)(Buffer + 72) = (8 * (*(_DWORD *)(a1 + 16) & 1)) | ((*(_DWORD *)(a1 + 16) & 0x9000000) != 0) | HIBYTE(*(_DWORD *)(a1 + 16)) & 6 | (*(_DWORD *)(a1 + 16) >> 14) & 0x10;
  *(_QWORD *)(Buffer + 48) = *(_QWORD *)(a1 + 72);
  *(_QWORD *)(Buffer + 56) = MEMORY[0xFFFFF78000000014];
  *(_WORD *)(Buffer + 74) &= 8u;
  v17 = *(_QWORD *)(a1 + 320);
  if ( v17 != a1 + 320 )
  {
    v46 = ClfsLsnGreater((const CLFS_LSN *)(a1 + 48), (const CLFS_LSN *)(v17 - 24));
    v16 = 0LL;
    if ( !v46 && (*(_BYTE *)Buffer & 2) != 0 )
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
    v72 = 0;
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
    v41 = cReserveRecords + 1;
    rgcbReservation[v41] = 96LL;
    cReserveRecords = v41 + 1;
  }
  if ( *(_DWORD *)(v12 + 504) < 2u && (v23 & 0x20) == 0 && (a4 & 4) == 0 )
  {
    v65 = 1;
    rgcbReservation[cReserveRecords++] = 112LL;
  }
  if ( v21 )
    rgcbReservation[cReserveRecords++] = 88LL;
  if ( (*(_BYTE *)Buffer & 2) != 0 )
  {
    TxfGetRequiredAbortReservation(Buffer, v73);
    v26 = v73[0];
    if ( v73[0] )
    {
      if ( v24 )
      {
        v40 = NtfsAddStructToRollbackList(a5, 1829, (_SLIST_ENTRY *)a1, v25);
        v40[2].Next = (_SLIST_ENTRY *)((char *)v40[2].Next + v26);
        HIDWORD(v40->Next) |= 1u;
        TxfReserveSpaceForAbortPriv(a5, *(_QWORD *)(a1 + 208), a1, v26);
      }
      else
      {
        TxfReserveSpaceForAbortPriv(a5, v12, a1, v73[0]);
        v63 = 1;
      }
      v16 = 0LL;
    }
  }
  v64 = (char)v16;
  if ( a5 || (v28 = *(_WORD *)Buffer, (*(_WORD *)Buffer & 0xC) != 0) || (v28 & 0x10) != 0 )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    v75 = TopLevelIrp;
    IoWithinStackLimits((ULONG_PTR)TopLevelIrp, 0x28uLL);
    *(_DWORD *)(*((_QWORD *)TopLevelIrp + 4) + 396LL) |= 0x80u;
    v64 = 1;
    v28 = *(_WORD *)Buffer;
    v16 = 0LL;
  }
  if ( (v28 & 0xC) != 0 || (v28 & 0x10) != 0 )
  {
    KeWaitForSingleObject(*(PVOID *)(v12 + 544), Executive, 0, 0, v16);
    v61 = 1;
    *(_QWORD *)(Buffer + 80) = *(_QWORD *)(v12 + 536);
  }
  if ( a5 )
  {
    NtfsPurgeFileRecordCache(a5);
    *(_DWORD *)(a5 + 4) |= 0x200u;
  }
  appended = ClfsReserveAndAppendLog(
               *(PVOID *)(v12 + 512),
               a2,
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
    TxfHardErrorFcn(a5, v12, appended, 0x31300Au);
  }
  if ( v61 )
    KeReleaseMutex(*(PRKMUTEX *)(v12 + 544), 0);
  if ( v64 )
    *(_DWORD *)(*((_QWORD *)v75 + 4) + 396LL) &= ~0x80u;
  if ( appended >= 0 )
  {
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v12 + 472));
    v30 = (volatile signed __int64 *)(v12 + 464);
    if ( ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(v12 + 464)) )
    {
      do
        v31 = _InterlockedCompareExchange64(v30, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
      while ( v31 != _InterlockedCompareExchange64(v30, plsn1.ullOffset, v31) );
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v12 + 472));
    v32 = *(_DWORD *)(v12 + 484) + 1;
    *(_DWORD *)(v12 + 484) = v32;
    if ( !(v32 % 0x1B58) && (*(_DWORD *)(v12 + 136) & 0x10) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v12 + 136), 0x10u);
      TxfQueueDelayedRmWorkItem(v12);
    }
    if ( (a4 & 2) != 0 )
      TxfUpdateHighestFlushedLsn(v12, &plsn1);
    if ( v65 )
      _InterlockedAdd((volatile signed __int32 *)(v12 + 504), 1u);
    v33 = v72;
    if ( v72 >= 0 )
    {
      ++*(_DWORD *)(a1 + 288);
      *(_QWORD *)(a1 + 280) += rgcbReservation[v33];
      *(_QWORD *)(a1 + 272) += a8;
    }
    v63 = 0;
    if ( (*(_BYTE *)Buffer & 0x40) != 0 && (*(_DWORD *)(a1 + 16) & 0x20) == 0 )
    {
      v77 = *(unsigned int *)(Buffer + 64);
      if ( a5 )
      {
        NtfsPurgeFileRecordCache(a5);
        *(_DWORD *)(a5 + 4) |= 0x200u;
      }
      v52 = ClfsAlignReservedLog(*(PVOID *)(v12 + 512), 1u, &v77, &pcbAlignReservation);
      appended = v52;
      Status = v52;
      if ( a5 )
        *(_DWORD *)(a5 + 4) &= ~0x200u;
      if ( v52 < 0 )
      {
        if ( v52 != -1073741670 && v52 != -1073741801 )
          TxfHardErrorFcn(a5, v12, v52, 0x3130F0u);
        goto LABEL_72;
      }
      *(_QWORD *)(a1 + 272) -= *(unsigned int *)(Buffer + 64);
      *(_QWORD *)(a1 + 280) -= pcbAlignReservation;
      --*(_DWORD *)(a1 + 288);
    }
    v34 = plsn1;
    *(CLFS_LSN *)(a1 + 40) = plsn1;
    v35 = *(_WORD *)Buffer;
    if ( (*(_WORD *)Buffer & 2) != 0 )
    {
      if ( *(_DWORD *)(Buffer + 4) == 13 )
      {
        *(CLFS_LSN *)(a1 + 72) = v34;
        v35 = *(_WORD *)Buffer;
      }
      if ( (v35 & 2) != 0 )
      {
        *(CLFS_LSN *)(a1 + 48) = v34;
        v35 = *(_WORD *)Buffer;
      }
    }
    if ( (v35 & 1) != 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x400000u);
    if ( (*(_DWORD *)(a1 + 16) & 0x4000000) == 0 && ClfsLsnNull((const CLFS_LSN *)(a1 + 32)) )
    {
      *(CLFS_LSN *)(a1 + 32) = plsn1;
      v42 = (_QWORD *)(a1 + 120);
      v43 = (_QWORD *)(v12 + 168);
      v44 = *(_QWORD *)(v12 + 168);
      if ( *(_QWORD *)(v44 + 8) != v12 + 168 )
        __fastfail(3u);
      *v42 = v44;
      *(_QWORD *)(a1 + 128) = v43;
      *(_QWORD *)(v44 + 8) = v42;
      *v43 = v42;
      _InterlockedAdd((volatile signed __int32 *)(v12 + 236), 1u);
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x40u);
    v36 = *(_WORD *)Buffer;
    if ( (*(_WORD *)Buffer & 0x10) == 0 || (v45 = *(_DWORD *)(a1 + 288)) == 0 )
    {
      appended = Status;
LABEL_62:
      if ( (v36 & 0x40) != 0 )
        *(CLFS_LSN *)(a1 + 296) = plsn1;
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
      v62 = 0;
      if ( v60 )
      {
        KeReleaseMutex(*(PRKMUTEX *)(v12 + 184), 0);
        v60 = 0;
      }
      if ( a6 || a7 )
      {
        v37 = (a6 != 0 ? 2 : 0) | 1;
        if ( !a7 )
          v37 = a6 != 0 ? 2 : 0;
        v38 = Entry;
        memset(Entry, 0, 0x20uLL);
        *v38 = plsn1.ullOffset;
        v38[1] = a1;
        *((_WORD *)v38 + 14) = *(_WORD *)Buffer;
        *((_DWORD *)v38 + 6) = *(_DWORD *)(Buffer + 4);
        *((_BYTE *)v38 + 30) = v37;
        v38[2] = *(_QWORD *)(a5 + 376);
        *(_QWORD *)(a5 + 376) = v38;
        if ( (v37 & 1) != 0 )
          *(_DWORD *)(a5 + 396) |= 0x400u;
        Entry = 0LL;
      }
      goto LABEL_72;
    }
    *(_QWORD *)(a1 + 280) = -*(_QWORD *)(a1 + 280);
    if ( a5 )
    {
      NtfsPurgeFileRecordCache(a5);
      *(_DWORD *)(a5 + 4) |= 0x200u;
      v45 = *(_DWORD *)(a1 + 288);
    }
    appended = ClfsFreeReservedLog(*(PVOID *)(v12 + 512), v45, (PLONGLONG)(a1 + 280));
    Status = appended;
    if ( a5 )
      *(_DWORD *)(a5 + 4) &= ~0x200u;
    if ( appended >= 0 )
    {
      *(_DWORD *)(a1 + 288) = 0;
      *(_QWORD *)(a1 + 280) = 0LL;
      *(_QWORD *)(a1 + 272) = 0LL;
      v36 = *(_WORD *)Buffer;
      goto LABEL_62;
    }
    v51 = 3223903;
    v50 = appended;
LABEL_129:
    TxfHardErrorFcn(a5, v12, v50, v51);
LABEL_72:
    v39 = a9;
    goto LABEL_150;
  }
  if ( appended != -1072037859 )
  {
    v50 = -1072037845;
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
          (const struct _MCGEN_TRACE_CONTEXT *)"TxfTransWriteLogArray",
          appended,
          v12,
          v12 + 672,
          a1,
          a1 + 256);
      }
      goto LABEL_72;
    }
    v51 = 3223620;
    goto LABEL_129;
  }
  if ( (a4 & 4) != 0 )
  {
    TxfHardErrorFcn(a5, v12, -1072037859, 0x313035u);
    appended = -1072103419;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, 3223612LL);
    Status = -1072103419;
    goto LABEL_72;
  }
  v66 = 1;
  v39 = a9;
  if ( !a9 )
  {
    if ( a5 && _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a1 + 208) + 132LL), 4, 4) == 2 )
    {
      v47 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a5 + 104), 0, 5, 0, 1);
      *(_DWORD *)(v47 + 16) |= 0x200u;
      *(_DWORD *)(*(_QWORD *)(a5 + 104) + 396LL) |= 0x20u;
      v48 = *(_QWORD *)(a1 + 208);
      *(_QWORD *)(v47 + 32) = v48;
      _InterlockedAdd((volatile signed __int32 *)(v48 + 64), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v47 + 32) + 48LL), 1u);
    }
    appended = -1073741608;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_125;
    v49 = 3223661LL;
    goto LABEL_124;
  }
  appended = -30;
  if ( NtfsStatusDebugFlags )
  {
    v49 = 3223665LL;
LABEL_124:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)appended, v49);
  }
LABEL_125:
  Status = appended;
LABEL_150:
  if ( Entry )
    ExFreeToNPagedLookasideList(&TxfCancelLsnLookasideList, Entry);
  if ( v62 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  if ( v60 )
    KeReleaseMutex(*(PRKMUTEX *)(v12 + 184), 0);
  if ( v63 )
    TxfReleaseSpaceForAbortPriv(v12, a1, v73[0]);
  if ( !v66 )
  {
LABEL_159:
    if ( appended >= 0 )
      return plsn1;
    goto LABEL_163;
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
      v54 = *(_DWORD *)(v12 + 136) | 1u;
      if ( (_InterlockedOr((volatile signed __int32 *)(v12 + 136), 1u) & 1) == 0 )
      {
        v55 = *(_QWORD *)(v12 + 24);
        ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v54);
        v58 = 0LL;
        if ( ActivityIdThread )
        {
          v58 = v55 + 1160;
          *(_OWORD *)(v55 + 1160) = *ActivityIdThread;
        }
        *(_QWORD *)(v55 + 1152) = v58;
        if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
        {
          LODWORD(plsnPrevious) = 10;
          McTemplateK0pq(
            v58,
            &WORKITEM_QUEUE,
            *(const GUID **)(*(_QWORD *)(v12 + 24) + 1152LL),
            v57,
            (__int64)plsnPrevious);
        }
        _InterlockedAdd((volatile signed __int32 *)(v12 + 64), 1u);
        _InterlockedAdd((volatile signed __int32 *)(v12 + 56), 1u);
        ExQueueWorkItem((PWORK_QUEUE_ITEM)(*(_QWORD *)(v12 + 24) + 1120LL), CriticalWorkQueue);
      }
      appended = Status;
    }
    KeReleaseMutex(*(PRKMUTEX *)(v12 + 184), 0);
    goto LABEL_159;
  }
  appended = -1072037859;
  Status = -1072037859;
LABEL_163:
  if ( !v39 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a5, Status, 3224158LL);
    ExRaiseStatus(Status);
  }
  *v39 = appended;
  return plsn1;
}
