/*
 * XREFs of TxfIsCurrentHandleInTransaction @ 0x1C00181F8
 * Callers:
 *     NtfsOpenFile @ 0x1C00C3B30 (NtfsOpenFile.c)
 *     NtfsEncryptionCreateCallback @ 0x1C00C5090 (NtfsEncryptionCreateCallback.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C52B0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsSetSparse @ 0x1C01054C4 (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C0107A08 (NtfsSetCompression.c)
 *     NtfsOpenFcbById @ 0x1C0130804 (NtfsOpenFcbById.c)
 *     NtfsMarkHandle @ 0x1C016FCB8 (NtfsMarkHandle.c)
 *     NtfsEncryptionFsctl @ 0x1C01DD868 (NtfsEncryptionFsctl.c)
 *     NtfsReadRawEncrypted @ 0x1C01E7F34 (NtfsReadRawEncrypted.c)
 *     NtfsSetEncryption @ 0x1C01EEA98 (NtfsSetEncryption.c)
 *     NtfsWriteRawEncrypted @ 0x1C01F59F4 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfIsCurrentHandleInTransaction(__int64 a1, __int64 a2)
{
  char result; // al
  __int64 v3; // rcx

  result = 0;
  if ( *(_QWORD *)(a1 + 360) )
    return 1;
  if ( a2 )
  {
    v3 = *(_QWORD *)(a2 + 80);
    if ( v3 )
    {
      if ( *(_QWORD *)(v3 + 8) && *(_QWORD *)(v3 + 56) )
        return 1;
    }
  }
  return result;
}
