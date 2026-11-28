/*
 * XREFs of TxfIsCurrentHandleInTransaction @ 0x1C000196C
 * Callers:
 *     NtfsSetSparse @ 0x1C00B0948 (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C00B16CC (NtfsSetCompression.c)
 *     NtfsOpenFile @ 0x1C00F19D0 (NtfsOpenFile.c)
 *     NtfsEncryptionCreateCallback @ 0x1C00F2EF0 (NtfsEncryptionCreateCallback.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00F37A0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenFcbById @ 0x1C0110444 (NtfsOpenFcbById.c)
 *     NtfsMarkHandle @ 0x1C01580AC (NtfsMarkHandle.c)
 *     NtfsEncryptionFsctl @ 0x1C01BF79C (NtfsEncryptionFsctl.c)
 *     NtfsReadRawEncrypted @ 0x1C01C9AEC (NtfsReadRawEncrypted.c)
 *     NtfsSetEncryption @ 0x1C01CF6AC (NtfsSetEncryption.c)
 *     NtfsWriteRawEncrypted @ 0x1C01D480C (NtfsWriteRawEncrypted.c)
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
