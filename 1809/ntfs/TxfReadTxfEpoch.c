/*
 * XREFs of TxfReadTxfEpoch @ 0x1C0158940
 * Callers:
 *     TxfResetRm @ 0x1C0054E60 (TxfResetRm.c)
 *     TxfIoCreateFile @ 0x1C01421E8 (TxfIoCreateFile.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C014DCA0 (TxfPrepareFileForTxfLogging.c)
 *     TxfInitializeTxfDir @ 0x1C0155BE4 (TxfInitializeTxfDir.c)
 *     TxfInitializeRootDirScb @ 0x1C015773C (TxfInitializeRootDirScb.c)
 * Callees:
 *     TxfReadTxfDataAttribute @ 0x1C0158970 (TxfReadTxfDataAttribute.c)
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
