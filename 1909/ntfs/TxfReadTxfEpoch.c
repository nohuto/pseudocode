/*
 * XREFs of TxfReadTxfEpoch @ 0x1C010CA40
 * Callers:
 *     TxfResetRm @ 0x1C00549E8 (TxfResetRm.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C010BB30 (TxfPrepareFileForTxfLogging.c)
 *     TxfIoCreateFile @ 0x1C0116B2C (TxfIoCreateFile.c)
 *     TxfInitializeRootDirScb @ 0x1C0166988 (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfDir @ 0x1C016C670 (TxfInitializeTxfDir.c)
 * Callees:
 *     memset @ 0x1C002FB80 (memset.c)
 *     TxfReadTxfDataAttribute @ 0x1C010D0D0 (TxfReadTxfDataAttribute.c)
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
