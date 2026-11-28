/*
 * XREFs of NtfsGetNextParentLcb @ 0x1C00251E8
 * Callers:
 *     NtfsAcquireParentForSystemFile @ 0x1C00B0DF0 (NtfsAcquireParentForSystemFile.c)
 *     NtfsGetNextScb @ 0x1C00CAAA0 (NtfsGetNextScb.c)
 *     NtfsQueryNameInfo @ 0x1C01092A0 (NtfsQueryNameInfo.c)
 *     NtfsCreateLcb @ 0x1C010FDE0 (NtfsCreateLcb.c)
 *     NtfsCommonCleanup @ 0x1C011B520 (NtfsCommonCleanup.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C020BA4C (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsNavigateDownLcb @ 0x1C022A44C (NtfsNavigateDownLcb.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0255340 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsGetNextParentLcbUnsafe @ 0x1C0025244 (NtfsGetNextParentLcbUnsafe.c)
 */

__int64 __fastcall NtfsGetNextParentLcb(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 NextParentLcbUnsafe; // rbx

  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
  NextParentLcbUnsafe = NtfsGetNextParentLcbUnsafe(v5, a2, a3);
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
  return NextParentLcbUnsafe;
}
