/*
 * XREFs of TxfCheckForDefaultReader @ 0x1C005CDD4
 * Callers:
 *     NtfsFillNetworkOpenInfo @ 0x1C0001D90 (NtfsFillNetworkOpenInfo.c)
 *     NtfsDetermineTransactionType @ 0x1C004F0F0 (NtfsDetermineTransactionType.c)
 *     NtfsQueryAttributeTagInfo @ 0x1C00D47B0 (NtfsQueryAttributeTagInfo.c)
 *     NtfsQueryNameInfo @ 0x1C00D8E30 (NtfsQueryNameInfo.c)
 *     NtfsQueryStatInfo @ 0x1C00E3500 (NtfsQueryStatInfo.c)
 *     NtfsFillStandardInfo @ 0x1C00E3A60 (NtfsFillStandardInfo.c)
 *     NtfsQueryBasicInfo @ 0x1C014B060 (NtfsQueryBasicInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x1C014C604 (NtfsFillStandardLinkInfo.c)
 *     NtfsQueryCompressedFileSize @ 0x1C015E180 (NtfsQueryCompressedFileSize.c)
 *     NtfsQueryStatLxInfo @ 0x1C020F66C (NtfsQueryStatLxInfo.c)
 * Callees:
 *     TxfReferenceTxfVscbForDefaultReader @ 0x1C01772A4 (TxfReferenceTxfVscbForDefaultReader.c)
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
