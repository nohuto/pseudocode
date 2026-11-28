/*
 * XREFs of sub_1804DE380 @ 0x1804DE380
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800348C0 @ 0x1800348C0 (sub_1800348C0.c)
 *     sub_1804E0698 @ 0x1804E0698 (sub_1804E0698.c)
 */

__int64 __fastcall sub_1804DE380(__int64 a1, HDC a2, unsigned int a3, unsigned int a4, int a5, HGDIOBJ *a6, _QWORD *a7)
{
  __int64 result; // rax

  *a6 = 0LL;
  if ( a7 )
    *a7 = 0LL;
  result = sub_1804E0698(a1, a3, a4);
  if ( (int)result >= 0 )
    return sub_1800348C0(a1, a2, a3, a4, a5, a6, a7);
  return result;
}
