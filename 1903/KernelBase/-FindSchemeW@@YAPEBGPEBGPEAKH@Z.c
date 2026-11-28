/*
 * XREFs of ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x1800252C0
 * Callers:
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x180004D98 (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlGetLocationW @ 0x180005520 (UrlGetLocationW.c)
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x180025264 (-FindDosPath@@YAPEBGPEBG@Z.c)
 *     ?_ShouldBreakBase@@YAHPEBU_UrlParts@@PEBG@Z @ 0x180038034 (-_ShouldBreakBase@@YAHPEBU_UrlParts@@PEBG@Z.c)
 *     UrlFixupW @ 0x1800C1210 (UrlFixupW.c)
 * Callees:
 *     ?IsValidSchemeCharW@@YAHG@Z @ 0x180025330 (-IsValidSchemeCharW@@YAHG@Z.c)
 */

unsigned __int16 *__fastcall FindSchemeW(unsigned __int16 *a1, unsigned int *a2, int a3)
{
  unsigned __int16 v3; // ax
  unsigned int v4; // r9d
  unsigned __int16 *v6; // r10
  int v7; // r9d
  __int64 v8; // r11

  v3 = *a1;
  *a2 = 0;
  v4 = 0;
  v6 = a1;
  while ( 1 )
  {
    if ( !v3 )
      return 0LL;
    if ( v3 == 58 || a3 && v3 == 59 )
      break;
    if ( !(unsigned int)IsValidSchemeCharW(v3) )
      return 0LL;
    v4 = v7 + 1;
    v3 = *(_WORD *)(v8 + 2);
  }
  if ( v4 <= 1 )
    return 0LL;
  *a2 = v4;
  return v6;
}
