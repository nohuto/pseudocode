/*
 * XREFs of TxfCheckForDefaultReader @ 0x1C0058428
 * Callers:
 *     NtfsFillNetworkOpenInfo @ 0x1C0023130 (NtfsFillNetworkOpenInfo.c)
 *     NtfsDetermineTransactionType @ 0x1C004B7A0 (NtfsDetermineTransactionType.c)
 *     NtfsQueryNameInfo @ 0x1C01092A0 (NtfsQueryNameInfo.c)
 *     NtfsQueryStatInfo @ 0x1C0135CE0 (NtfsQueryStatInfo.c)
 *     NtfsFillStandardInfo @ 0x1C013A370 (NtfsFillStandardInfo.c)
 *     NtfsQueryBasicInfo @ 0x1C013C008 (NtfsQueryBasicInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x1C013D474 (NtfsFillStandardLinkInfo.c)
 *     NtfsQueryAttributeTagInfo @ 0x1C013F2A0 (NtfsQueryAttributeTagInfo.c)
 *     NtfsQueryCompressedFileSize @ 0x1C014D4B8 (NtfsQueryCompressedFileSize.c)
 *     NtfsQueryStatLxInfo @ 0x1C01E8B74 (NtfsQueryStatLxInfo.c)
 * Callees:
 *     TxfReferenceTxfVscbForDefaultReader @ 0x1C014C9D0 (TxfReferenceTxfVscbForDefaultReader.c)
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
