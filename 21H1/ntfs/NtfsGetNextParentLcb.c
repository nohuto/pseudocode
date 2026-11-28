/*
 * XREFs of NtfsGetNextParentLcb @ 0x1C00022E8
 * Callers:
 *     NtfsAcquireParentForSystemFile @ 0x1C00D3514 (NtfsAcquireParentForSystemFile.c)
 *     NtfsCreateLcb @ 0x1C00D8DF0 (NtfsCreateLcb.c)
 *     NtfsCommonCleanup @ 0x1C00EF2F0 (NtfsCommonCleanup.c)
 *     NtfsGetNextScb @ 0x1C0130448 (NtfsGetNextScb.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C0231154 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsNavigateDownLcb @ 0x1C025515C (NtfsNavigateDownLcb.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0280CE0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsGetNextParentLcbUnsafe @ 0x1C0002344 (NtfsGetNextParentLcbUnsafe.c)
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
