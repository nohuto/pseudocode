/*
 * XREFs of ?_IsHtmlEntityA@@YAHPEBDH@Z @ 0x1805584D8
 * Callers:
 *     ?_ReturnResult@CSharePointView@@AEAAPEBDPEBDPEAGH@Z @ 0x18042CAA0 (-_ReturnResult@CSharePointView@@AEAAPEBDPEBDPEAGH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _IsHtmlEntityA(const char *a1, int a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a2 >= 5
    && *a1 == 38
    && a1[1] == 35
    && isdigit(*((unsigned __int8 *)a1 + 2))
    && isdigit(*((unsigned __int8 *)a1 + 3)) )
  {
    if ( a2 >= 6 && isdigit(*((unsigned __int8 *)a1 + 4)) && a1[5] == 59 )
    {
      return 6;
    }
    else if ( a1[4] == 59 )
    {
      return 5;
    }
  }
  return v2;
}
