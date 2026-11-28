/*
 * XREFs of sub_1805887EC @ 0x1805887EC
 * Callers:
 *     sub_180450CE4 @ 0x180450CE4 (sub_180450CE4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805887EC(_BYTE *a1, int a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a2 >= 5
    && *a1 == 38
    && a1[1] == 35
    && (unsigned int)o_isdigit((unsigned __int8)a1[2])
    && (unsigned int)o_isdigit((unsigned __int8)a1[3]) )
  {
    if ( a2 >= 6 && (unsigned int)o_isdigit((unsigned __int8)a1[4]) && a1[5] == 59 )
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
