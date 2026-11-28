/*
 * XREFs of ?IsDosDrive@@YAHPEBG@Z @ 0x18000E604
 * Callers:
 *     ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18000E528 (-BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?IsDrive@@YAHPEBG@Z @ 0x18000E5D4 (-IsDrive@@YAHPEBG@Z.c)
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x180047138 (-FindDosPath@@YAPEBGPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsDosDrive(wint_t *a1)
{
  int v2; // eax
  unsigned int v3; // edx

  v2 = iswalpha(*a1);
  v3 = 0;
  if ( v2 )
    return a1[1] == 58;
  return v3;
}
