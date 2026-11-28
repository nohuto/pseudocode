/*
 * XREFs of sub_180445560 @ 0x180445560
 * Callers:
 *     sub_180282EA8 @ 0x180282EA8 (sub_180282EA8.c)
 *     sub_1804414A0 @ 0x1804414A0 (sub_1804414A0.c)
 *     sub_180441A00 @ 0x180441A00 (sub_180441A00.c)
 *     sub_180443B50 @ 0x180443B50 (sub_180443B50.c)
 *     sub_180444200 @ 0x180444200 (sub_180444200.c)
 *     sub_180444750 @ 0x180444750 (sub_180444750.c)
 *     sub_180444C80 @ 0x180444C80 (sub_180444C80.c)
 *     sub_180446B14 @ 0x180446B14 (sub_180446B14.c)
 *     sub_18044A868 @ 0x18044A868 (sub_18044A868.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_180445560(int a1)
{
  unsigned int v1; // ecx
  int v2; // eax
  _BOOL8 result; // rax

  result = 0;
  if ( a1 > -1 )
  {
    v1 = a1 - 2555909;
    if ( v1 > 9 )
      return 1;
    v2 = 577;
    if ( !_bittest(&v2, v1) )
      return 1;
  }
  return result;
}
