/*
 * XREFs of sub_180122CE4 @ 0x180122CE4
 * Callers:
 *     sub_180121ADC @ 0x180121ADC (sub_180121ADC.c)
 *     sub_180122784 @ 0x180122784 (sub_180122784.c)
 *     sub_180122E94 @ 0x180122E94 (sub_180122E94.c)
 * Callees:
 *     sub_1800A002C @ 0x1800A002C (sub_1800A002C.c)
 */

__int64 __fastcall sub_180122CE4(__int64 *a1, unsigned __int64 a2)
{
  __int64 v3; // rbx
  SIZE_T v4; // rcx
  __int64 v5; // rax
  __int64 result; // rax

  v3 = 8 * a2;
  v4 = 8 * a2;
  if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
    v4 = -1LL;
  v5 = sub_1800A002C(v4);
  *a1 = v5;
  a1[1] = v5;
  result = v3 + v5;
  a1[2] = result;
  return result;
}
