/*
 * XREFs of TxfRmInForcedRecovery @ 0x1C0056378
 * Callers:
 *     TxfHardErrorFcn @ 0x1C0055758 (TxfHardErrorFcn.c)
 *     TxfHandleRecoveryError @ 0x1C0059270 (TxfHandleRecoveryError.c)
 *     TxfRollforwardUndo @ 0x1C01A9910 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01AA884 (TxfRollforwardRedo.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C02632E4 (TxfProcessTransactionSummaryRecord.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C0267A54 (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfTransDoNextRedo @ 0x1C02773E0 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0277EF4 (TxfTransDoNextUndo.c)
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
