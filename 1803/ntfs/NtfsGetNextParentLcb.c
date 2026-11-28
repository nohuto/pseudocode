/*
 * XREFs of NtfsGetNextParentLcb @ 0x1C0021FE0
 * Callers:
 *     NtfsGetNextScb @ 0x1C00AAAC4 (NtfsGetNextScb.c)
 *     NtfsQueryNameInfo @ 0x1C00DA8C0 (NtfsQueryNameInfo.c)
 *     NtfsCreateLcb @ 0x1C00F14C0 (NtfsCreateLcb.c)
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C01AE70C (NtfsAcquireParentForSystemFile.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01D7A28 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsNavigateDownLcb @ 0x1C01F71C4 (NtfsNavigateDownLcb.c)
 *     NtfsDeleteUsnSpecial @ 0x1C02204A0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsGetNextParentLcbUnsafe @ 0x1C000DA30 (NtfsGetNextParentLcbUnsafe.c)
 */

_QWORD *__fastcall NtfsGetNextParentLcb(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rcx
  _QWORD *NextParentLcbUnsafe; // rbx

  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
  NextParentLcbUnsafe = NtfsGetNextParentLcbUnsafe(v5, a2, a3);
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
  return NextParentLcbUnsafe;
}
