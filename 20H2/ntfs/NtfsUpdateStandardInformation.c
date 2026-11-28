/*
 * XREFs of NtfsUpdateStandardInformation @ 0x1C01272E0
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C0015CF0 (NtfsTeardownFromLcb.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0029250 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsUpgradeFileSecurity @ 0x1C002C880 (NtfsUpgradeFileSecurity.c)
 *     TxfSecureMetadata @ 0x1C002EAE8 (TxfSecureMetadata.c)
 *     NtfsPersistStorageReserveChanges @ 0x1C00CA574 (NtfsPersistStorageReserveChanges.c)
 *     NtfsCommonCleanup @ 0x1C00EE980 (NtfsCommonCleanup.c)
 *     NtfsReplaceFileEas @ 0x1C00F79F4 (NtfsReplaceFileEas.c)
 *     NtfsChangeAttributeCompression @ 0x1C00FA658 (NtfsChangeAttributeCompression.c)
 *     NtfsSetRenameInfo @ 0x1C00FEB84 (NtfsSetRenameInfo.c)
 *     NtfsModifySecurity @ 0x1C0102A64 (NtfsModifySecurity.c)
 *     NtfsReplaceAttribute @ 0x1C01099D4 (NtfsReplaceAttribute.c)
 *     NtfsCommonFlushBuffers @ 0x1C011671C (NtfsCommonFlushBuffers.c)
 *     NtfsSetAllocationInfo @ 0x1C012320C (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0125890 (NtfsSetEndOfFileInfo.c)
 *     NtfsUpdateAllInformation @ 0x1C0129E10 (NtfsUpdateAllInformation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C012DD4C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsSetBasicInfo @ 0x1C0150834 (NtfsSetBasicInfo.c)
 *     NtfsRemoveDataAttributes @ 0x1C01513B4 (NtfsRemoveDataAttributes.c)
 *     NtfsUpgradeSecurity @ 0x1C018DA94 (NtfsUpgradeSecurity.c)
 *     TxfInitializeTxfDir @ 0x1C01942E8 (TxfInitializeTxfDir.c)
 *     NtfsCreateReparsePointInternal @ 0x1C01F00AC (NtfsCreateReparsePointInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01F0290 (NtfsDeleteReparsePointInternal.c)
 *     NtfsRenameAttributePriv @ 0x1C01F383C (NtfsRenameAttributePriv.c)
 *     NtfsUpdateStandardInformationForExclusiveFcbs @ 0x1C01F4AB8 (NtfsUpdateStandardInformationForExclusiveFcbs.c)
 *     NtfsSetCaseSensitiveInfo @ 0x1C020FA24 (NtfsSetCaseSensitiveInfo.c)
 *     NtfsSetEncryption @ 0x1C0226580 (NtfsSetEncryption.c)
 *     NtfsRepairPerFileQuota @ 0x1C023A170 (NtfsRepairPerFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C023C084 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C023DAA8 (NtfsSetReparsePointInternal.c)
 *     TxfDoModifySecurityWork @ 0x1C026C758 (TxfDoModifySecurityWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0274628 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfUndoMoveAttr @ 0x1C027DBFC (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     Feature_JunctionRedirectionTrust__private_IsEnabled @ 0x1C00324B8 (Feature_JunctionRedirectionTrust__private_IsEnabled.c)
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C0127710 (NtfsChangeAttributeValue.c)
 *     NtfsAddStructToRollbackList @ 0x1C0138380 (NtfsAddStructToRollbackList.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsUpdateStandardInformation(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v7; // r14
  int v8; // r9d
  unsigned int v9; // esi
  __int64 v10; // rcx
  int v11; // eax
  int IsEnabled; // eax
  int v13; // ecx
  _DWORD *v14; // rax
  int v15; // edx
  int v16; // [rsp+28h] [rbp-110h]
  int v17; // [rsp+30h] [rbp-108h]
  int v18; // [rsp+38h] [rbp-100h]
  int v19; // [rsp+40h] [rbp-F8h]
  __int128 v20; // [rsp+50h] [rbp-E8h] BYREF
  PVOID Bcb[2]; // [rsp+60h] [rbp-D8h]
  PVOID v22[2]; // [rsp+70h] [rbp-C8h]
  __int128 v23; // [rsp+80h] [rbp-B8h]
  PVOID v24[2]; // [rsp+90h] [rbp-A8h]
  __int64 v25; // [rsp+A0h] [rbp-98h]
  __int128 v26; // [rsp+B0h] [rbp-88h] BYREF
  __int128 v27; // [rsp+C0h] [rbp-78h]
  __int128 v28; // [rsp+D0h] [rbp-68h]
  __int128 v29; // [rsp+E0h] [rbp-58h]
  __int64 v30; // [rsp+F0h] [rbp-48h]

  v20 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  *(_OWORD *)v22 = 0LL;
  v23 = 0LL;
  *(_OWORD *)v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  result = *(_QWORD *)(a2 + 96);
  if ( (*(_DWORD *)(result + 4) & 0x2000000) == 0 )
  {
    v7 = a2 + 8;
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x10u, 0LL, 0LL, 0, 0LL, 0, (__int64)&v20) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199479, v8, v7, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2D00030B37LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 199479LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v7, a2, 199479LL);
    }
    v9 = *(_DWORD *)(v20 + 16);
    if ( v9 != 72 && v9 != 48 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199495, v8, v7, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v20, (_LIST_ENTRY *)0xF800030B47LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 199495LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v7, a2, 199495LL);
    }
    memmove(&v26, (const void *)(v20 + *(unsigned __int16 *)(v20 + 20)), v9);
    if ( v9 < 0x48 )
      memset((char *)&v26 + v9, 0, 72LL - v9);
    v10 = *(_QWORD *)(a2 + 192);
    v11 = *(_DWORD *)(a2 + 184);
    if ( *(_QWORD *)(a2 + 152) == v10 )
    {
      v10 = *(_QWORD *)(a2 + 152);
    }
    else
    {
      *(_QWORD *)(a2 + 152) = v10;
      v11 |= 0x20u;
      *(_DWORD *)(a2 + 184) = v11;
    }
    *(_DWORD *)(a2 + 184) = v11 & 0xDFFFFFFF;
    v26 = *(_OWORD *)(a2 + 128);
    *(_QWORD *)&v27 = *(_QWORD *)(a2 + 144);
    *((_QWORD *)&v27 + 1) = v10;
    LODWORD(v28) = *(_DWORD *)(a2 + 176) & 0xEFFFFFFF;
    if ( a3 )
      DWORD2(v28) ^= (BYTE8(v28) ^ (unsigned __int8)(*(_DWORD *)(*(_QWORD *)(a3 + 168) + 16LL) >> 10)) & 1;
    IsEnabled = Feature_JunctionRedirectionTrust__private_IsEnabled();
    v13 = DWORD2(v28);
    if ( IsEnabled )
    {
      v13 = (BYTE8(v28) ^ (unsigned __int8)(16 * *(_BYTE *)(a2 + 36))) & 0x30 ^ DWORD2(v28);
      DWORD2(v28) = v13;
    }
    DWORD2(v28) = ((unsigned __int16)v13 ^ (unsigned __int16)(*(unsigned __int8 *)(a2 + 37) << 8)) & 0xF00 ^ v13;
    if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
    {
      LODWORD(v29) = *(_DWORD *)(a2 + 256);
      DWORD1(v29) = *(_DWORD *)(a2 + 272);
      v30 = *(_QWORD *)(a2 + 280);
    }
    LOBYTE(v19) = 0;
    LOBYTE(v18) = 0;
    LOBYTE(v17) = 0;
    LOBYTE(v16) = 0;
    NtfsChangeAttributeValue(a1, a2, 0LL, &v26, v9, v16, v17, v18, v19, &v20);
    if ( Bcb[0] )
    {
      CcUnpinData(Bcb[0]);
      Bcb[0] = 0LL;
    }
    if ( v22[1] )
    {
      CcUnpinData(v22[1]);
      v22[1] = 0LL;
    }
    if ( v24[1] )
    {
      CcUnpinData(v24[1]);
      v24[1] = 0LL;
    }
    v14 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, a2, 1LL);
    v15 = ~(unsigned __int8)v14[9] & 0x10;
    v14[9] |= v15;
    v14[8] |= v15 & *(_DWORD *)(a2 + 4);
    v14[1] |= 1u;
    *(_DWORD *)(a2 + 4) &= ~0x10u;
    return (unsigned __int8)NtfsStatusDebugFlags;
  }
  return result;
}
