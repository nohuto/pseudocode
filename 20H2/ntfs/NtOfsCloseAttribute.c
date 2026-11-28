/*
 * XREFs of NtOfsCloseAttribute @ 0x1C01757C8
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C002C904 (NtfsSetDesiredStorageClass.c)
 *     NtfsClearDesiredStorageClass @ 0x1C0048660 (NtfsClearDesiredStorageClass.c)
 *     EfsResetStreamTransition @ 0x1C0060050 (EfsResetStreamTransition.c)
 *     TxfRedoRenameStream @ 0x1C02738BC (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C027F2E0 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0003900 (NtfsDecrementCloseCounts.c)
 */

__int64 __fastcall NtOfsCloseAttribute(int a1, __int64 a2)
{
  return NtfsDecrementCloseCounts(a1, a2, 0LL, 1, 0, 1, 0LL);
}
