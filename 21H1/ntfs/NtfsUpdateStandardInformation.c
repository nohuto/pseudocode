/*
 * XREFs of NtfsUpdateStandardInformation @ 0x1C0110820
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C0014E30 (NtfsTeardownFromLcb.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0029740 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsUpgradeFileSecurity @ 0x1C002D3E0 (NtfsUpgradeFileSecurity.c)
 *     TxfSecureMetadata @ 0x1C002E590 (TxfSecureMetadata.c)
 *     NtfsPersistStorageReserveChangesForCommit @ 0x1C00EE570 (NtfsPersistStorageReserveChangesForCommit.c)
 *     NtfsCommonCleanup @ 0x1C00EF2F0 (NtfsCommonCleanup.c)
 *     NtfsChangeAttributeCompression @ 0x1C00F9640 (NtfsChangeAttributeCompression.c)
 *     NtfsReplaceFileEas @ 0x1C00FAEB4 (NtfsReplaceFileEas.c)
 *     NtfsCommonFlushBuffers @ 0x1C00FF9EC (NtfsCommonFlushBuffers.c)
 *     NtfsSetAllocationInfo @ 0x1C010C88C (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C010EDD0 (NtfsSetEndOfFileInfo.c)
 *     NtfsUpdateAllInformation @ 0x1C0113330 (NtfsUpdateAllInformation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReplaceAttribute @ 0x1C0138D68 (NtfsReplaceAttribute.c)
 *     NtfsModifySecurity @ 0x1C0143154 (NtfsModifySecurity.c)
 *     NtfsSetRenameInfo @ 0x1C014364C (NtfsSetRenameInfo.c)
 *     NtfsSetBasicInfo @ 0x1C01514A0 (NtfsSetBasicInfo.c)
 *     NtfsRemoveDataAttributes @ 0x1C0152024 (NtfsRemoveDataAttributes.c)
 *     TxfInitializeTxfDir @ 0x1C0188C10 (TxfInitializeTxfDir.c)
 *     NtfsUpgradeSecurity @ 0x1C019C028 (NtfsUpgradeSecurity.c)
 *     NtfsCreateReparsePointInternal @ 0x1C01F0A3C (NtfsCreateReparsePointInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01F0BA4 (NtfsDeleteReparsePointInternal.c)
 *     NtfsRenameAttributePriv @ 0x1C01F414C (NtfsRenameAttributePriv.c)
 *     NtfsUpdateStandardInformationForExclusiveFcbs @ 0x1C01F53C8 (NtfsUpdateStandardInformationForExclusiveFcbs.c)
 *     NtfsSetCaseSensitiveInfo @ 0x1C0210324 (NtfsSetCaseSensitiveInfo.c)
 *     NtfsSetEncryption @ 0x1C0226E30 (NtfsSetEncryption.c)
 *     NtfsRepairPerFileQuota @ 0x1C023A9C0 (NtfsRepairPerFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C023C8D4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C023E2F8 (NtfsSetReparsePointInternal.c)
 *     TxfDoModifySecurityWork @ 0x1C026CDD8 (TxfDoModifySecurityWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0274B80 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfUndoMoveAttr @ 0x1C027E154 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C0110C30 (NtfsChangeAttributeValue.c)
 *     NtfsAddStructToRollbackList @ 0x1C0121950 (NtfsAddStructToRollbackList.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsUpdateStandardInformation(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  int v7; // r9d
  unsigned int v8; // edi
  __int64 v9; // rcx
  int v10; // eax
  int v11; // edx
  _DWORD *v12; // rax
  int v13; // edx
  int v14; // [rsp+28h] [rbp-110h]
  int v15; // [rsp+30h] [rbp-108h]
  int v16; // [rsp+38h] [rbp-100h]
  int v17; // [rsp+40h] [rbp-F8h]
  __int64 v18[12]; // [rsp+50h] [rbp-E8h] BYREF
  _QWORD v19[10]; // [rsp+B0h] [rbp-88h] BYREF

  memset(v18, 0, 0x58uLL);
  memset(v19, 0, 0x48uLL);
  result = *(_QWORD *)(a2 + 96);
  if ( (*(_DWORD *)(result + 4) & 0x2000000) == 0 )
  {
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x10u, 0LL, 0LL, 0, 0LL, 0, (__int64)v18) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199466, v7, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2D00030B2ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 199466LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199466LL);
    }
    v8 = *(_DWORD *)(v18[0] + 16);
    if ( v8 != 72 && v8 != 48 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199482, v7, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v18[0], (_LIST_ENTRY *)0xF800030B3ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 199482LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199482LL);
    }
    memmove(v19, (const void *)(v18[0] + *(unsigned __int16 *)(v18[0] + 20)), v8);
    if ( v8 < 0x48 )
      memset((char *)v19 + v8, 0, 72LL - v8);
    v9 = *(_QWORD *)(a2 + 192);
    v10 = *(_DWORD *)(a2 + 184);
    if ( *(_QWORD *)(a2 + 152) == v9 )
    {
      v9 = *(_QWORD *)(a2 + 152);
    }
    else
    {
      *(_QWORD *)(a2 + 152) = v9;
      v10 |= 0x20u;
      *(_DWORD *)(a2 + 184) = v10;
    }
    *(_DWORD *)(a2 + 184) = v10 & 0xDFFFFFFF;
    v19[0] = *(_QWORD *)(a2 + 128);
    v19[1] = *(_QWORD *)(a2 + 136);
    v19[2] = *(_QWORD *)(a2 + 144);
    v19[3] = v9;
    LODWORD(v19[4]) = *(_DWORD *)(a2 + 176) & 0xEFFFFFFF;
    v11 = v19[5];
    if ( a3 )
    {
      v11 = (LOBYTE(v19[5]) ^ (unsigned __int8)(*(_DWORD *)(*(_QWORD *)(a3 + 168) + 16LL) >> 10)) & 1 ^ LODWORD(v19[5]);
      LODWORD(v19[5]) = v11;
    }
    LODWORD(v19[5]) = ((unsigned __int16)v11 ^ (unsigned __int16)(*(unsigned __int8 *)(a2 + 36) << 8)) & 0xF00 ^ v11;
    if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
    {
      LODWORD(v19[6]) = *(_DWORD *)(a2 + 256);
      HIDWORD(v19[6]) = *(_DWORD *)(a2 + 272);
      v19[8] = *(_QWORD *)(a2 + 280);
    }
    LOBYTE(v17) = 0;
    LOBYTE(v16) = 0;
    LOBYTE(v15) = 0;
    LOBYTE(v14) = 0;
    NtfsChangeAttributeValue(a1, a2, 0LL, v19, v8, v14, v15, v16, v17, v18);
    if ( v18[2] )
    {
      CcUnpinData((PVOID)v18[2]);
      v18[2] = 0LL;
    }
    if ( v18[5] )
    {
      CcUnpinData((PVOID)v18[5]);
      v18[5] = 0LL;
    }
    if ( v18[9] )
    {
      CcUnpinData((PVOID)v18[9]);
      v18[9] = 0LL;
    }
    v12 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, a2, 1LL);
    v13 = ~(unsigned __int8)v12[9] & 0x10;
    v12[9] |= v13;
    v12[8] |= *(_DWORD *)(a2 + 4) & v13;
    v12[1] |= 1u;
    *(_DWORD *)(a2 + 4) &= ~0x10u;
    return (unsigned __int8)NtfsStatusDebugFlags;
  }
  return result;
}
