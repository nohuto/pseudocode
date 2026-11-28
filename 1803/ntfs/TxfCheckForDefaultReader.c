/*
 * XREFs of TxfCheckForDefaultReader @ 0x1C0053CAC
 * Callers:
 *     NtfsFillNetworkOpenInfo @ 0x1C000B490 (NtfsFillNetworkOpenInfo.c)
 *     NtfsDetermineTransactionType @ 0x1C0046BB0 (NtfsDetermineTransactionType.c)
 *     NtfsQueryNameInfo @ 0x1C00DA8C0 (NtfsQueryNameInfo.c)
 *     NtfsFillStandardInfo @ 0x1C010D0A0 (NtfsFillStandardInfo.c)
 *     NtfsQueryBasicInfo @ 0x1C010D774 (NtfsQueryBasicInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x1C010E060 (NtfsFillStandardLinkInfo.c)
 *     NtfsQueryAttributeTagInfo @ 0x1C0113510 (NtfsQueryAttributeTagInfo.c)
 *     NtfsQueryCompressedFileSize @ 0x1C0119C9C (NtfsQueryCompressedFileSize.c)
 *     NtfsQueryStatInfo @ 0x1C01B87D0 (NtfsQueryStatInfo.c)
 *     NtfsQueryStatLxInfo @ 0x1C01B89C4 (NtfsQueryStatLxInfo.c)
 * Callees:
 *     TxfReferenceTxfVscbForDefaultReader @ 0x1C0139938 (TxfReferenceTxfVscbForDefaultReader.c)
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
