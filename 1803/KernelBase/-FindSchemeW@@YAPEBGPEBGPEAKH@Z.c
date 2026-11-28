/*
 * XREFs of ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x180047190
 * Callers:
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x180005164 (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18000DDF0 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x180047138 (-FindDosPath@@YAPEBGPEBG@Z.c)
 *     UrlFixupW @ 0x1800AB890 (UrlFixupW.c)
 *     UrlGetLocationW @ 0x1800ABC30 (UrlGetLocationW.c)
 * Callees:
 *     ?IsValidSchemeCharW@@YAHG@Z @ 0x18000DAC8 (-IsValidSchemeCharW@@YAHG@Z.c)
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
