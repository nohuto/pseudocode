/*
 * XREFs of TxfUpdateTxfDataAttributeMembers @ 0x1C017ED20
 * Callers:
 *     TxfResetRm @ 0x1C00597C4 (TxfResetRm.c)
 *     NtfsSetShortNameInfo @ 0x1C00CF3F8 (NtfsSetShortNameInfo.c)
 *     NtfsCommonCleanup @ 0x1C00EE3F0 (NtfsCommonCleanup.c)
 *     NtfsRemoveDataAttributes @ 0x1C0105F64 (NtfsRemoveDataAttributes.c)
 *     NtfsRemoveLink @ 0x1C0117694 (NtfsRemoveLink.c)
 *     NtfsDeleteIndexEntry @ 0x1C014473C (NtfsDeleteIndexEntry.c)
 *     NtfsAddLink @ 0x1C014E230 (NtfsAddLink.c)
 *     NtfsAddIndexEntry @ 0x1C014E99C (NtfsAddIndexEntry.c)
 *     NtfsOpenNewAttr @ 0x1C015BE00 (NtfsOpenNewAttr.c)
 *     TxfNewFileCreate @ 0x1C01627B0 (TxfNewFileCreate.c)
 *     TxfAddLinkForRename @ 0x1C0162FA8 (TxfAddLinkForRename.c)
 *     TxfAddTxfFileIdInternal @ 0x1C0163EB8 (TxfAddTxfFileIdInternal.c)
 *     TxfModifySecurity @ 0x1C0166134 (TxfModifySecurity.c)
 *     TxfActOnFile @ 0x1C016E2A0 (TxfActOnFile.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C0170550 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlModifyRm @ 0x1C0173D98 (TxfFsctlModifyRm.c)
 *     TxfDeleteFile @ 0x1C0176E88 (TxfDeleteFile.c)
 *     TxfTransMgrCheckpoint @ 0x1C017E0F8 (TxfTransMgrCheckpoint.c)
 *     TxfMakeRmLive @ 0x1C017F2A0 (TxfMakeRmLive.c)
 *     TxfInitializeTopsStream @ 0x1C01865A4 (TxfInitializeTopsStream.c)
 *     NtfsRemoveReparsePoint @ 0x1C0205950 (NtfsRemoveReparsePoint.c)
 *     NtfsDeleteReparsePoint @ 0x1C023AFC4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C023C9E8 (NtfsSetReparsePointInternal.c)
 *     TxfAddHardLink @ 0x1C02567A4 (TxfAddHardLink.c)
 *     TxfChangeReparsePoint @ 0x1C0257404 (TxfChangeReparsePoint.c)
 *     TxfCreateBackupAttr @ 0x1C0257CC0 (TxfCreateBackupAttr.c)
 *     TxfCreateBackupFile @ 0x1C02581C8 (TxfCreateBackupFile.c)
 *     TxfCreateBackupFileInternal @ 0x1C02587B0 (TxfCreateBackupFileInternal.c)
 *     TxfDeleteReparsePoint @ 0x1C0258A68 (TxfDeleteReparsePoint.c)
 *     TxfFreezeRmForSnapshot @ 0x1C0258DC8 (TxfFreezeRmForSnapshot.c)
 *     TxfSetAttrSize @ 0x1C025BD8C (TxfSetAttrSize.c)
 *     TxfSetShortNameInfo @ 0x1C025C410 (TxfSetShortNameInfo.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C025E230 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C0260478 (TxfFsctlWriteBackupInformation.c)
 *     TxfUndoAddTxfFileId @ 0x1C0261F1C (TxfUndoAddTxfFileId.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0269DB4 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C026B8E8 (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateAttr @ 0x1C026F1B4 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C026FA0C (TxfRedoCreateBackupFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C0270A84 (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C0270BC0 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C0271D24 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C027263C (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02733A8 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C02749E4 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfTransSetAttrSizes @ 0x1C0279964 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C027B1D8 (TxfUndoCreateAttr.c)
 *     TxfUndoModifySecurityFile @ 0x1C027C4D4 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C027C97C (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C027E060 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C0140890 (NtfsChangeAttributeValue.c)
 *     NtfsAddStructToRollbackList @ 0x1C01515B0 (NtfsAddStructToRollbackList.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
        _DWORD *a12,
        _DWORD *a13)
{
  int v15; // r9d
  __int64 v16; // rdi
  __int64 v17; // r14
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
  PSLIST_ENTRY v29; // r15
  __int64 v30[12]; // [rsp+80h] [rbp-C8h] BYREF
  __int128 v31; // [rsp+E0h] [rbp-68h] BYREF
  __int128 v32; // [rsp+F0h] [rbp-58h]
  __int128 v33; // [rsp+100h] [rbp-48h]
  __int64 v34; // [rsp+110h] [rbp-38h]

  memset(v30, 0, 0x58uLL);
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  if ( (*(_BYTE *)(a2 + 4) & 0x21) != 0x21 )
  {
    v29 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
    if ( !NtfsLookupInFileRecord(
            a1,
            a2,
            (_DWORD *)(a2 + 8),
            0x100u,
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
    v17 = *(unsigned __int16 *)(v30[0] + 20);
    if ( *(_BYTE *)(v30[0] + 8)
      || *(_DWORD *)(v30[0] + 16) != 56
      || *(_DWORD *)(v17 + v30[0]) == *(_DWORD *)(a2 + 8) && *(_QWORD *)(v17 + v30[0] + 16)
      || (*(_DWORD *)(v17 + v30[0] + 8) & 1) == 0
      && (!ClfsLsnNull((const CLFS_LSN *)(v17 + v30[0] + 24))
       || !ClfsLsnNull((const CLFS_LSN *)(v17 + v16 + 32))
       || !ClfsLsnNull((const CLFS_LSN *)(v17 + v16 + 40)))
      || (*(_BYTE *)(v17 + v16 + 8) & 3) == 3 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2559803, v15, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v16, (_LIST_ENTRY *)0x9B00270F3BLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2559803LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2559803LL);
    }
    v31 = *(_OWORD *)(v17 + v16);
    v32 = *(_OWORD *)(v17 + v16 + 16);
    v33 = *(_OWORD *)(v17 + v16 + 32);
    v34 = *(_QWORD *)(v17 + v16 + 48);
    if ( a13 )
      HIDWORD(v31) = *a13;
    if ( a8 )
    {
      v19 = *a8;
      *((_QWORD *)&v32 + 1) = *a8;
      Next_high = HIDWORD(v29->Next);
      if ( (Next_high & 4) == 0 )
      {
        *((_QWORD *)&v29[3].Next + 1) = *(_QWORD *)(a2 + 232);
        HIDWORD(v29->Next) = Next_high | 4;
        v19 = *a8;
      }
      *(_QWORD *)(a2 + 232) = v19;
    }
    if ( a9 )
    {
      v26 = *a9;
      *(_QWORD *)&v33 = *a9;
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
      *((_QWORD *)&v33 + 1) = *a10;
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
      *(_QWORD *)&v32 = *a11;
    if ( a12 )
      HIDWORD(v34) = *a12;
    v18 = a7 | a6;
    if ( ((a7 | a6) & 0xFFF00000) != 0 )
      LODWORD(v34) = ~(a7 & 0xFFF00000) & v34 | a6 & 0xFFF00000;
    if ( (v18 & 3) != 0 )
    {
      LODWORD(v34) = a6 | ~a7 & v34;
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
    NtfsChangeAttributeValue(a1, a2, 0, (char *)&v31, 0x38u, 1, 1u, 0, 0, v30);
    NtfsCleanupAttributeContext(v28, v30);
  }
}
