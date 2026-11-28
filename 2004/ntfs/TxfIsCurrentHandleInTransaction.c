/*
 * XREFs of TxfIsCurrentHandleInTransaction @ 0x1C000731C
 * Callers:
 *     NtfsOpenFcbById @ 0x1C00D4448 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00D6BD0 (NtfsOpenFile.c)
 *     NtfsSetSparse @ 0x1C00F7E2C (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C00FA6F0 (NtfsSetCompression.c)
 *     NtfsEncryptionCreateCallback @ 0x1C0153430 (NtfsEncryptionCreateCallback.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0154EA0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsMarkHandle @ 0x1C019E238 (NtfsMarkHandle.c)
 *     NtfsEncryptionFsctl @ 0x1C0215700 (NtfsEncryptionFsctl.c)
 *     NtfsReadRawEncrypted @ 0x1C021E4E8 (NtfsReadRawEncrypted.c)
 *     NtfsSetEncryption @ 0x1C02254C0 (NtfsSetEncryption.c)
 *     NtfsWriteRawEncrypted @ 0x1C022C434 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfIsCurrentHandleInTransaction(__int64 a1, __int64 a2)
{
  char result; // al
  __int64 v3; // rcx

  result = 0;
  if ( *(_QWORD *)(a1 + 392) )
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
