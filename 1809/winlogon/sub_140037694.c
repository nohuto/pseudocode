/*
 * XREFs of sub_140037694 @ 0x140037694
 * Callers:
 *     sub_14001CE70 @ 0x14001CE70 (sub_14001CE70.c)
 * Callees:
 *     sub_1400375EC @ 0x1400375EC (sub_1400375EC.c)
 */

_QWORD *__fastcall sub_140037694(_QWORD *a1)
{
  sub_1400375EC((__int64)a1, (__int64)"AuthenticateUser");
  *a1 = off_140082510;
  return a1;
}
