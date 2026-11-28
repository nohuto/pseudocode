/*
 * XREFs of TxfReadTxfEpoch @ 0x1C0183B00
 * Callers:
 *     TxfResetRm @ 0x1C0059F24 (TxfResetRm.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0162CCC (TxfPrepareFileForTxfLogging.c)
 *     TxfIoCreateFile @ 0x1C017527C (TxfIoCreateFile.c)
 *     TxfInitializeRootDirScb @ 0x1C0182894 (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfDir @ 0x1C0188C10 (TxfInitializeTxfDir.c)
 * Callees:
 *     TxfReadTxfDataAttribute @ 0x1C0183B38 (TxfReadTxfDataAttribute.c)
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
