/*
 * XREFs of TxfConvertTxfFileIdToMungedName @ 0x1C016F154
 * Callers:
 *     TxfDeleteFile @ 0x1C0145CBC (TxfDeleteFile.c)
 *     TxfDeleteLinks @ 0x1C016DD64 (TxfDeleteLinks.c)
 *     TxfScavengeTxfIds @ 0x1C016E850 (TxfScavengeTxfIds.c)
 *     TxfEnumerateTxfDir @ 0x1C01850D4 (TxfEnumerateTxfDir.c)
 *     NtfsRenameToPrivateDir @ 0x1C01BF33C (NtfsRenameToPrivateDir.c)
 *     NtfsWriteBadClusterHotFixEvent @ 0x1C01D34E4 (NtfsWriteBadClusterHotFixEvent.c)
 *     TxfCreateBackupFileInternal @ 0x1C0223680 (TxfCreateBackupFileInternal.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C022BDCC (TxfOpenFileCheckIdNoncached.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0234478 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfConvertTxfFileIdToMungedName(__int64 *a1, __int64 a2)
{
  _WORD *v2; // rbx
  unsigned int v4; // edx
  __int64 v5; // r8
  unsigned int v6; // r9d
  __int64 v7; // r11
  __int64 v8; // rcx

  v2 = (_WORD *)(a2 + 32);
  v4 = 0;
  do
  {
    if ( v4 )
      v5 = *a1 >> 32;
    else
      LODWORD(v5) = *(_DWORD *)a1;
    v6 = v4;
    if ( v4 < v4 + 8 )
    {
      v7 = 8LL;
      v6 = v4 + 8;
      do
      {
        v8 = v5 & 0xF;
        LODWORD(v5) = (unsigned int)v5 >> 4;
        *--v2 = HexTable[v8];
        --v7;
      }
      while ( v7 );
    }
    v4 = v6;
  }
  while ( v6 < 0x10 );
  return 16;
}
