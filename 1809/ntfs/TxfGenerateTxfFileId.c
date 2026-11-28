/*
 * XREFs of TxfGenerateTxfFileId @ 0x1C015055C
 * Callers:
 *     TxfNewFileCreate @ 0x1C014B0BC (TxfNewFileCreate.c)
 *     TxfAddTxfFileId @ 0x1C014E5C0 (TxfAddTxfFileId.c)
 *     TxfCreateBackupFile @ 0x1C022300C (TxfCreateBackupFile.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfGenerateTxfFileId(__int64 a1, _QWORD *a2)
{
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 472LL));
  *a2 = ++*(_QWORD *)(a1 + 688);
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 472LL));
}
