/*
 * XREFs of sub_1802FBCA0 @ 0x1802FBCA0
 * Callers:
 *     sub_1802FBCE0 @ 0x1802FBCE0 (sub_1802FBCE0.c)
 * Callees:
 *     sub_1802FCD04 @ 0x1802FCD04 (sub_1802FCD04.c)
 */

__int64 __fastcall sub_1802FBCA0(__int64 a1, int a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  __int64 result; // rax

  if ( a2 == 279 )
    result = sub_1802FCD04(a1 - 8, a3);
  else
    result = 2147500033LL;
  if ( a5 )
    *a5 = 0LL;
  return result;
}
