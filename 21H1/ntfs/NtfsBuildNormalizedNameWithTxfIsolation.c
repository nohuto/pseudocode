/*
 * XREFs of NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00D9B54
 * Callers:
 *     TxfIsNameVisibleInParent @ 0x1C0056128 (TxfIsNameVisibleInParent.c)
 *     NtfsSetShortNameInfo @ 0x1C00CFF18 (NtfsSetShortNameInfo.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C00D3514 (NtfsAcquireParentForSystemFile.c)
 *     NtfsOpenFile @ 0x1C00D75F0 (NtfsOpenFile.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00D98FC (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     NtfsSetLinkInfo @ 0x1C00F561C (NtfsSetLinkInfo.c)
 *     NtfsCreateNewFile @ 0x1C0119DC0 (NtfsCreateNewFile.c)
 *     NtfsEncryptionCreateCallback @ 0x1C01237D0 (NtfsEncryptionCreateCallback.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0124FF0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsAccessCheck @ 0x1C01271D0 (NtfsAccessCheck.c)
 *     NtfsSetRenameInfo @ 0x1C014364C (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C0147894 (NtfsRenameToPrivateDir.c)
 *     NtfsSetDispositionInfo @ 0x1C014D158 (NtfsSetDispositionInfo.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0162CCC (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfFileId @ 0x1C01635F0 (TxfAddTxfFileId.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C0166998 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfInitializeRootDirScb @ 0x1C0182894 (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfDir @ 0x1C0188C10 (TxfInitializeTxfDir.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C0258788 (TxfBuildIsolatedNormalizedName.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C0260340 (TxfFsctlListTransLockedFiles.c)
 * Callees:
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsWalkUpTree @ 0x1C00DA460 (NtfsWalkUpTree.c)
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
