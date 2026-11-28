/*
 * XREFs of NtfsUpdateStandardInformation @ 0x1C00DE060
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C00145B0 (NtfsTeardownFromLcb.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C00265A8 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0029C80 (NtfsUpgradeFileSecurity.c)
 *     TxfSecureMetadata @ 0x1C002C018 (TxfSecureMetadata.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPersistStorageReserveChangesForCommit @ 0x1C00D4280 (NtfsPersistStorageReserveChangesForCommit.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00DC890 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00E06D4 (NtfsSetAllocationInfo.c)
 *     NtfsUpdateAllInformation @ 0x1C00E1758 (NtfsUpdateAllInformation.c)
 *     NtfsCommonFlushBuffers @ 0x1C00E1A00 (NtfsCommonFlushBuffers.c)
 *     NtfsSetRenameInfo @ 0x1C00EAF98 (NtfsSetRenameInfo.c)
 *     NtfsModifySecurity @ 0x1C00EDE0C (NtfsModifySecurity.c)
 *     NtfsReplaceFileEas @ 0x1C00F3EB0 (NtfsReplaceFileEas.c)
 *     NtfsReplaceAttribute @ 0x1C00F4DD8 (NtfsReplaceAttribute.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsChangeAttributeCompression @ 0x1C01056F8 (NtfsChangeAttributeCompression.c)
 *     NtfsSetBasicInfo @ 0x1C0125444 (NtfsSetBasicInfo.c)
 *     NtfsUpgradeSecurity @ 0x1C0151470 (NtfsUpgradeSecurity.c)
 *     TxfInitializeTxfDir @ 0x1C0155BE4 (TxfInitializeTxfDir.c)
 *     NtfsCreateReparsePointInternal @ 0x1C01B59C4 (NtfsCreateReparsePointInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01B5B3C (NtfsDeleteReparsePointInternal.c)
 *     NtfsRenameAttributePriv @ 0x1C01B87D0 (NtfsRenameAttributePriv.c)
 *     NtfsUpdateStandardInformationForExclusiveFcbs @ 0x1C01B9F44 (NtfsUpdateStandardInformationForExclusiveFcbs.c)
 *     NtfsSetCaseSensitiveInfo @ 0x1C01D598C (NtfsSetCaseSensitiveInfo.c)
 *     NtfsSetEncryption @ 0x1C01EEA98 (NtfsSetEncryption.c)
 *     NtfsRepairPerFileQuota @ 0x1C01FF7E0 (NtfsRepairPerFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C0201804 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C0203110 (NtfsSetReparsePointInternal.c)
 *     TxfDoModifySecurityWork @ 0x1C0235B28 (TxfDoModifySecurityWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C023D98C (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfUndoMoveAttr @ 0x1C0246BD8 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00DE4A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsAddStructToRollbackList @ 0x1C00F9170 (NtfsAddStructToRollbackList.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsUpdateStandardInformation(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v6; // rax
  int v7; // r9d
  unsigned int v8; // edi
  __int64 v9; // rcx
  int v10; // eax
  int v11; // edx
  int v12; // edx
  int v14; // [rsp+28h] [rbp-110h]
  int v15; // [rsp+30h] [rbp-108h]
  int v16; // [rsp+38h] [rbp-100h]
  int v17; // [rsp+40h] [rbp-F8h]
  __int64 v18[12]; // [rsp+50h] [rbp-E8h] BYREF
  _QWORD v19[4]; // [rsp+B0h] [rbp-88h] BYREF
  unsigned int v20; // [rsp+D0h] [rbp-68h]
  int v21; // [rsp+D8h] [rbp-60h]
  int v22; // [rsp+E0h] [rbp-58h]
  int v23; // [rsp+E4h] [rbp-54h]
  __int64 v24; // [rsp+F0h] [rbp-48h]

  v6 = *(_DWORD **)(a2 + 96);
  if ( (v6[1] & 0x2000000) == 0 )
  {
    memset(v18, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v18) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199408, v7, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2D00030AF0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 199408LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199408LL);
    }
    v8 = *(_DWORD *)(v18[0] + 16);
    if ( v8 != 72 && v8 != 48 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199424, v7, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v18[0], (_LIST_ENTRY *)0xF800030B00LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 199424LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199424LL);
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
    v20 = *(_DWORD *)(a2 + 176) & 0xEFFFFFFF;
    v11 = v21;
    if ( a3 )
    {
      v11 = ((unsigned __int8)v21 ^ (unsigned __int8)(*(_DWORD *)(*(_QWORD *)(a3 + 168) + 16LL) >> 10)) & 1 ^ v21;
      v21 = v11;
    }
    v21 = ((unsigned __int8)v11 ^ (unsigned __int8)(16 * *(_BYTE *)(a2 + 36))) & 0x30 ^ v11;
    v21 ^= ((unsigned __int16)v21 ^ (unsigned __int16)(*(unsigned __int8 *)(a2 + 37) << 8)) & 0xF00;
    if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
    {
      v22 = *(_DWORD *)(a2 + 264);
      v23 = *(_DWORD *)(a2 + 272);
      v24 = *(_QWORD *)(a2 + 280);
    }
    LOBYTE(v17) = 0;
    LOBYTE(v16) = 0;
    LOBYTE(v15) = 0;
    LOBYTE(v14) = 0;
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, 0LL, v19, v8, v14, v15, v16, v17, v18);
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
    v6 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, a2, 1LL);
    v12 = ~(unsigned __int8)v6[9] & 0x10;
    v6[9] |= v12;
    v6[8] |= v12 & *(_DWORD *)(a2 + 4);
    v6[1] |= 1u;
    *(_DWORD *)(a2 + 4) &= ~0x10u;
    LOBYTE(v6) = NtfsStatusDebugFlags;
    if ( NtfsStatusDebugFlags )
      LOBYTE(v6) = NtfsStatusTraceAndDebugInternal(0LL, 4294967283LL, 199546LL);
  }
  return (char)v6;
}
