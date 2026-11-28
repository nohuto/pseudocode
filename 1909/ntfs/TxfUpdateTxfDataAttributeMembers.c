/*
 * XREFs of TxfUpdateTxfDataAttributeMembers @ 0x1C010D314
 * Callers:
 *     TxfResetRm @ 0x1C00549E8 (TxfResetRm.c)
 *     NtfsOpenNewAttr @ 0x1C00D42F8 (NtfsOpenNewAttr.c)
 *     NtfsRemoveDataAttributes @ 0x1C00D6C94 (NtfsRemoveDataAttributes.c)
 *     NtfsDeleteIndexEntry @ 0x1C00D92CC (NtfsDeleteIndexEntry.c)
 *     NtfsAddIndexEntry @ 0x1C00E6914 (NtfsAddIndexEntry.c)
 *     NtfsAddLink @ 0x1C00E6EA4 (NtfsAddLink.c)
 *     NtfsRemoveLink @ 0x1C0106FB0 (NtfsRemoveLink.c)
 *     TxfModifySecurity @ 0x1C010A6E4 (TxfModifySecurity.c)
 *     TxfDeleteFile @ 0x1C010A954 (TxfDeleteFile.c)
 *     TxfAddTxfFileIdInternal @ 0x1C010B474 (TxfAddTxfFileIdInternal.c)
 *     TxfAddLinkForRename @ 0x1C010B568 (TxfAddLinkForRename.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C010C4A8 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlModifyRm @ 0x1C0113CA0 (TxfFsctlModifyRm.c)
 *     TxfActOnFile @ 0x1C0115968 (TxfActOnFile.c)
 *     NtfsCommonCleanup @ 0x1C012DD40 (NtfsCommonCleanup.c)
 *     NtfsSetReparsePointInternal @ 0x1C01571E8 (NtfsSetReparsePointInternal.c)
 *     TxfNewFileCreate @ 0x1C0159F50 (TxfNewFileCreate.c)
 *     TxfInitializeTopsStream @ 0x1C016A42C (TxfInitializeTopsStream.c)
 *     TxfMakeRmLive @ 0x1C0171724 (TxfMakeRmLive.c)
 *     TxfTransMgrCheckpoint @ 0x1C0172584 (TxfTransMgrCheckpoint.c)
 *     NtfsRemoveReparsePoint @ 0x1C01DCAD4 (NtfsRemoveReparsePoint.c)
 *     NtfsSetShortNameInfo @ 0x1C01E8764 (NtfsSetShortNameInfo.c)
 *     NtfsDeleteReparsePoint @ 0x1C0213AEC (NtfsDeleteReparsePoint.c)
 *     TxfAddHardLink @ 0x1C022C01C (TxfAddHardLink.c)
 *     TxfChangeReparsePoint @ 0x1C022CC8C (TxfChangeReparsePoint.c)
 *     TxfCreateBackupAttr @ 0x1C022D460 (TxfCreateBackupAttr.c)
 *     TxfCreateBackupFile @ 0x1C022D968 (TxfCreateBackupFile.c)
 *     TxfCreateBackupFileInternal @ 0x1C022DFDC (TxfCreateBackupFileInternal.c)
 *     TxfDeleteReparsePoint @ 0x1C022E2CC (TxfDeleteReparsePoint.c)
 *     TxfFreezeRmForSnapshot @ 0x1C022E63C (TxfFreezeRmForSnapshot.c)
 *     TxfSetAttrSize @ 0x1C023167C (TxfSetAttrSize.c)
 *     TxfSetShortNameInfo @ 0x1C0231CE0 (TxfSetShortNameInfo.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C02339BC (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C0235CF0 (TxfFsctlWriteBackupInformation.c)
 *     TxfUndoAddTxfFileId @ 0x1C02377AC (TxfUndoAddTxfFileId.c)
 *     TxfDoAddRemoveNameWork @ 0x1C023F68C (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C0241148 (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateAttr @ 0x1C0244AFC (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C0245244 (TxfRedoCreateBackupFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C024636C (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C024649C (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C02474B0 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C0247E0C (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0248C50 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C024A278 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfTransSetAttrSizes @ 0x1C024F18C (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C0250850 (TxfUndoCreateAttr.c)
 *     TxfUndoModifySecurityFile @ 0x1C0251B0C (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C0251FB4 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C0253710 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C72A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsAddStructToRollbackList @ 0x1C00CAC80 (NtfsAddStructToRollbackList.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall TxfUpdateTxfDataAttributeMembers(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        __int64 *a8,
        __int64 *a9,
        __int64 *a10,
        _QWORD *a11,
        _DWORD *a12,
        _DWORD *a13)
{
  int v15; // r9d
  __int64 v16; // r13
  const CLFS_LSN *v17; // rdi
  __int64 v18; // rax
  int Next_high; // ecx
  char v20; // r8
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
  _BYTE v31[56]; // [rsp+E0h] [rbp-68h] BYREF

  memset(v30, 0, 0x58uLL);
  memset(v31, 0, sizeof(v31));
  if ( (*(_BYTE *)(a2 + 4) & 0x21) != 0x21 )
  {
    v29 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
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
    *(_OWORD *)v31 = *(_OWORD *)&v17->offset.idxRecord;
    *(_OWORD *)&v31[16] = *(_OWORD *)&v17[2].offset.idxRecord;
    *(_OWORD *)&v31[32] = *(_OWORD *)&v17[4].offset.idxRecord;
    *(CLFS_LSN *)&v31[48] = v17[6];
    if ( a13 )
      *(_DWORD *)&v31[12] = *a13;
    if ( a8 )
    {
      v18 = *a8;
      *(_QWORD *)&v31[24] = *a8;
      Next_high = HIDWORD(v29->Next);
      if ( (Next_high & 4) == 0 )
      {
        *((_QWORD *)&v29[3].Next + 1) = *(_QWORD *)(a2 + 232);
        HIDWORD(v29->Next) = Next_high | 4;
        v18 = *a8;
      }
      *(_QWORD *)(a2 + 232) = v18;
    }
    if ( a9 )
    {
      v26 = *a9;
      *(_QWORD *)&v31[32] = *a9;
      v27 = HIDWORD(v29->Next);
      if ( (v27 & 8) == 0 )
      {
        v29[4].Next = *(_SLIST_ENTRY **)(a2 + 248);
        HIDWORD(v29->Next) = v27 | 8;
        v26 = *a9;
      }
      *(_QWORD *)(a2 + 248) = v26;
    }
    if ( a10 )
    {
      v21 = *a10;
      *(_QWORD *)&v31[40] = *a10;
      v22 = HIDWORD(v29->Next);
      if ( (v22 & 0x80u) == 0 )
      {
        *((_QWORD *)&v29[4].Next + 1) = *(_QWORD *)(a2 + 240);
        HIDWORD(v29->Next) = v22 | 0x80;
        v21 = *a10;
      }
      *(_QWORD *)(a2 + 240) = v21;
    }
    if ( a11 )
      *(_QWORD *)&v31[16] = *a11;
    if ( a12 )
      *(_DWORD *)&v31[52] = *a12;
    v20 = a7 | a6;
    if ( ((a7 | a6) & 0xFFF00000) != 0 )
      *(_DWORD *)&v31[48] = ~(a7 & 0xFFF00000) & *(_DWORD *)&v31[48] | a6 & 0xFFF00000;
    if ( (v20 & 3) != 0 )
    {
      *(_DWORD *)&v31[48] = a6 | ~a7 & *(_DWORD *)&v31[48];
      v23 = ((v20 & 1) << 20) | ((v20 & 2) << 20);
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
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, 0, v31, 0x38u, 1, 1u, 0, 0, v30);
    NtfsCleanupAttributeContext(v28, v30);
  }
}
