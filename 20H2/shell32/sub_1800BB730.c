/*
 * XREFs of sub_1800BB730 @ 0x1800BB730
 * Callers:
 *     sub_180084AE0 @ 0x180084AE0 (sub_180084AE0.c)
 *     sub_180085054 @ 0x180085054 (sub_180085054.c)
 *     sub_1800AE664 @ 0x1800AE664 (sub_1800AE664.c)
 *     sub_1800BA530 @ 0x1800BA530 (sub_1800BA530.c)
 *     sub_1800BB9C0 @ 0x1800BB9C0 (sub_1800BB9C0.c)
 *     sub_1800BBFD0 @ 0x1800BBFD0 (sub_1800BBFD0.c)
 *     sub_180201700 @ 0x180201700 (sub_180201700.c)
 *     sub_180280C14 @ 0x180280C14 (sub_180280C14.c)
 *     sub_1802925B0 @ 0x1802925B0 (sub_1802925B0.c)
 *     sub_1802AABB0 @ 0x1802AABB0 (sub_1802AABB0.c)
 *     sub_1802AAD9C @ 0x1802AAD9C (sub_1802AAD9C.c)
 *     sub_18032F140 @ 0x18032F140 (sub_18032F140.c)
 *     sub_18032F1A0 @ 0x18032F1A0 (sub_18032F1A0.c)
 *     sub_18038E574 @ 0x18038E574 (sub_18038E574.c)
 *     sub_18038E6D0 @ 0x18038E6D0 (sub_18038E6D0.c)
 *     sub_18038E7B0 @ 0x18038E7B0 (sub_18038E7B0.c)
 *     sub_18038E850 @ 0x18038E850 (sub_18038E850.c)
 *     sub_18038E920 @ 0x18038E920 (sub_18038E920.c)
 *     sub_18038EA60 @ 0x18038EA60 (sub_18038EA60.c)
 *     sub_18038EB20 @ 0x18038EB20 (sub_18038EB20.c)
 *     sub_1803B4E5C @ 0x1803B4E5C (sub_1803B4E5C.c)
 *     sub_1804E3980 @ 0x1804E3980 (sub_1804E3980.c)
 *     sub_1804E3BB4 @ 0x1804E3BB4 (sub_1804E3BB4.c)
 * Callees:
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

__int64 __fastcall sub_1800BB730(__int64 a1, int a2, void *a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 && a2 >= 0 && a2 < *(_DWORD *)a1 )
  {
    memcpy(
      a3,
      (const void *)(*(_QWORD *)(a1 + 8) + (unsigned int)(*(_DWORD *)(a1 + 20) * a2)),
      *(unsigned int *)(a1 + 20));
    return 1LL;
  }
  return result;
}
