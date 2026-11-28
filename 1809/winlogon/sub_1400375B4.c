/*
 * XREFs of sub_1400375B4 @ 0x1400375B4
 * Callers:
 *     sub_14001CE70 @ 0x14001CE70 (sub_14001CE70.c)
 * Callees:
 *     sub_1400375EC @ 0x1400375EC (sub_1400375EC.c)
 *     sub_140061060 @ 0x140061060 (sub_140061060.c)
 */

_QWORD *__fastcall sub_1400375B4(_QWORD *a1)
{
  sub_1400375EC(a1, "AuthenticateUser");
  *a1 = off_140082510;
  sub_140061060(a1);
  return a1;
}
