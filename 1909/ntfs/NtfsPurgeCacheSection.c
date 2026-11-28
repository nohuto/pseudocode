/*
 * XREFs of NtfsPurgeCacheSection @ 0x1C0159CA0
 * Callers:
 *     NtfsRestoreScbSnapshots @ 0x1C0018C8C (NtfsRestoreScbSnapshots.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0027DB8 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsPurgeLogFile @ 0x1C00488B4 (NtfsPurgeLogFile.c)
 *     NtfsUpdateFcbAndScb @ 0x1C004E858 (NtfsUpdateFcbAndScb.c)
 *     TxfPurgeDataStream @ 0x1C00515F4 (TxfPurgeDataStream.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsPurgeCacheSection(__int64 a1, __int64 a2, LARGE_INTEGER *a3, ULONG a4, ULONG Flags)
{
  return CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 272) + 16LL), a3, a4, Flags);
}
