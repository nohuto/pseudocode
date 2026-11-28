/*
 * XREFs of sub_180500554 @ 0x180500554
 * Callers:
 *     sub_1804EF580 @ 0x1804EF580 (sub_1804EF580.c)
 *     sub_1804F9FE8 @ 0x1804F9FE8 (sub_1804F9FE8.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 */

__int64 __fastcall sub_180500554(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax

  result = sub_180055790((_WORD *)(a1 + 92), 260LL, a2);
  if ( (int)result >= 0 )
  {
    *(_DWORD *)(a1 + 56) |= 8u;
    *(_DWORD *)(a1 + 612) = a3;
  }
  return result;
}
