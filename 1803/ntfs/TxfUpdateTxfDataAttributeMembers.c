/*
 * XREFs of TxfUpdateTxfDataAttributeMembers @ 0x1C014DDC4
 * Callers:
 *     NtfsSetReparsePointInternal @ 0x1C0046F1C (NtfsSetReparsePointInternal.c)
 *     TxfResetRm @ 0x1C0050B14 (TxfResetRm.c)
 *     NtfsRemoveLink @ 0x1C00A9C60 (NtfsRemoveLink.c)
 *     NtfsDeleteIndexEntry @ 0x1C00DB058 (NtfsDeleteIndexEntry.c)
 *     NtfsOpenNewAttr @ 0x1C00DC16C (NtfsOpenNewAttr.c)
 *     NtfsAddLink @ 0x1C00DD87C (NtfsAddLink.c)
 *     NtfsAddIndexEntry @ 0x1C00DDFC0 (NtfsAddIndexEntry.c)
 *     NtfsRemoveDataAttributes @ 0x1C00E7F0C (NtfsRemoveDataAttributes.c)
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 *     TxfModifySecurity @ 0x1C012231C (TxfModifySecurity.c)
 *     TxfAddTxfFileIdInternal @ 0x1C0122F84 (TxfAddTxfFileIdInternal.c)
 *     TxfAddLinkForRename @ 0x1C0125080 (TxfAddLinkForRename.c)
 *     TxfActOnFile @ 0x1C012ADC0 (TxfActOnFile.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C012CC38 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlModifyRm @ 0x1C0130AAC (TxfFsctlModifyRm.c)
 *     TxfDeleteFile @ 0x1C0134F74 (TxfDeleteFile.c)
 *     TxfNewFileCreate @ 0x1C013A73C (TxfNewFileCreate.c)
 *     TxfInitializeTopsStream @ 0x1C014AA28 (TxfInitializeTopsStream.c)
 *     TxfTransMgrCheckpoint @ 0x1C014D28C (TxfTransMgrCheckpoint.c)
 *     TxfMakeRmLive @ 0x1C014E2EC (TxfMakeRmLive.c)
 *     NtfsRemoveReparsePoint @ 0x1C01AF5FC (NtfsRemoveReparsePoint.c)
 *     NtfsSetShortNameInfo @ 0x1C01B9328 (NtfsSetShortNameInfo.c)
 *     NtfsDeleteReparsePoint @ 0x1C01DF950 (NtfsDeleteReparsePoint.c)
 *     TxfAddHardLink @ 0x1C01F94C8 (TxfAddHardLink.c)
 *     TxfChangeReparsePoint @ 0x1C01FA028 (TxfChangeReparsePoint.c)
 *     TxfCreateBackupAttr @ 0x1C01FA8C8 (TxfCreateBackupAttr.c)
 *     TxfCreateBackupFile @ 0x1C01FADB4 (TxfCreateBackupFile.c)
 *     TxfCreateBackupFileInternal @ 0x1C01FB40C (TxfCreateBackupFileInternal.c)
 *     TxfDeleteReparsePoint @ 0x1C01FB6A8 (TxfDeleteReparsePoint.c)
 *     TxfFreezeRmForSnapshot @ 0x1C01FBA08 (TxfFreezeRmForSnapshot.c)
 *     TxfSetAttrSize @ 0x1C01FE4E4 (TxfSetAttrSize.c)
 *     TxfSetShortNameInfo @ 0x1C01FEB10 (TxfSetShortNameInfo.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C0200110 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C02022D8 (TxfFsctlWriteBackupInformation.c)
 *     TxfUndoAddTxfFileId @ 0x1C0203D00 (TxfUndoAddTxfFileId.c)
 *     TxfDoAddRemoveNameWork @ 0x1C020B3DC (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C020CD94 (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateAttr @ 0x1C0210144 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C021083C (TxfRedoCreateBackupFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C0211880 (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C02119AC (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C02128FC (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C0213220 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0214038 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C02155B8 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfTransSetAttrSizes @ 0x1C021A170 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C021B780 (TxfUndoCreateAttr.c)
 *     TxfUndoModifySecurityFile @ 0x1C021C9DC (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C021CE6C (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C021E4F8 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C5060 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsAddStructToRollbackList @ 0x1C00FB8A0 (NtfsAddStructToRollbackList.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
            0x100u,
            (PCUNICODE_STRING)&TxfDataAttributeName,
            0LL,
            0,
            0LL,
            0,
            (__int64)v30) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2559771, v15, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9A00270F1BLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2559771LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2559771LL);
    }
    v16 = v30[0];
    v17 = (const CLFS_LSN *)(v30[0] + *(unsigned __int16 *)(v30[0] + 20));
    if ( *(_BYTE *)(v30[0] + 8)
      || *(_DWORD *)(v30[0] + 16) != 56
      || v17->offset.idxRecord == *(_DWORD *)(a2 + 8) && v17[2].ullOffset
      || (v17[1].offset.idxRecord & 1) == 0 && (!ClfsLsnNull(v17 + 3) || !ClfsLsnNull(v17 + 4) || !ClfsLsnNull(v17 + 5))
      || (v17[1].offset.idxRecord & 3) == 3 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2559805, v15, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v16, (_LIST_ENTRY *)0x9B00270F3DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2559805LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2559805LL);
    }
    v31 = *(_OWORD *)&v17->offset.idxRecord;
    v32 = *(_OWORD *)&v17[2].offset.idxRecord;
    v33 = *(_OWORD *)&v17[4].offset.idxRecord;
    v34 = v17[6];
    if ( a13 )
      HIDWORD(v31) = *a13;
    if ( a8 )
    {
      v18 = *a8;
      *((_QWORD *)&v32 + 1) = *a8;
      Next_high = HIDWORD(v29->Next);
      if ( (Next_high & 4) == 0 )
      {
        *((_QWORD *)&v29[3].Next + 1) = *(_QWORD *)(a2 + 224);
        HIDWORD(v29->Next) = Next_high | 4;
        v18 = *a8;
      }
      *(_QWORD *)(a2 + 224) = v18;
    }
    if ( a9 )
    {
      v26 = *a9;
      *(_QWORD *)&v33 = *a9;
      v27 = HIDWORD(v29->Next);
      if ( (v27 & 8) == 0 )
      {
        v29[4].Next = *(_SLIST_ENTRY **)(a2 + 240);
        HIDWORD(v29->Next) = v27 | 8;
        v26 = *a9;
      }
      *(_QWORD *)(a2 + 240) = v26;
    }
    if ( a10 )
    {
      v21 = *a10;
      *((_QWORD *)&v33 + 1) = *a10;
      v22 = HIDWORD(v29->Next);
      if ( (v22 & 0x80u) == 0 )
      {
        *((_QWORD *)&v29[4].Next + 1) = *(_QWORD *)(a2 + 232);
        HIDWORD(v29->Next) = v22 | 0x80;
        v21 = *a10;
      }
      *(_QWORD *)(a2 + 232) = v21;
    }
    if ( a11 )
      *(_QWORD *)&v32 = *a11;
    if ( a12 )
      v34.offset.cidContainer = *a12;
    v20 = a7 | a6;
    if ( ((a7 | a6) & 0xFFF00000) != 0 )
      v34.offset.idxRecord = ~(a7 & 0xFFF00000) & v34.offset.idxRecord | a6 & 0xFFF00000;
    if ( (v20 & 3) != 0 )
    {
      v34.offset.idxRecord = a6 | ~a7 & v34.offset.idxRecord;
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
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, 0, (char *)&v31, 0x38u, 1, 1, 0, 0, v30);
    NtfsCleanupAttributeContext(v28, v30);
  }
}
