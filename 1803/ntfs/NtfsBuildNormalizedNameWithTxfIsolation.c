/*
 * XREFs of NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00DA808
 * Callers:
 *     TxfIsNameVisibleInParent @ 0x1C004D1D4 (TxfIsNameVisibleInParent.c)
 *     NtfsSetRenameInfo @ 0x1C00A6F34 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C00AB80C (NtfsSetLinkInfo.c)
 *     NtfsSetDispositionInfo @ 0x1C00BACB4 (NtfsSetDispositionInfo.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00DAE7C (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     NtfsCreateNewFile @ 0x1C00DFDC0 (NtfsCreateNewFile.c)
 *     NtfsOpenFile @ 0x1C00F19D0 (NtfsOpenFile.c)
 *     NtfsEncryptionCreateCallback @ 0x1C00F2EF0 (NtfsEncryptionCreateCallback.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00F37A0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsAccessCheck @ 0x1C00F6090 (NtfsAccessCheck.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C0121D1C (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01225E4 (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfFileId @ 0x1C0122ECC (TxfAddTxfFileId.c)
 *     TxfInitializeTxfDir @ 0x1C0147588 (TxfInitializeTxfDir.c)
 *     TxfInitializeRootDirScb @ 0x1C014CA28 (TxfInitializeRootDirScb.c)
 *     NtfsRenameToPrivateDir @ 0x1C01A3D8C (NtfsRenameToPrivateDir.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C01AE70C (NtfsAcquireParentForSystemFile.c)
 *     NtfsSetShortNameInfo @ 0x1C01B9328 (NtfsSetShortNameInfo.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01F9B00 (TxfBuildIsolatedNormalizedName.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C0200924 (TxfFsctlListTransLockedFiles.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsWalkUpTree @ 0x1C00D7FB0 (NtfsWalkUpTree.c)
 */

_OWORD *__fastcall NtfsBuildNormalizedNameWithTxfIsolation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        _OWORD *a7)
{
  __int64 v10; // rax
  _OWORD *result; // rax
  _QWORD v12[10]; // [rsp+20h] [rbp-58h] BYREF

  memset(v12, 0, sizeof(v12));
  LODWORD(v12[0]) = 1;
  v12[3] = RootIndexFileReference;
  LOBYTE(v12[4]) = 1;
  if ( a4 )
  {
    LOBYTE(v12[6]) = 1;
    v10 = a5;
    if ( !a5 )
      v10 = *(_QWORD *)(a1 + 360);
    v12[7] = v10;
  }
  v12[5] = a6;
  NtfsWalkUpTree(
    a1,
    a2,
    (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64))NtfsBuildRelativeName,
    (__int64)v12);
  result = a7;
  *a7 = *(_OWORD *)&v12[1];
  return result;
}
