/*
 * XREFs of TxfReadTxfEpoch @ 0x1C00D5A34
 * Callers:
 *     TxfResetRm @ 0x1C0054FA8 (TxfResetRm.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C00D4B24 (TxfPrepareFileForTxfLogging.c)
 *     TxfIoCreateFile @ 0x1C00DF2CC (TxfIoCreateFile.c)
 *     TxfInitializeTxfDir @ 0x1C0165190 (TxfInitializeTxfDir.c)
 *     TxfInitializeRootDirScb @ 0x1C0165BEC (TxfInitializeRootDirScb.c)
 * Callees:
 *     memset @ 0x1C0030000 (memset.c)
 *     TxfReadTxfDataAttribute @ 0x1C00D60C4 (TxfReadTxfDataAttribute.c)
 */

char __fastcall TxfReadTxfEpoch(__int64 a1, __int64 a2, _DWORD *a3)
{
  char result; // al
  _DWORD v7[18]; // [rsp+20h] [rbp-48h] BYREF

  memset(v7, 0, 0x38uLL);
  result = TxfReadTxfDataAttribute(a1, a2, v7);
  if ( result )
  {
    *a3 = v7[3];
    return 1;
  }
  return result;
}
