/*
 * XREFs of sub_180083DE8 @ 0x180083DE8
 * Callers:
 *     sub_1800672C0 @ 0x1800672C0 (sub_1800672C0.c)
 *     sub_180083E24 @ 0x180083E24 (sub_180083E24.c)
 *     sub_1800BC428 @ 0x1800BC428 (sub_1800BC428.c)
 * Callees:
 *     sub_180084090 @ 0x180084090 (sub_180084090.c)
 */

_QWORD *__fastcall sub_180083DE8(__int64 a1, _QWORD *a2, __int64 a3)
{
  LOBYTE(a3) = **(_DWORD **)(a1 + 48) == 1;
  sub_180084090(a2, a1, a3);
  *a2 = off_180590DE8;
  return a2;
}
