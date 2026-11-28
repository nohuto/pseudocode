/*
 * XREFs of sub_18023DB1C @ 0x18023DB1C
 * Callers:
 *     sub_180243B54 @ 0x180243B54 (sub_180243B54.c)
 *     sub_180243F6C @ 0x180243F6C (sub_180243F6C.c)
 *     sub_180244134 @ 0x180244134 (sub_180244134.c)
 * Callees:
 *     sub_18023DA2C @ 0x18023DA2C (sub_18023DA2C.c)
 */

_QWORD *__fastcall sub_18023DB1C(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rcx

  sub_18023DA2C(a1, &xmmword_18064FF68, a3);
  v3[1] = off_1805B3A08;
  *v3 = off_1805B3E10;
  v3[2] = off_1805B39E0;
  v3[19] = 0LL;
  v3[20] = 0LL;
  v3[21] = 0LL;
  v3[22] = 0LL;
  v3[23] = 0LL;
  v3[24] = 0LL;
  return v3;
}
