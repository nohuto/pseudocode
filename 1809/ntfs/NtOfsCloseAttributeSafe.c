/*
 * XREFs of NtOfsCloseAttributeSafe @ 0x1C0137A8C
 * Callers:
 *     NtfsDeleteUsnJournal @ 0x1C0132504 (NtfsDeleteUsnJournal.c)
 *     NtfsPerformDismountOnVcb @ 0x1C013670C (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C00179B0 (NtfsDecrementCloseCounts.c)
 */

_QWORD *__fastcall NtOfsCloseAttributeSafe(int a1, __int64 a2)
{
  _QWORD *result; // rax

  if ( a2 )
    return NtfsDecrementCloseCounts(a1, a2, 0, 1, 0, 1, 0LL);
  return result;
}
