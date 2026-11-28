/*
 * XREFs of sub_18055541C @ 0x18055541C
 * Callers:
 *     sub_180555A94 @ 0x180555A94 (sub_180555A94.c)
 * Callees:
 *     sub_1805559F0 @ 0x1805559F0 (sub_1805559F0.c)
 */

__int64 __fastcall sub_18055541C(unsigned __int64 *a1, __int64 a2)
{
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // rdi
  __int64 result; // rax

  v3 = -1LL;
  do
    ++v3;
  while ( *(_WORD *)(a2 + 2 * v3) );
  v4 = a1[1];
  if ( v4 + 1 > 0x7FFF - v3 && v3 + v4 + 1 > 0x7FFF && v3 > 0x7FFF )
    return 206LL;
  v5 = v3 + v4 + 1;
  if ( v5 > 0x7FFF )
    return 206LL;
  *(_WORD *)(a1[2] + 2 * v4) = 92;
  sub_1805559F0(a1[2] + 2 * (a1[1] + 1), 0x7FFF - (a1[1] + 1), a2);
  result = 0LL;
  *a1 = v5;
  return result;
}
