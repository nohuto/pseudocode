/*
 * XREFs of TxfReadRmRootFlags @ 0x1C0115850
 * Callers:
 *     TxfFsctlQueryRmInformation @ 0x1C0114CE0 (TxfFsctlQueryRmInformation.c)
 *     TxfStartRm @ 0x1C016EA24 (TxfStartRm.c)
 *     TxfFsctlTransactionActive @ 0x1C0235AB0 (TxfFsctlTransactionActive.c)
 * Callees:
 *     memset @ 0x1C002FB80 (memset.c)
 *     TxfReadTxfDataAttribute @ 0x1C010D0D0 (TxfReadTxfDataAttribute.c)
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
