/*
 * XREFs of sub_180003750 @ 0x180003750
 * Callers:
 *     <none>
 * Callees:
 *     sub_180003B10 @ 0x180003B10 (sub_180003B10.c)
 */

__int64 __fastcall sub_180003750(_BYTE *a1, int a2)
{
  __int64 result; // rax

  switch ( a2 )
  {
    case 131078:
      return a1[737] == 0;
    case 131079:
      result = 0LL;
      if ( !a1[737] && !a1[736] )
        return 1LL;
      break;
    case 131092:
      return a1[208] != 0;
    default:
      if ( (a2 & 0x2000000) != 0 )
        return sub_180224BF4(a1 - 8);
      else
        return sub_180003B10();
  }
  return result;
}
