/*
 * XREFs of NtfsGetNextParentLcb @ 0x1C001B11C
 * Callers:
 *     NtfsAcquireParentForSystemFile @ 0x1C00B11F8 (NtfsAcquireParentForSystemFile.c)
 *     NtfsQueryNameInfo @ 0x1C00E4150 (NtfsQueryNameInfo.c)
 *     NtfsGetNextScb @ 0x1C010843C (NtfsGetNextScb.c)
 *     NtfsCreateLcb @ 0x1C0122930 (NtfsCreateLcb.c)
 *     NtfsCommonCleanup @ 0x1C012DD40 (NtfsCommonCleanup.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C020B2E0 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsNavigateDownLcb @ 0x1C0229CDC (NtfsNavigateDownLcb.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0254D00 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsGetNextParentLcbUnsafe @ 0x1C001B178 (NtfsGetNextParentLcbUnsafe.c)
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
