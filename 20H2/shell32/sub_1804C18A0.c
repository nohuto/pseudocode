/*
 * XREFs of sub_1804C18A0 @ 0x1804C18A0
 * Callers:
 *     sub_1804C24EC @ 0x1804C24EC (sub_1804C24EC.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1804C2220 @ 0x1804C2220 (sub_1804C2220.c)
 */

__int64 __fastcall sub_1804C18A0(__int64 a1, _WORD *a2, unsigned int a3, unsigned int a4)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 && a3 )
  {
    *a2 = 0;
    if ( a4 <= 1 )
    {
      return sub_180055790(a2, a3, a1 + 44);
    }
    else if ( a4 == 2 )
    {
      return sub_1804C2220(a1, 0, a3, 2, (__int64)a2, a3);
    }
  }
  return result;
}
