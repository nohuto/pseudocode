/*
 * XREFs of sub_1804C1BD0 @ 0x1804C1BD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 */

__int64 __fastcall sub_1804C1BD0(__int64 a1, const WCHAR *a2)
{
  __int64 result; // rax
  _WORD *v5; // rsi

  result = 2147942487LL;
  if ( a2 )
  {
    v5 = (_WORD *)(a1 + 564);
    if ( lstrcmpW((LPCWSTR)(a1 + 564), a2) )
    {
      result = sub_180055790(v5, 260LL, (__int64)a2);
      if ( (int)result >= 0 )
        *(_DWORD *)(a1 + 1112) = 1;
    }
    else
    {
      return 2147500037LL;
    }
  }
  return result;
}
