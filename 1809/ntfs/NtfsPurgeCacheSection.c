/*
 * XREFs of NtfsPurgeCacheSection @ 0x1C014A9E0
 * Callers:
 *     NtfsRestoreScbSnapshots @ 0x1C001A424 (NtfsRestoreScbSnapshots.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C00265A8 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsPurgeLogFile @ 0x1C00487E8 (NtfsPurgeLogFile.c)
 *     NtfsUpdateFcbAndScb @ 0x1C004E8C8 (NtfsUpdateFcbAndScb.c)
 *     TxfPurgeDataStream @ 0x1C0051B44 (TxfPurgeDataStream.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsPurgeCacheSection(__int64 a1, __int64 a2, LARGE_INTEGER *a3, ULONG a4, ULONG Flags)
{
  return CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 272) + 16LL), a3, a4, Flags);
}
