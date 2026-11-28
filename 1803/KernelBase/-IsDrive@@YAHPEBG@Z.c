/*
 * XREFs of ?IsDrive@@YAHPEBG@Z @ 0x18000E5D4
 * Callers:
 *     ?BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x18000B76C (-BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18000B818 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18000D8B0 (-FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18000E2F0 (-BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x1800AAC20 (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 * Callees:
 *     ?IsDosDrive@@YAHPEBG@Z @ 0x18000E604 (-IsDosDrive@@YAHPEBG@Z.c)
 */

__int64 __fastcall IsDrive(const unsigned __int16 *a1)
{
  int v2; // eax
  unsigned int v3; // edx

  v2 = IsDosDrive(a1);
  v3 = 0;
  if ( v2 || *a1 && a1[1] == 124 )
    return 1;
  return v3;
}
