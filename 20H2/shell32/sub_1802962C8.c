/*
 * XREFs of sub_1802962C8 @ 0x1802962C8
 * Callers:
 *     sub_18029645C @ 0x18029645C (sub_18029645C.c)
 * Callees:
 *     sub_1800CEE54 @ 0x1800CEE54 (sub_1800CEE54.c)
 */

_QWORD *__fastcall sub_1802962C8(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // rax
  _QWORD *v5; // rcx

  sub_1800CEE54((__int64)a1);
  v4 = *a2;
  v5 = a2 + 1;
  *a2 = 0LL;
  a1[2] = v4;
  a1[3] = 0LL;
  if ( a1 + 3 != a2 + 1 )
  {
    a1[3] = *v5;
    *v5 = 0LL;
  }
  a1[4] = a2[2];
  a1[5] = a2[3];
  *a1 = &off_1805B67F0;
  return a1;
}
