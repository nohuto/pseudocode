/*
 * XREFs of TxfReadRmRootFlags @ 0x1C00DD494
 * Callers:
 *     TxfFsctlQueryRmInformation @ 0x1C00DC924 (TxfFsctlQueryRmInformation.c)
 *     TxfStartRm @ 0x1C016EF1C (TxfStartRm.c)
 *     TxfFsctlTransactionActive @ 0x1C0236220 (TxfFsctlTransactionActive.c)
 * Callees:
 *     memset @ 0x1C0030000 (memset.c)
 *     TxfReadTxfDataAttribute @ 0x1C00D60C4 (TxfReadTxfDataAttribute.c)
 */

bool __fastcall TxfReadRmRootFlags(__int64 a1, __int64 a2, unsigned int *a3)
{
  bool result; // al
  _DWORD v7[18]; // [rsp+20h] [rbp-48h] BYREF

  memset(v7, 0, 0x38uLL);
  result = TxfReadTxfDataAttribute(a1, a2, (__int64)v7);
  if ( result )
  {
    *a3 = v7[12] & 0xFFF00000;
    return 1;
  }
  return result;
}
