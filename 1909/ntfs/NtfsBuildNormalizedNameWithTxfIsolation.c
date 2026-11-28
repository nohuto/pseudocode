/*
 * XREFs of NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00E4068
 * Callers:
 *     TxfIsNameVisibleInParent @ 0x1C0050DF8 (TxfIsNameVisibleInParent.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C00B11F8 (NtfsAcquireParentForSystemFile.c)
 *     NtfsSetLinkInfo @ 0x1C00B1750 (NtfsSetLinkInfo.c)
 *     NtfsOpenFile @ 0x1C00CBFE0 (NtfsOpenFile.c)
 *     NtfsAccessCheck @ 0x1C00CF180 (NtfsAccessCheck.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00E470C (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     NtfsCreateNewFile @ 0x1C00E74B0 (NtfsCreateNewFile.c)
 *     NtfsSetDispositionInfo @ 0x1C00F29E8 (NtfsSetDispositionInfo.c)
 *     NtfsSetRenameInfo @ 0x1C0103E94 (NtfsSetRenameInfo.c)
 *     TxfAddTxfFileId @ 0x1C010B3BC (TxfAddTxfFileId.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C010BB30 (TxfPrepareFileForTxfLogging.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01101D8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsEncryptionCreateCallback @ 0x1C0122DD0 (NtfsEncryptionCreateCallback.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0124090 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsRenameToPrivateDir @ 0x1C014C92C (NtfsRenameToPrivateDir.c)
 *     TxfInitializeRootDirScb @ 0x1C0166988 (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfDir @ 0x1C016C670 (TxfInitializeTxfDir.c)
 *     NtfsSetShortNameInfo @ 0x1C01E8764 (NtfsSetShortNameInfo.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C022C700 (TxfBuildIsolatedNormalizedName.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C0234204 (TxfFsctlListTransLockedFiles.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsWalkUpTree @ 0x1C00E1280 (NtfsWalkUpTree.c)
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
  __int64 v11; // rax
  _OWORD *result; // rax
  _QWORD v13[10]; // [rsp+30h] [rbp-58h] BYREF

  memset(v13, 0, 0x48uLL);
  LODWORD(v13[0]) = 1;
  v13[3] = RootIndexFileReference;
  LOBYTE(v13[4]) = 1;
  if ( a4 )
  {
    BYTE1(v13[4]) = 1;
    v11 = a5;
    if ( !a5 )
      v11 = *(_QWORD *)(a1 + 392);
    v13[6] = v11;
  }
  v13[5] = a6;
  NtfsWalkUpTree(
    a1,
    a2,
    (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64))NtfsBuildRelativeName,
    (__int64)v13,
    0);
  result = a7;
  *a7 = *(_OWORD *)&v13[1];
  if ( a3 )
    *(_DWORD *)(a3 + 640) = 0;
  return result;
}
