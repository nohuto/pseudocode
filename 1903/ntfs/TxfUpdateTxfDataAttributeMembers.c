/*
 * XREFs of TxfUpdateTxfDataAttributeMembers @ 0x1C00D6308
 * Callers:
 *     TxfResetRm @ 0x1C0054FA8 (TxfResetRm.c)
 *     NtfsRemoveLink @ 0x1C00D06E0 (NtfsRemoveLink.c)
 *     TxfDeleteFile @ 0x1C00D38E8 (TxfDeleteFile.c)
 *     TxfAddTxfFileIdInternal @ 0x1C00D4468 (TxfAddTxfFileIdInternal.c)
 *     TxfAddLinkForRename @ 0x1C00D455C (TxfAddLinkForRename.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C00D549C (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfModifySecurity @ 0x1C00D9D24 (TxfModifySecurity.c)
 *     TxfFsctlModifyRm @ 0x1C00DB8E4 (TxfFsctlModifyRm.c)
 *     TxfActOnFile @ 0x1C00DE108 (TxfActOnFile.c)
 *     NtfsOpenNewAttr @ 0x1C00F9438 (NtfsOpenNewAttr.c)
 *     NtfsRemoveDataAttributes @ 0x1C00FBCCC (NtfsRemoveDataAttributes.c)
 *     NtfsDeleteIndexEntry @ 0x1C00FE304 (NtfsDeleteIndexEntry.c)
 *     NtfsAddIndexEntry @ 0x1C010BA64 (NtfsAddIndexEntry.c)
 *     NtfsAddLink @ 0x1C010BFF4 (NtfsAddLink.c)
 *     NtfsCommonCleanup @ 0x1C011B520 (NtfsCommonCleanup.c)
 *     NtfsSetReparsePointInternal @ 0x1C0155D38 (NtfsSetReparsePointInternal.c)
 *     TxfNewFileCreate @ 0x1C0158AA0 (TxfNewFileCreate.c)
 *     TxfInitializeTopsStream @ 0x1C0167878 (TxfInitializeTopsStream.c)
 *     TxfMakeRmLive @ 0x1C0171C1C (TxfMakeRmLive.c)
 *     TxfTransMgrCheckpoint @ 0x1C0172A7C (TxfTransMgrCheckpoint.c)
 *     NtfsRemoveReparsePoint @ 0x1C01DD994 (NtfsRemoveReparsePoint.c)
 *     NtfsSetShortNameInfo @ 0x1C01E95E4 (NtfsSetShortNameInfo.c)
 *     NtfsDeleteReparsePoint @ 0x1C021425C (NtfsDeleteReparsePoint.c)
 *     TxfAddHardLink @ 0x1C022C78C (TxfAddHardLink.c)
 *     TxfChangeReparsePoint @ 0x1C022D3FC (TxfChangeReparsePoint.c)
 *     TxfCreateBackupAttr @ 0x1C022DBD0 (TxfCreateBackupAttr.c)
 *     TxfCreateBackupFile @ 0x1C022E0D8 (TxfCreateBackupFile.c)
 *     TxfCreateBackupFileInternal @ 0x1C022E74C (TxfCreateBackupFileInternal.c)
 *     TxfDeleteReparsePoint @ 0x1C022EA3C (TxfDeleteReparsePoint.c)
 *     TxfFreezeRmForSnapshot @ 0x1C022EDAC (TxfFreezeRmForSnapshot.c)
 *     TxfSetAttrSize @ 0x1C0231DEC (TxfSetAttrSize.c)
 *     TxfSetShortNameInfo @ 0x1C0232450 (TxfSetShortNameInfo.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C023412C (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C0236460 (TxfFsctlWriteBackupInformation.c)
 *     TxfUndoAddTxfFileId @ 0x1C0237F1C (TxfUndoAddTxfFileId.c)
 *     TxfDoAddRemoveNameWork @ 0x1C023FDEC (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C02418A8 (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateAttr @ 0x1C0245134 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C024587C (TxfRedoCreateBackupFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C02469A4 (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C0246AD4 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C0247AE8 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C0248444 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0249288 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C024A8B0 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfTransSetAttrSizes @ 0x1C024F7C4 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C0250E88 (TxfUndoCreateAttr.c)
 *     TxfUndoModifySecurityFile @ 0x1C0252144 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C02525EC (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C0253D48 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00EC570 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsAddStructToRollbackList @ 0x1C00EFF50 (NtfsAddStructToRollbackList.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall TxfUpdateTxfDataAttributeMembers(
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
  __int64 result; // rax
  int v16; // r9d
  __int64 v17; // r13
  const CLFS_LSN *v18; // rdi
  __int64 v19; // rax
  int v20; // ecx
  char v21; // r8
  __int64 v22; // rax
  int v23; // ecx
  int v24; // edi
  _DWORD *v25; // rax
  int v26; // edx
  __int64 v27; // rax
  int v28; // ecx
  __int64 v29; // rcx
  __int64 v30; // r14
  int v31; // [rsp+28h] [rbp-120h]
  int v32; // [rsp+30h] [rbp-118h]
  int v33; // [rsp+38h] [rbp-110h]
  int v34; // [rsp+40h] [rbp-108h]
  _QWORD v35[12]; // [rsp+80h] [rbp-C8h] BYREF
  _BYTE v36[56]; // [rsp+E0h] [rbp-68h] BYREF

  memset(v35, 0, 0x58uLL);
  memset(v36, 0, sizeof(v36));
  result = *(_DWORD *)(a2 + 4) & 0x21;
  if ( (*(_BYTE *)(a2 + 4) & 0x21) != 0x21 )
  {
    v30 = NtfsAddStructToRollbackList(a1, 1827LL, a2, 1LL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             a2,
                             (PCUNICODE_STRING)&TxfDataAttributeName,
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v35) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2559769, v16, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9A00270F19LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2559769LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2559769LL);
    }
    v17 = v35[0];
    v18 = (const CLFS_LSN *)(v35[0] + *(unsigned __int16 *)(v35[0] + 20LL));
    if ( *(_BYTE *)(v35[0] + 8LL)
      || *(_DWORD *)(v35[0] + 16LL) != 56
      || v18->offset.idxRecord == *(_DWORD *)(a2 + 8) && v18[2].ullOffset
      || (v18[1].offset.idxRecord & 1) == 0 && (!ClfsLsnNull(v18 + 3) || !ClfsLsnNull(v18 + 4) || !ClfsLsnNull(v18 + 5))
      || (v18[1].offset.idxRecord & 3) == 3 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2559803, v16, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v17, (_LIST_ENTRY *)0x9B00270F3BLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2559803LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2559803LL);
    }
    *(_OWORD *)v36 = *(_OWORD *)&v18->offset.idxRecord;
    *(_OWORD *)&v36[16] = *(_OWORD *)&v18[2].offset.idxRecord;
    *(_OWORD *)&v36[32] = *(_OWORD *)&v18[4].offset.idxRecord;
    *(CLFS_LSN *)&v36[48] = v18[6];
    if ( a13 )
      *(_DWORD *)&v36[12] = *a13;
    if ( a8 )
    {
      v19 = *a8;
      *(_QWORD *)&v36[24] = *a8;
      v20 = *(_DWORD *)(v30 + 4);
      if ( (v20 & 4) == 0 )
      {
        *(_QWORD *)(v30 + 56) = *(_QWORD *)(a2 + 232);
        *(_DWORD *)(v30 + 4) = v20 | 4;
        v19 = *a8;
      }
      *(_QWORD *)(a2 + 232) = v19;
    }
    if ( a9 )
    {
      v27 = *a9;
      *(_QWORD *)&v36[32] = *a9;
      v28 = *(_DWORD *)(v30 + 4);
      if ( (v28 & 8) == 0 )
      {
        *(_QWORD *)(v30 + 64) = *(_QWORD *)(a2 + 248);
        *(_DWORD *)(v30 + 4) = v28 | 8;
        v27 = *a9;
      }
      *(_QWORD *)(a2 + 248) = v27;
    }
    if ( a10 )
    {
      v22 = *a10;
      *(_QWORD *)&v36[40] = *a10;
      v23 = *(_DWORD *)(v30 + 4);
      if ( (v23 & 0x80u) == 0 )
      {
        *(_QWORD *)(v30 + 72) = *(_QWORD *)(a2 + 240);
        *(_DWORD *)(v30 + 4) = v23 | 0x80;
        v22 = *a10;
      }
      *(_QWORD *)(a2 + 240) = v22;
    }
    if ( a11 )
      *(_QWORD *)&v36[16] = *a11;
    if ( a12 )
      *(_DWORD *)&v36[52] = *a12;
    v21 = a7 | a6;
    if ( ((a7 | a6) & 0xFFF00000) != 0 )
      *(_DWORD *)&v36[48] = ~(a7 & 0xFFF00000) & *(_DWORD *)&v36[48] | a6 & 0xFFF00000;
    if ( (v21 & 3) != 0 )
    {
      *(_DWORD *)&v36[48] = a6 | ~a7 & *(_DWORD *)&v36[48];
      v24 = ((v21 & 1) << 20) | ((v21 & 2) << 20);
      if ( v24 )
      {
        v25 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, a2, 1LL);
        v26 = v24 & ~(v24 & v25[9]);
        v25[9] |= v26;
        v25[8] |= *(_DWORD *)(a2 + 4) & v26;
        v25[1] |= 1u;
        if ( (a7 & 3) != 0 )
          *(_DWORD *)(a2 + 4) |= v24;
        if ( (a6 & 3) != 0 )
          *(_DWORD *)(a2 + 4) &= ~v24;
      }
    }
    LOBYTE(v34) = 0;
    LOBYTE(v33) = 0;
    LOBYTE(v32) = 1;
    LOBYTE(v31) = 1;
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, 0LL, v36, 56, v31, v32, v33, v34, v35);
    return NtfsCleanupAttributeContext(v29, v35);
  }
  return result;
}
