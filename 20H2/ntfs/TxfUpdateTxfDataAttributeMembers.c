/*
 * XREFs of TxfUpdateTxfDataAttributeMembers @ 0x1C0196264
 * Callers:
 *     TxfResetRm @ 0x1C0059954 (TxfResetRm.c)
 *     NtfsSetShortNameInfo @ 0x1C00D0468 (NtfsSetShortNameInfo.c)
 *     NtfsCommonCleanup @ 0x1C00EE980 (NtfsCommonCleanup.c)
 *     NtfsRemoveLink @ 0x1C00FE48C (NtfsRemoveLink.c)
 *     NtfsDeleteIndexEntry @ 0x1C012B4EC (NtfsDeleteIndexEntry.c)
 *     NtfsAddLink @ 0x1C0134FF8 (NtfsAddLink.c)
 *     NtfsAddIndexEntry @ 0x1C0135764 (NtfsAddIndexEntry.c)
 *     NtfsOpenNewAttr @ 0x1C0142BC0 (NtfsOpenNewAttr.c)
 *     NtfsRemoveDataAttributes @ 0x1C01513B4 (NtfsRemoveDataAttributes.c)
 *     TxfActOnFile @ 0x1C016A2B0 (TxfActOnFile.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C016C5A0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlModifyRm @ 0x1C016FDE8 (TxfFsctlModifyRm.c)
 *     TxfDeleteFile @ 0x1C0172ED8 (TxfDeleteFile.c)
 *     TxfNewFileCreate @ 0x1C01781DC (TxfNewFileCreate.c)
 *     TxfAddLinkForRename @ 0x1C01795F4 (TxfAddLinkForRename.c)
 *     TxfAddTxfFileIdInternal @ 0x1C017A504 (TxfAddTxfFileIdInternal.c)
 *     TxfModifySecurity @ 0x1C017C7C4 (TxfModifySecurity.c)
 *     TxfInitializeTopsStream @ 0x1C0192038 (TxfInitializeTopsStream.c)
 *     TxfTransMgrCheckpoint @ 0x1C019563C (TxfTransMgrCheckpoint.c)
 *     TxfMakeRmLive @ 0x1C01967E4 (TxfMakeRmLive.c)
 *     NtfsRemoveReparsePoint @ 0x1C0206A10 (NtfsRemoveReparsePoint.c)
 *     NtfsDeleteReparsePoint @ 0x1C023C084 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C023DAA8 (NtfsSetReparsePointInternal.c)
 *     TxfAddHardLink @ 0x1C0257A24 (TxfAddHardLink.c)
 *     TxfChangeReparsePoint @ 0x1C0258684 (TxfChangeReparsePoint.c)
 *     TxfCreateBackupAttr @ 0x1C0258F40 (TxfCreateBackupAttr.c)
 *     TxfCreateBackupFile @ 0x1C0259448 (TxfCreateBackupFile.c)
 *     TxfCreateBackupFileInternal @ 0x1C0259A30 (TxfCreateBackupFileInternal.c)
 *     TxfDeleteReparsePoint @ 0x1C0259CE8 (TxfDeleteReparsePoint.c)
 *     TxfFreezeRmForSnapshot @ 0x1C025A048 (TxfFreezeRmForSnapshot.c)
 *     TxfSetAttrSize @ 0x1C025D00C (TxfSetAttrSize.c)
 *     TxfSetShortNameInfo @ 0x1C025D690 (TxfSetShortNameInfo.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C025F4B0 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C02616F8 (TxfFsctlWriteBackupInformation.c)
 *     TxfUndoAddTxfFileId @ 0x1C026319C (TxfUndoAddTxfFileId.c)
 *     TxfDoAddRemoveNameWork @ 0x1C026B034 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C026CB68 (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateAttr @ 0x1C0270434 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C0270C8C (TxfRedoCreateBackupFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C0271D04 (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C0271E40 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C0272FA4 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C02738BC (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0274628 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C0275C64 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfTransSetAttrSizes @ 0x1C027ABE4 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C027C458 (TxfUndoCreateAttr.c)
 *     TxfUndoModifySecurityFile @ 0x1C027D754 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C027DBFC (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C027F2E0 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C0127710 (NtfsChangeAttributeValue.c)
 *     NtfsAddStructToRollbackList @ 0x1C0138380 (NtfsAddStructToRollbackList.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
