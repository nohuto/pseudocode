/*
 * XREFs of sub_18025B724 @ 0x18025B724
 * Callers:
 *     sub_180266FB0 @ 0x180266FB0 (sub_180266FB0.c)
 * Callees:
 *     sub_1801080DC @ 0x1801080DC (sub_1801080DC.c)
 */

_QWORD *__fastcall sub_18025B724(__int64 a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  sub_1801080DC(a1);
  v1[2] = off_1805B4B20;
  *v1 = &off_1805B4B98;
  v1[15] = 0LL;
  v1[3] = off_1805B4B70;
  v1[4] = off_1805B4BC8;
  v1[14] = off_1805B4BF0;
  result = v1;
  v1[16] = 0LL;
  return result;
}
