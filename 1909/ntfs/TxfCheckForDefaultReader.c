/*
 * XREFs of TxfCheckForDefaultReader @ 0x1C0057E68
 * Callers:
 *     NtfsFillNetworkOpenInfo @ 0x1C001AC04 (NtfsFillNetworkOpenInfo.c)
 *     NtfsDetermineTransactionType @ 0x1C004B1E0 (NtfsDetermineTransactionType.c)
 *     NtfsQueryNameInfo @ 0x1C00E4150 (NtfsQueryNameInfo.c)
 *     NtfsQueryStatInfo @ 0x1C0133C10 (NtfsQueryStatInfo.c)
 *     NtfsFillStandardInfo @ 0x1C01385F0 (NtfsFillStandardInfo.c)
 *     NtfsQueryBasicInfo @ 0x1C013C8C8 (NtfsQueryBasicInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x1C013FA78 (NtfsFillStandardLinkInfo.c)
 *     NtfsQueryAttributeTagInfo @ 0x1C01432F0 (NtfsQueryAttributeTagInfo.c)
 *     NtfsQueryCompressedFileSize @ 0x1C014E0A8 (NtfsQueryCompressedFileSize.c)
 *     NtfsQueryStatLxInfo @ 0x1C01E7CF4 (NtfsQueryStatLxInfo.c)
 * Callees:
 *     TxfReferenceTxfVscbForDefaultReader @ 0x1C014C898 (TxfReferenceTxfVscbForDefaultReader.c)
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
