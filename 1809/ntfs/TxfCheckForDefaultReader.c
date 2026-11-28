/*
 * XREFs of TxfCheckForDefaultReader @ 0x1C00582A4
 * Callers:
 *     NtfsFillNetworkOpenInfo @ 0x1C0012920 (NtfsFillNetworkOpenInfo.c)
 *     NtfsDetermineTransactionType @ 0x1C004B34C (NtfsDetermineTransactionType.c)
 *     NtfsFillStandardInfo @ 0x1C00CCEC0 (NtfsFillStandardInfo.c)
 *     NtfsQueryNameInfo @ 0x1C00F6EA0 (NtfsQueryNameInfo.c)
 *     NtfsQueryBasicInfo @ 0x1C011E5B0 (NtfsQueryBasicInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x1C012022C (NtfsFillStandardLinkInfo.c)
 *     NtfsQueryAttributeTagInfo @ 0x1C0123FEC (NtfsQueryAttributeTagInfo.c)
 *     NtfsQueryCompressedFileSize @ 0x1C0149D20 (NtfsQueryCompressedFileSize.c)
 *     NtfsQueryStatInfo @ 0x1C01D5388 (NtfsQueryStatInfo.c)
 *     NtfsQueryStatLxInfo @ 0x1C01D55C0 (NtfsQueryStatLxInfo.c)
 * Callees:
 *     TxfReferenceTxfVscbForDefaultReader @ 0x1C014A8D4 (TxfReferenceTxfVscbForDefaultReader.c)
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
