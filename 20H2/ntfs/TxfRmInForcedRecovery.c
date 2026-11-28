/*
 * XREFs of TxfRmInForcedRecovery @ 0x1C0056508
 * Callers:
 *     TxfHardErrorFcn @ 0x1C00558E8 (TxfHardErrorFcn.c)
 *     TxfHandleRecoveryError @ 0x1C0059400 (TxfHandleRecoveryError.c)
 *     TxfRollforwardUndo @ 0x1C01AAA18 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01AB98C (TxfRollforwardRedo.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C0264564 (TxfProcessTransactionSummaryRecord.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C0268CD4 (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfTransDoNextRedo @ 0x1C0278660 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0279174 (TxfTransDoNextUndo.c)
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
