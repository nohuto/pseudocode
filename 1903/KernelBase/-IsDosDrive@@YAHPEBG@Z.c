/*
 * XREFs of ?IsDosDrive@@YAHPEBG@Z @ 0x1800380E0
 * Callers:
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x180025264 (-FindDosPath@@YAPEBGPEBG@Z.c)
 *     ?IsDrive@@YAHPEBG@Z @ 0x180037798 (-IsDrive@@YAHPEBG@Z.c)
 *     ?BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800396C0 (-BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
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
