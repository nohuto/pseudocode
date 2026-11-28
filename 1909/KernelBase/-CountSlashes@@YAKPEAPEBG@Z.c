/*
 * XREFs of ?CountSlashes@@YAKPEAPEBG@Z @ 0x180037AE0
 * Callers:
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x180025234 (-FindDosPath@@YAPEBGPEBG@Z.c)
 *     ?FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800379B0 (-FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CountSlashes(const unsigned __int16 **a1)
{
  const unsigned __int16 *v1; // rax
  unsigned int v2; // edx

  v1 = *a1;
  v2 = 0;
  while ( *v1 == 47 || *v1 == 92 )
  {
    *a1 = v1++;
    ++v2;
  }
  return v2;
}
