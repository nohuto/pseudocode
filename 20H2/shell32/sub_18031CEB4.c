/*
 * XREFs of sub_18031CEB4 @ 0x18031CEB4
 * Callers:
 *     sub_18031EE10 @ 0x18031EE10 (sub_18031EE10.c)
 * Callees:
 *     sub_180020CBC @ 0x180020CBC (sub_180020CBC.c)
 */

_QWORD *__fastcall sub_18031CEB4(__int64 a1)
{
  _QWORD *v1; // rcx

  sub_180020CBC(a1, &xmmword_18060AFA8);
  v1[2] = off_1805BBAB0;
  *v1 = off_1805BBA78;
  v1[3] = off_1805BBAD0;
  v1[4] = off_1805BB970;
  v1[5] = off_1805BB998;
  v1[6] = off_1805BB830;
  return v1;
}
