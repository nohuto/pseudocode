/*
 * XREFs of TxfUpdateTxfDataAttributeMembers @ 0x1C0158BB4
 * Callers:
 *     TxfResetRm @ 0x1C0054E60 (TxfResetRm.c)
 *     NtfsRemoveLink @ 0x1C00EE9B0 (NtfsRemoveLink.c)
 *     NtfsRemoveDataAttributes @ 0x1C00F4678 (NtfsRemoveDataAttributes.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsDeleteIndexEntry @ 0x1C0115360 (NtfsDeleteIndexEntry.c)
 *     NtfsOpenNewAttr @ 0x1C01165DC (NtfsOpenNewAttr.c)
 *     NtfsAddLink @ 0x1C0117F6C (NtfsAddLink.c)
 *     NtfsAddIndexEntry @ 0x1C01186C4 (NtfsAddIndexEntry.c)
 *     TxfActOnFile @ 0x1C013AD10 (TxfActOnFile.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C013CFCC (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlModifyRm @ 0x1C014059C (TxfFsctlModifyRm.c)
 *     TxfDeleteFile @ 0x1C0145CBC (TxfDeleteFile.c)
 *     TxfNewFileCreate @ 0x1C014B0BC (TxfNewFileCreate.c)
 *     TxfModifySecurity @ 0x1C014DA08 (TxfModifySecurity.c)
 *     TxfAddTxfFileIdInternal @ 0x1C014E678 (TxfAddTxfFileIdInternal.c)
 *     TxfAddLinkForRename @ 0x1C01508D0 (TxfAddLinkForRename.c)
 *     TxfInitializeTopsStream @ 0x1C0151E24 (TxfInitializeTopsStream.c)
 *     TxfTransMgrCheckpoint @ 0x1C0157FC0 (TxfTransMgrCheckpoint.c)
 *     TxfMakeRmLive @ 0x1C01590F8 (TxfMakeRmLive.c)
 *     NtfsRemoveReparsePoint @ 0x1C01CB910 (NtfsRemoveReparsePoint.c)
 *     NtfsSetShortNameInfo @ 0x1C01D6058 (NtfsSetShortNameInfo.c)
 *     NtfsDeleteReparsePoint @ 0x1C0201804 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C0203110 (NtfsSetReparsePointInternal.c)
 *     TxfAddHardLink @ 0x1C0221654 (TxfAddHardLink.c)
 *     TxfChangeReparsePoint @ 0x1C022222C (TxfChangeReparsePoint.c)
 *     TxfCreateBackupAttr @ 0x1C0222B00 (TxfCreateBackupAttr.c)
 *     TxfCreateBackupFile @ 0x1C022300C (TxfCreateBackupFile.c)
 *     TxfCreateBackupFileInternal @ 0x1C0223680 (TxfCreateBackupFileInternal.c)
 *     TxfDeleteReparsePoint @ 0x1C022393C (TxfDeleteReparsePoint.c)
 *     TxfFreezeRmForSnapshot @ 0x1C0223CAC (TxfFreezeRmForSnapshot.c)
 *     TxfSetAttrSize @ 0x1C022696C (TxfSetAttrSize.c)
 *     TxfSetShortNameInfo @ 0x1C0226FC8 (TxfSetShortNameInfo.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C0228958 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C022AC68 (TxfFsctlWriteBackupInformation.c)
 *     TxfUndoAddTxfFileId @ 0x1C022C740 (TxfUndoAddTxfFileId.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0234478 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C0235FAC (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateAttr @ 0x1C0239904 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C023A020 (TxfRedoCreateBackupFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C023B114 (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C023B244 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C023C230 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C023CB60 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C023D98C (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C023EF9C (TxfRedoUndoMoveReparsePoint.c)
 *     TxfTransSetAttrSizes @ 0x1C0243DFC (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C02454A4 (TxfUndoCreateAttr.c)
 *     TxfUndoModifySecurityFile @ 0x1C0246738 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C0246BD8 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C0248320 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00DE4A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsAddStructToRollbackList @ 0x1C00F9170 (NtfsAddStructToRollbackList.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall TxfUpdateTxfDataAttributeMembers(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        __int64 *a8,
        __int64 *a9,
        __int64 *a10,
        _QWORD *a11,
        CLFS_CONTAINER_ID *a12,
        _DWORD *a13)
{
  int v15; // r9d
  __int64 v16; // r13
  const CLFS_LSN *v17; // rdi
  char v18; // r8
  __int64 v19; // rax
  int Next_high; // ecx
  __int64 v21; // rax
  int v22; // ecx
  int v23; // edi
  PSLIST_ENTRY v24; // rax
  int v25; // edx
  __int64 v26; // rax
  int v27; // ecx
  __int64 v28; // rcx
  PSLIST_ENTRY v29; // r14
  __int64 v30[12]; // [rsp+80h] [rbp-C8h] BYREF
  __int128 v31; // [rsp+E0h] [rbp-68h] BYREF
  __int128 v32; // [rsp+F0h] [rbp-58h]
  __int128 v33; // [rsp+100h] [rbp-48h]
  CLFS_LSN v34; // [rsp+110h] [rbp-38h]

  if ( (*(_BYTE *)(a2 + 4) & 0x21) != 0x21 )
  {
    v29 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
    memset(v30, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            a2,
            (_DWORD *)(a2 + 8),
            256,
            (PCUNICODE_STRING)&TxfDataAttributeName,
            0LL,
            0,
            0LL,
            0,
            (__int64)v30) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2559769, v15, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9A00270F19LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2559769LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2559769LL);
    }
    v16 = v30[0];
    v17 = (const CLFS_LSN *)(v30[0] + *(unsigned __int16 *)(v30[0] + 20));
    if ( *(_BYTE *)(v30[0] + 8)
      || *(_DWORD *)(v30[0] + 16) != 56
      || v17->offset.idxRecord == *(_DWORD *)(a2 + 8) && v17[2].ullOffset
      || (v17[1].offset.idxRecord & 1) == 0 && (!ClfsLsnNull(v17 + 3) || !ClfsLsnNull(v17 + 4) || !ClfsLsnNull(v17 + 5))
      || (v17[1].offset.idxRecord & 3) == 3 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2559803, v15, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v16, (_LIST_ENTRY *)0x9B00270F3BLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2559803LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2559803LL);
    }
    v31 = *(_OWORD *)&v17->offset.idxRecord;
    v32 = *(_OWORD *)&v17[2].offset.idxRecord;
    v33 = *(_OWORD *)&v17[4].offset.idxRecord;
    v34 = v17[6];
    if ( a13 )
      HIDWORD(v31) = *a13;
    if ( a8 )
    {
      v19 = *a8;
      *((_QWORD *)&v32 + 1) = *a8;
      Next_high = HIDWORD(v29->Next);
      if ( (Next_high & 4) == 0 )
      {
        *((_QWORD *)&v29[3].Next + 1) = *(_QWORD *)(a2 + 240);
        HIDWORD(v29->Next) = Next_high | 4;
        v19 = *a8;
      }
      *(_QWORD *)(a2 + 240) = v19;
    }
    if ( a9 )
    {
      v26 = *a9;
      *(_QWORD *)&v33 = *a9;
      v27 = HIDWORD(v29->Next);
      if ( (v27 & 8) == 0 )
      {
        v29[4].Next = *(_SLIST_ENTRY **)(a2 + 256);
        HIDWORD(v29->Next) = v27 | 8;
        v26 = *a9;
      }
      *(_QWORD *)(a2 + 256) = v26;
    }
    if ( a10 )
    {
      v21 = *a10;
      *((_QWORD *)&v33 + 1) = *a10;
      v22 = HIDWORD(v29->Next);
      if ( (v22 & 0x80u) == 0 )
      {
        *((_QWORD *)&v29[4].Next + 1) = *(_QWORD *)(a2 + 248);
        HIDWORD(v29->Next) = v22 | 0x80;
        v21 = *a10;
      }
      *(_QWORD *)(a2 + 248) = v21;
    }
    if ( a11 )
      *(_QWORD *)&v32 = *a11;
    if ( a12 )
      v34.offset.cidContainer = *a12;
    v18 = a7 | a6;
    if ( ((a7 | a6) & 0xFFF00000) != 0 )
      v34.offset.idxRecord = ~(a7 & 0xFFF00000) & v34.offset.idxRecord | a6 & 0xFFF00000;
    if ( (v18 & 3) != 0 )
    {
      v34.offset.idxRecord = a6 | ~a7 & v34.offset.idxRecord;
      v23 = ((v18 & 1) << 20) | ((v18 & 2) << 20);
      if ( v23 )
      {
        v24 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
        v25 = v23 & ~(v23 & HIDWORD(v24[2].Next));
        HIDWORD(v24[2].Next) |= v25;
        LODWORD(v24[2].Next) |= *(_DWORD *)(a2 + 4) & v25;
        HIDWORD(v24->Next) |= 1u;
        if ( (a7 & 3) != 0 )
          *(_DWORD *)(a2 + 4) |= v23;
        if ( (a6 & 3) != 0 )
          *(_DWORD *)(a2 + 4) &= ~v23;
      }
    }
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, 0, (char *)&v31, 0x38u, 1, 1, 0, 0, v30);
    NtfsCleanupAttributeContext(v28, v30);
  }
}
