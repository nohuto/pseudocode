/*
 * XREFs of NtfsUpdateStandardInformation @ 0x1C00C4C90
 * Callers:
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0002100 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsTeardownFromLcb @ 0x1C0018F60 (NtfsTeardownFromLcb.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0026C44 (NtfsUpgradeFileSecurity.c)
 *     TxfSecureMetadata @ 0x1C0028D0C (TxfSecureMetadata.c)
 *     NtfsSetReparsePointInternal @ 0x1C0046F1C (NtfsSetReparsePointInternal.c)
 *     NtfsSetRenameInfo @ 0x1C00A6F34 (NtfsSetRenameInfo.c)
 *     NtfsChangeAttributeCompression @ 0x1C00B0B6C (NtfsChangeAttributeCompression.c)
 *     NtfsSetAllocationInfo @ 0x1C00BD950 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00BFB64 (NtfsSetEndOfFileInfo.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCommonFlushBuffers @ 0x1C00CBD3C (NtfsCommonFlushBuffers.c)
 *     NtfsReplaceAttribute @ 0x1C00E7224 (NtfsReplaceAttribute.c)
 *     NtfsReplaceFileEas @ 0x1C00E884C (NtfsReplaceFileEas.c)
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 *     NtfsUpdateAllInformation @ 0x1C0113290 (NtfsUpdateAllInformation.c)
 *     NtfsSetBasicInfo @ 0x1C0113C98 (NtfsSetBasicInfo.c)
 *     NtfsModifySecurity @ 0x1C011B9C8 (NtfsModifySecurity.c)
 *     TxfInitializeTxfDir @ 0x1C0147588 (TxfInitializeTxfDir.c)
 *     NtfsUpgradeSecurity @ 0x1C0152E90 (NtfsUpgradeSecurity.c)
 *     NtfsCreateReparsePointInternal @ 0x1C019A874 (NtfsCreateReparsePointInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C019A9E4 (NtfsDeleteReparsePointInternal.c)
 *     NtfsRenameAttributePriv @ 0x1C019D590 (NtfsRenameAttributePriv.c)
 *     NtfsUpdateStandardInformationForExclusiveFcbs @ 0x1C019EB60 (NtfsUpdateStandardInformationForExclusiveFcbs.c)
 *     NtfsSetCaseSensitiveInfo @ 0x1C01B8D4C (NtfsSetCaseSensitiveInfo.c)
 *     NtfsSetEncryption @ 0x1C01CF6AC (NtfsSetEncryption.c)
 *     NtfsRepairPerFileQuota @ 0x1C01DDC70 (NtfsRepairPerFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C01DF950 (NtfsDeleteReparsePoint.c)
 *     TxfDoModifySecurityWork @ 0x1C020C924 (TxfDoModifySecurityWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0214038 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfUndoMoveAttr @ 0x1C021CE6C (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C5060 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsAddStructToRollbackList @ 0x1C00FB8A0 (NtfsAddStructToRollbackList.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsUpdateStandardInformation(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v6; // rax
  int v7; // r9d
  unsigned int v8; // esi
  __int64 v9; // rcx
  int v10; // eax
  int v11; // edx
  int v13; // [rsp+28h] [rbp-110h]
  int v14; // [rsp+30h] [rbp-108h]
  int v15; // [rsp+38h] [rbp-100h]
  int v16; // [rsp+40h] [rbp-F8h]
  __int64 v17[12]; // [rsp+50h] [rbp-E8h] BYREF
  _QWORD v18[4]; // [rsp+B0h] [rbp-88h] BYREF
  unsigned int v19; // [rsp+D0h] [rbp-68h]
  int v20; // [rsp+D8h] [rbp-60h]
  int v21; // [rsp+E0h] [rbp-58h]
  int v22; // [rsp+E4h] [rbp-54h]
  __int64 v23; // [rsp+F0h] [rbp-48h]

  v6 = *(_DWORD **)(a2 + 88);
  if ( (v6[1] & 0x2000000) == 0 )
  {
    memset(v17, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v17) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199148, v7, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2D000309ECLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 199148LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199148LL);
    }
    v8 = *(_DWORD *)(v17[0] + 16);
    if ( v8 != 72 && v8 != 48 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199164, v7, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v17[0], (_LIST_ENTRY *)0xF8000309FCLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 199164LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199164LL);
    }
    memmove(v18, (const void *)(v17[0] + *(unsigned __int16 *)(v17[0] + 20)), v8);
    if ( v8 < 0x48 )
      memset((char *)v18 + v8, 0, 72LL - v8);
    v9 = *(_QWORD *)(a2 + 176);
    v10 = *(_DWORD *)(a2 + 168);
    if ( *(_QWORD *)(a2 + 136) == v9 )
    {
      v9 = *(_QWORD *)(a2 + 136);
    }
    else
    {
      *(_QWORD *)(a2 + 136) = v9;
      v10 |= 0x20u;
      *(_DWORD *)(a2 + 168) = v10;
    }
    *(_DWORD *)(a2 + 168) = v10 & 0xDFFFFFFF;
    v18[0] = *(_QWORD *)(a2 + 112);
    v18[1] = *(_QWORD *)(a2 + 120);
    v18[2] = *(_QWORD *)(a2 + 128);
    v18[3] = v9;
    v19 = *(_DWORD *)(a2 + 160) & 0xEFFFFFFF;
    if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
    {
      v21 = *(_DWORD *)(a2 + 248);
      v22 = *(_DWORD *)(a2 + 256);
      v23 = *(_QWORD *)(a2 + 264);
    }
    if ( a3 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 16LL) & 0x400) != 0 )
        v20 |= 1u;
      else
        v20 &= ~1u;
    }
    LOBYTE(v16) = 0;
    LOBYTE(v15) = 0;
    LOBYTE(v14) = 0;
    LOBYTE(v13) = 0;
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, 0LL, v18, v8, v13, v14, v15, v16, v17);
    if ( v17[2] )
    {
      CcUnpinData((PVOID)v17[2]);
      v17[2] = 0LL;
    }
    if ( v17[5] )
    {
      CcUnpinData((PVOID)v17[5]);
      v17[5] = 0LL;
    }
    if ( v17[9] )
    {
      CcUnpinData((PVOID)v17[9]);
      v17[9] = 0LL;
    }
    v6 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, a2, 1LL);
    v11 = ~(unsigned __int8)v6[9] & 0x10;
    v6[9] |= v11;
    v6[8] |= v11 & *(_DWORD *)(a2 + 4);
    v6[1] |= 1u;
    *(_DWORD *)(a2 + 4) &= ~0x10u;
    LOBYTE(v6) = NtfsStatusDebugFlags;
    if ( NtfsStatusDebugFlags )
      LOBYTE(v6) = NtfsStatusTraceAndDebugInternal(0LL, 4294967283LL, 199284LL);
  }
  return (char)v6;
}
