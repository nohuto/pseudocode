/*
 * XREFs of NtOfsCloseAttributeSafe @ 0x1C01674F0
 * Callers:
 *     NtfsPerformDismountOnVcb @ 0x1C016604C (NtfsPerformDismountOnVcb.c)
 *     NtfsDeleteUsnJournal @ 0x1C01AF824 (NtfsDeleteUsnJournal.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0003900 (NtfsDecrementCloseCounts.c)
 */

__int64 __fastcall NtOfsCloseAttributeSafe(int a1, __int64 a2)
{
  __int64 result; // rax

  if ( a2 )
    return NtfsDecrementCloseCounts(a1, a2, 0LL, 1, 0, 1, 0LL);
  return result;
}
