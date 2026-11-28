/*
 * XREFs of TxfGenerateTxfFileId @ 0x1C0165CC0
 * Callers:
 *     TxfNewFileCreate @ 0x1C01627B0 (TxfNewFileCreate.c)
 *     TxfAddTxfFileId @ 0x1C0163E00 (TxfAddTxfFileId.c)
 *     TxfCreateBackupFile @ 0x1C02581C8 (TxfCreateBackupFile.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfGenerateTxfFileId(__int64 a1, _QWORD *a2)
{
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 472LL));
  *a2 = ++*(_QWORD *)(a1 + 688);
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 472LL));
}
