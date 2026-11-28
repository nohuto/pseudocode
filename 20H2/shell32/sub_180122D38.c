/*
 * XREFs of sub_180122D38 @ 0x180122D38
 * Callers:
 *     sub_180121B3C @ 0x180121B3C (sub_180121B3C.c)
 *     sub_180121BAC @ 0x180121BAC (sub_180121BAC.c)
 * Callees:
 *     sub_1800A002C @ 0x1800A002C (sub_1800A002C.c)
 */

__int64 __fastcall sub_180122D38(__int64 *a1, unsigned __int64 a2)
{
  __int64 v3; // rbx
  SIZE_T v4; // rcx
  __int64 v5; // rax
  __int64 result; // rax

  v3 = 32 * a2;
  v4 = 32 * a2;
  if ( a2 > 0x7FFFFFFFFFFFFFFLL )
    v4 = -1LL;
  v5 = sub_1800A002C(v4);
  *a1 = v5;
  a1[1] = v5;
  result = v3 + v5;
  a1[2] = result;
  return result;
}
