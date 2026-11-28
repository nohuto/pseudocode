/*
 * XREFs of NtfsPurgeCacheSection @ 0x1C01587F0
 * Callers:
 *     NtfsRestoreScbSnapshots @ 0x1C0009978 (NtfsRestoreScbSnapshots.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0028248 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsPurgeLogFile @ 0x1C0048E74 (NtfsPurgeLogFile.c)
 *     NtfsUpdateFcbAndScb @ 0x1C004EE18 (NtfsUpdateFcbAndScb.c)
 *     TxfPurgeDataStream @ 0x1C0051BB4 (TxfPurgeDataStream.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsPurgeCacheSection(__int64 a1, __int64 a2, LARGE_INTEGER *a3, ULONG a4, ULONG Flags)
{
  return CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 272) + 16LL), a3, a4, Flags);
}
