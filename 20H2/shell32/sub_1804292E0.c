/*
 * XREFs of sub_1804292E0 @ 0x1804292E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180428F24 @ 0x180428F24 (sub_180428F24.c)
 *     sub_180429060 @ 0x180429060 (sub_180429060.c)
 *     sub_180429238 @ 0x180429238 (sub_180429238.c)
 */

__int64 __fastcall sub_1804292E0(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // ebx

  v5 = 0;
  if ( a2 )
  {
    if ( a2 == 5 )
    {
      sub_180429060(a5);
    }
    else if ( a2 == 3 )
    {
      sub_180429238();
    }
  }
  else
  {
    return (unsigned int)sub_180428F24(a5, a1);
  }
  return v5;
}
