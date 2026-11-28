/*
 * XREFs of TxfCheckForDefaultReader @ 0x1C005CC44
 * Callers:
 *     NtfsFillNetworkOpenInfo @ 0x1C0001DD0 (NtfsFillNetworkOpenInfo.c)
 *     NtfsDetermineTransactionType @ 0x1C004EF60 (NtfsDetermineTransactionType.c)
 *     NtfsQueryAttributeTagInfo @ 0x1C00D4200 (NtfsQueryAttributeTagInfo.c)
 *     NtfsQueryNameInfo @ 0x1C00D8880 (NtfsQueryNameInfo.c)
 *     NtfsQueryStatInfo @ 0x1C00E2F80 (NtfsQueryStatInfo.c)
 *     NtfsFillStandardInfo @ 0x1C00E34E0 (NtfsFillStandardInfo.c)
 *     NtfsQueryBasicInfo @ 0x1C0100A10 (NtfsQueryBasicInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x1C01011B4 (NtfsFillStandardLinkInfo.c)
 *     NtfsQueryCompressedFileSize @ 0x1C0113058 (NtfsQueryCompressedFileSize.c)
 *     NtfsQueryStatLxInfo @ 0x1C020E5AC (NtfsQueryStatLxInfo.c)
 * Callees:
 *     TxfReferenceTxfVscbForDefaultReader @ 0x1C017B134 (TxfReferenceTxfVscbForDefaultReader.c)
 */

bool __fastcall TxfCheckForDefaultReader(__int64 a1, __int64 a2, __int64 *a3)
{
  char v3; // bl
  __int64 v6; // rcx
  __int64 v7; // rax

  v3 = 0;
  *a3 = 0LL;
  v6 = *(_QWORD *)(a2 + 512);
  if ( v6 )
  {
    v7 = TxfReferenceTxfVscbForDefaultReader(v6, a1, 0LL);
    *a3 = v7;
    return v7 == 0;
  }
  return v3;
}
