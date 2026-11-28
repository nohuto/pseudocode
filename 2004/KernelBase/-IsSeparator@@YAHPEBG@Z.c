/*
 * XREFs of ?IsSeparator@@YAHPEBG@Z @ 0x180071A10
 * Callers:
 *     ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180025678 (-BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180026270 (-FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsSeparator(const unsigned __int16 *a1)
{
  return *a1 == 47 || *a1 == 92;
}
