/*
 * XREFs of NtfsGetNextParentLcb @ 0x1C00022A8
 * Callers:
 *     NtfsAcquireParentForSystemFile @ 0x1C00D3BCC (NtfsAcquireParentForSystemFile.c)
 *     NtfsCreateLcb @ 0x1C00D8980 (NtfsCreateLcb.c)
 *     NtfsCommonCleanup @ 0x1C00EE980 (NtfsCommonCleanup.c)
 *     NtfsGetNextScb @ 0x1C00FB64C (NtfsGetNextScb.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C02308FC (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsNavigateDownLcb @ 0x1C0254ACC (NtfsNavigateDownLcb.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0280780 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsGetNextParentLcbUnsafe @ 0x1C0002304 (NtfsGetNextParentLcbUnsafe.c)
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
