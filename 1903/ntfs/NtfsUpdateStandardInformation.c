/*
 * XREFs of NtfsUpdateStandardInformation @ 0x1C00EE860
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C0014320 (NtfsTeardownFromLcb.c)
 *     NtfsUpgradeFileSecurity @ 0x1C002729C (NtfsUpgradeFileSecurity.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0028248 (NtfsFlushVolumeFlushSingleFcb.c)
 *     TxfSecureMetadata @ 0x1C002C97C (TxfSecureMetadata.c)
 *     NtfsModifySecurity @ 0x1C00CD1B0 (NtfsModifySecurity.c)
 *     NtfsSetRenameInfo @ 0x1C00CD714 (NtfsSetRenameInfo.c)
 *     NtfsSetBasicInfo @ 0x1C00E18D8 (NtfsSetBasicInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00E2854 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00E4CA0 (NtfsSetEndOfFileInfo.c)
 *     NtfsUpdateAllInformation @ 0x1C00E8AF0 (NtfsUpdateAllInformation.c)
 *     NtfsReplaceAttribute @ 0x1C00FAF58 (NtfsReplaceAttribute.c)
 *     NtfsReplaceFileEas @ 0x1C00FC6A8 (NtfsReplaceFileEas.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPersistStorageReserveChangesForCommit @ 0x1C01176C0 (NtfsPersistStorageReserveChangesForCommit.c)
 *     NtfsCommonCleanup @ 0x1C011B520 (NtfsCommonCleanup.c)
 *     NtfsChangeAttributeCompression @ 0x1C01254AC (NtfsChangeAttributeCompression.c)
 *     NtfsCommonFlushBuffers @ 0x1C012A4A0 (NtfsCommonFlushBuffers.c)
 *     NtfsSetReparsePointInternal @ 0x1C0155D38 (NtfsSetReparsePointInternal.c)
 *     NtfsCreateReparsePointInternal @ 0x1C0156C8C (NtfsCreateReparsePointInternal.c)
 *     NtfsUpgradeSecurity @ 0x1C0164B24 (NtfsUpgradeSecurity.c)
 *     TxfInitializeTxfDir @ 0x1C0165190 (TxfInitializeTxfDir.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01C9940 (NtfsDeleteReparsePointInternal.c)
 *     NtfsRenameAttributePriv @ 0x1C01CC228 (NtfsRenameAttributePriv.c)
 *     NtfsUpdateStandardInformationForExclusiveFcbs @ 0x1C01CD9B0 (NtfsUpdateStandardInformationForExclusiveFcbs.c)
 *     NtfsSetCaseSensitiveInfo @ 0x1C01E8F44 (NtfsSetCaseSensitiveInfo.c)
 *     NtfsSetEncryption @ 0x1C0201A34 (NtfsSetEncryption.c)
 *     NtfsRepairPerFileQuota @ 0x1C0212340 (NtfsRepairPerFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C021425C (NtfsDeleteReparsePoint.c)
 *     TxfDoModifySecurityWork @ 0x1C0241478 (TxfDoModifySecurityWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0249288 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfUndoMoveAttr @ 0x1C02525EC (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00EC570 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsAddStructToRollbackList @ 0x1C00EFF50 (NtfsAddStructToRollbackList.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsUpdateStandardInformation(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v6; // rax
  int v7; // r9d
  unsigned int v8; // edi
  __int64 v9; // rcx
  int v10; // edx
  int v11; // edx
  __int64 v13[12]; // [rsp+50h] [rbp-E8h] BYREF
  _QWORD v14[10]; // [rsp+B0h] [rbp-88h] BYREF

  memset(v13, 0, 0x58uLL);
  memset(v14, 0, 0x48uLL);
  v6 = *(_DWORD **)(a2 + 96);
  if ( (v6[1] & 0x2000000) == 0 )
  {
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v13) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199441, v7, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2D00030B11LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 199441LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199441LL);
    }
    v8 = *(_DWORD *)(v13[0] + 16);
    if ( v8 != 72 && v8 != 48 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199457, v7, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v13[0], (_LIST_ENTRY *)0xF800030B21LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 199457LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199457LL);
    }
    memmove(v14, (const void *)(v13[0] + *(unsigned __int16 *)(v13[0] + 20)), v8);
    if ( v8 < 0x48 )
      memset((char *)v14 + v8, 0, 72LL - v8);
    v9 = *(_QWORD *)(a2 + 192);
    if ( *(_QWORD *)(a2 + 152) == v9 )
    {
      v9 = *(_QWORD *)(a2 + 152);
    }
    else
    {
      *(_QWORD *)(a2 + 152) = v9;
      *(_DWORD *)(a2 + 184) |= 0x20u;
    }
    *(_DWORD *)(a2 + 184) &= ~0x20000000u;
    v14[0] = *(_QWORD *)(a2 + 128);
    v14[1] = *(_QWORD *)(a2 + 136);
    v14[2] = *(_QWORD *)(a2 + 144);
    v14[3] = v9;
    LODWORD(v14[4]) = *(_DWORD *)(a2 + 176) & 0xEFFFFFFF;
    v10 = v14[5];
    if ( a3 )
    {
      v10 = (LOBYTE(v14[5]) ^ (unsigned __int8)(*(_DWORD *)(*(_QWORD *)(a3 + 168) + 16LL) >> 10)) & 1 ^ LODWORD(v14[5]);
      LODWORD(v14[5]) = v10;
    }
    LODWORD(v14[5]) = ((unsigned __int16)v10 ^ (unsigned __int16)(*(unsigned __int8 *)(a2 + 36) << 8)) & 0xF00 ^ v10;
    if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
    {
      LODWORD(v14[6]) = *(_DWORD *)(a2 + 256);
      HIDWORD(v14[6]) = *(_DWORD *)(a2 + 272);
      v14[8] = *(_QWORD *)(a2 + 280);
    }
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, 0, (char *)v14, v8, 0, 0, 0, 0, v13);
    if ( v13[2] )
    {
      CcUnpinData((PVOID)v13[2]);
      v13[2] = 0LL;
    }
    if ( v13[5] )
    {
      CcUnpinData((PVOID)v13[5]);
      v13[5] = 0LL;
    }
    if ( v13[9] )
    {
      CcUnpinData((PVOID)v13[9]);
      v13[9] = 0LL;
    }
    v6 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, a2, 1LL);
    v11 = ~(unsigned __int8)v6[9] & 0x10;
    v6[9] |= v11;
    v6[8] |= v11 & *(_DWORD *)(a2 + 4);
    v6[1] |= 1u;
    *(_DWORD *)(a2 + 4) &= ~0x10u;
    LOBYTE(v6) = NtfsStatusDebugFlags;
    if ( NtfsStatusDebugFlags )
      LOBYTE(v6) = NtfsStatusTraceAndDebugInternal(0LL, 4294967283LL, 199578LL);
  }
  return (char)v6;
}
