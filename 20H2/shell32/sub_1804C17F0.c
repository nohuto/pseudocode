/*
 * XREFs of sub_1804C17F0 @ 0x1804C17F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1804C1748 @ 0x1804C1748 (sub_1804C1748.c)
 *     sub_1804C1C50 @ 0x1804C1C50 (sub_1804C1C50.c)
 */

LSTATUS __fastcall sub_1804C17F0(__int64 a1, _WORD *a2, unsigned int *a3, char a4)
{
  LSTATUS result; // eax
  __int64 v8; // r8
  __int64 v9; // rcx

  result = -2147024809;
  if ( a2 && *a3 )
  {
    if ( (a4 & 4) != 0 )
    {
      v8 = *(_QWORD *)(a1 + 1080);
      if ( v8 )
      {
        result = sub_180055790(a2, *a3, v8);
        if ( result >= 0 )
        {
          v9 = -1LL;
          do
            ++v9;
          while ( a2[v9] );
          *a3 = v9;
        }
      }
      else
      {
        result = sub_1804C1748(a2, a3, 1);
        if ( result >= 0 )
          return sub_1804C1C50(a1, a2, 4LL);
      }
    }
    else if ( (a4 & 8) != 0 )
    {
      return sub_1804C1748(a2, a3, a4);
    }
  }
  return result;
}
