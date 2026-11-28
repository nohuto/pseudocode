/*
 * XREFs of TxfReadTxfEpoch @ 0x1C017EAA4
 * Callers:
 *     TxfResetRm @ 0x1C00597C4 (TxfResetRm.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01634DC (TxfPrepareFileForTxfLogging.c)
 *     TxfIoCreateFile @ 0x1C0175A1C (TxfIoCreateFile.c)
 *     TxfInitializeTxfDir @ 0x1C017CDA4 (TxfInitializeTxfDir.c)
 *     TxfInitializeRootDirScb @ 0x1C017D838 (TxfInitializeRootDirScb.c)
 * Callees:
 *     TxfReadTxfDataAttribute @ 0x1C017EADC (TxfReadTxfDataAttribute.c)
 */

char __fastcall TxfReadTxfEpoch(__int64 a1, __int64 a2, _DWORD *a3)
{
  char result; // al
  __int128 v5; // [rsp+20h] [rbp-48h] BYREF

  v5 = 0LL;
  result = TxfReadTxfDataAttribute(a1, a2, &v5);
  if ( result )
  {
    *a3 = HIDWORD(v5);
    return 1;
  }
  return result;
}
