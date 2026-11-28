/*
 * XREFs of sub_1804FF5F4 @ 0x1804FF5F4
 * Callers:
 *     sub_18050004C @ 0x18050004C (sub_18050004C.c)
 *     sub_1805001B0 @ 0x1805001B0 (sub_1805001B0.c)
 * Callees:
 *     sub_1804F0630 @ 0x1804F0630 (sub_1804F0630.c)
 */

__int64 __fastcall sub_1804FF5F4(__int64 a1)
{
  *(_QWORD *)(a1 + 32) = 0LL;
  sub_1804F0630(a1 + 40, (__int64)"AddLibraryLocation");
  *(_QWORD *)(a1 + 40) = off_1805AB950;
  return a1;
}
