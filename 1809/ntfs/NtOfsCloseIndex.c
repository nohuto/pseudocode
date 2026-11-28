/*
 * XREFs of NtOfsCloseIndex @ 0x1C024B6C4
 * Callers:
 *     NtfsInitializeQuotaIndex @ 0x1C016BE58 (NtfsInitializeQuotaIndex.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C00179B0 (NtfsDecrementCloseCounts.c)
 */

_QWORD *__fastcall NtOfsCloseIndex(int a1, __int64 a2)
{
  return NtfsDecrementCloseCounts(a1, a2, 0, 1, 0, 0, 0LL);
}
