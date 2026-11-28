/*
 * XREFs of ?CountSlashes@@YAKPEAPEBG@Z @ 0x180025F8C
 * Callers:
 *     ?FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180025E5C (-FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x18004BFEC (-FindDosPath@@YAPEBGPEBG@Z.c)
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
