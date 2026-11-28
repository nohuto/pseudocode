/*
 * XREFs of TxfReadRmRootFlags @ 0x1C015890C
 * Callers:
 *     TxfFsctlQueryRmInformation @ 0x1C0141620 (TxfFsctlQueryRmInformation.c)
 *     TxfStartRm @ 0x1C015ADBC (TxfStartRm.c)
 *     TxfFsctlTransactionActive @ 0x1C022AA28 (TxfFsctlTransactionActive.c)
 * Callees:
 *     TxfReadTxfDataAttribute @ 0x1C0158970 (TxfReadTxfDataAttribute.c)
 */

char __fastcall TxfReadRmRootFlags(__int64 a1, __int64 a2, unsigned int *a3)
{
  char result; // al
  _BYTE v5[48]; // [rsp+20h] [rbp-48h] BYREF
  int v6; // [rsp+50h] [rbp-18h]

  result = TxfReadTxfDataAttribute(a1, a2, v5);
  if ( result )
  {
    *a3 = v6 & 0xFFF00000;
    return 1;
  }
  return result;
}
