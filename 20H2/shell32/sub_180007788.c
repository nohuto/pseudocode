/*
 * XREFs of sub_180007788 @ 0x180007788
 * Callers:
 *     sub_180007724 @ 0x180007724 (sub_180007724.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_180007788(float a1, float a2, float a3)
{
  bool v3; // cf

  if ( a3 <= a2 )
  {
    if ( a1 < a3 )
      return 0LL;
    v3 = a2 < a1;
  }
  else
  {
    if ( a1 < a2 )
      return 0LL;
    v3 = a3 < a1;
  }
  return !v3;
}
