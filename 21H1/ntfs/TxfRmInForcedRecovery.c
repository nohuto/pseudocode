/*
 * XREFs of TxfRmInForcedRecovery @ 0x1C0056AD8
 * Callers:
 *     TxfHardErrorFcn @ 0x1C0055EB8 (TxfHardErrorFcn.c)
 *     TxfHandleRecoveryError @ 0x1C00599D0 (TxfHandleRecoveryError.c)
 *     TxfRollforwardUndo @ 0x1C01A9960 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01AA8D4 (TxfRollforwardRedo.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C0264BE4 (TxfProcessTransactionSummaryRecord.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C0269354 (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfTransDoNextRedo @ 0x1C0278BB8 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C02796CC (TxfTransDoNextUndo.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfRmInForcedRecovery(__int64 a1)
{
  char v1; // dl

  if ( (*(_DWORD *)(a1 + 128) & 2) == 0 )
    return 0;
  v1 = 1;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 1
    || (*(_DWORD *)(a1 + 128) & 0x2000) == 0 )
  {
    return 0;
  }
  return v1;
}
