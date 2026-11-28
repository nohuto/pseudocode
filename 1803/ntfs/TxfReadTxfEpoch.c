/*
 * XREFs of TxfReadTxfEpoch @ 0x1C014DB60
 * Callers:
 *     TxfResetRm @ 0x1C0050B14 (TxfResetRm.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01225E4 (TxfPrepareFileForTxfLogging.c)
 *     TxfIoCreateFile @ 0x1C01325B8 (TxfIoCreateFile.c)
 *     TxfInitializeTxfDir @ 0x1C0147588 (TxfInitializeTxfDir.c)
 *     TxfInitializeRootDirScb @ 0x1C014CA28 (TxfInitializeRootDirScb.c)
 * Callees:
 *     TxfReadTxfDataAttribute @ 0x1C014DB90 (TxfReadTxfDataAttribute.c)
 */

char __fastcall TxfReadTxfEpoch(__int64 a1, __int64 a2, _DWORD *a3)
{
  char result; // al
  _BYTE v5[12]; // [rsp+20h] [rbp-48h] BYREF
  int v6; // [rsp+2Ch] [rbp-3Ch]

  result = TxfReadTxfDataAttribute(a1, a2, v5);
  if ( result )
  {
    *a3 = v6;
    return 1;
  }
  return result;
}
