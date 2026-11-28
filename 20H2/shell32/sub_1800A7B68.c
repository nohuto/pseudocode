/*
 * XREFs of sub_1800A7B68 @ 0x1800A7B68
 * Callers:
 *     sub_18011D9F8 @ 0x18011D9F8 (sub_18011D9F8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800A7B68(int a1, int a2)
{
  unsigned __int8 v3; // cl

  switch ( a1 )
  {
    case 0:
      return 255LL;
    case 1:
      return a2 == 0 ? 4 : 0;
    case 2:
      return a2 != 0 ? 1 : 5;
    case 3:
      return a2 != 0 ? 2 : 6;
    case 4:
      return a2 != 0 ? 3 : 7;
    case 5:
      return a2 != 0 ? 8 : 10;
  }
  if ( a1 != 6 )
  {
    v3 = a1 - 100;
    if ( v3 <= 0x31u )
      return v3 + (a2 != 0 ? 100 : 150);
    return 255LL;
  }
  return a2 != 0 ? 9 : 11;
}
