/*
 * XREFs of sub_1804A2290 @ 0x1804A2290
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804A1CC8 @ 0x1804A1CC8 (sub_1804A1CC8.c)
 *     sub_1804A1F74 @ 0x1804A1F74 (sub_1804A1F74.c)
 *     sub_1804A2060 @ 0x1804A2060 (sub_1804A2060.c)
 */

__int64 __fastcall sub_1804A2290(HWND a1, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // ebx

  v5 = 0;
  if ( a2 )
  {
    if ( a2 == 2 )
    {
      if ( a3 == 1 )
        return (unsigned int)sub_1804A2060(a5, (__int64)a1);
    }
    else if ( a2 == 5 )
    {
      sub_1804A1F74(a5);
    }
  }
  else
  {
    sub_1804A1CC8(a5, a1);
  }
  return v5;
}
