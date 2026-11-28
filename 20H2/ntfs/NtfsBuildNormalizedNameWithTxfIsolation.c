/*
 * XREFs of NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00D96E4
 * Callers:
 *     TxfIsNameVisibleInParent @ 0x1C0055B58 (TxfIsNameVisibleInParent.c)
 *     NtfsSetShortNameInfo @ 0x1C00D0468 (NtfsSetShortNameInfo.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C00D3BCC (NtfsAcquireParentForSystemFile.c)
 *     NtfsOpenFile @ 0x1C00D7180 (NtfsOpenFile.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00D948C (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     NtfsSetLinkInfo @ 0x1C00F4C3C (NtfsSetLinkInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C00FB7E0 (NtfsRenameToPrivateDir.c)
 *     NtfsSetRenameInfo @ 0x1C00FEB84 (NtfsSetRenameInfo.c)
 *     NtfsCreateNewFile @ 0x1C01308D0 (NtfsCreateNewFile.c)
 *     NtfsEncryptionCreateCallback @ 0x1C013A200 (NtfsEncryptionCreateCallback.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C013BC60 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsAccessCheck @ 0x1C013DE40 (NtfsAccessCheck.c)
 *     NtfsSetDispositionInfo @ 0x1C014CF48 (NtfsSetDispositionInfo.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0179B28 (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfFileId @ 0x1C017A44C (TxfAddTxfFileId.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C017D838 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfInitializeTxfDir @ 0x1C01942E8 (TxfInitializeTxfDir.c)
 *     TxfInitializeRootDirScb @ 0x1C0194D7C (TxfInitializeRootDirScb.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C02580F8 (TxfBuildIsolatedNormalizedName.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C025FCB0 (TxfFsctlListTransLockedFiles.c)
 * Callees:
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsWalkUpTree @ 0x1C00D9FF0 (NtfsWalkUpTree.c)
 */

_OWORD *__fastcall NtfsBuildNormalizedNameWithTxfIsolation(
        __int64 a1,
        int a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        _OWORD *a7)
{
  __int64 v11; // rax
  _OWORD *result; // rax
  _QWORD v13[9]; // [rsp+30h] [rbp-58h] BYREF

  memset(v13, 0, sizeof(v13));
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
  NtfsWalkUpTree(a1, a2, (unsigned int)NtfsBuildRelativeName, (unsigned int)v13, 0);
  result = a7;
  *a7 = *(_OWORD *)&v13[1];
  if ( a3 )
    *(_DWORD *)(a3 + 640) = 0;
  return result;
}
