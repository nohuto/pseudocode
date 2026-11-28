/*
 * XREFs of TxfRmInForcedRecovery @ 0x1C004DB2C
 * Callers:
 *     TxfHardErrorFcn @ 0x1C004CF78 (TxfHardErrorFcn.c)
 *     TxfHandleRecoveryError @ 0x1C0050698 (TxfHandleRecoveryError.c)
 *     TxfRollforwardUndo @ 0x1C016356C (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C0164438 (TxfRollforwardRedo.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C0205044 (TxfProcessTransactionSummaryRecord.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C02091A8 (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfTransDoNextRedo @ 0x1C0217E54 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C02188D0 (TxfTransDoNextUndo.c)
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
