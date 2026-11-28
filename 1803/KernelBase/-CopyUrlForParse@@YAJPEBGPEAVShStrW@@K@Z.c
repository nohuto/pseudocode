/*
 * XREFs of ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800470D0
 * Callers:
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18000DDF0 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180046EE0 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 * Callees:
 *     ?TrimAndStripInsignificantWhite@@YAXPEAG@Z @ 0x18000A99C (-TrimAndStripInsignificantWhite@@YAXPEAG@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18000AA1C (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18000F6B4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x18000F960 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x180047138 (-FindDosPath@@YAPEBGPEBG@Z.c)
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x1800AAC20 (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 */

__int64 __fastcall CopyUrlForParse(LPCWSTR lpString, unsigned __int16 **a2, signed int a3)
{
  const WCHAR *DosPath; // rax
  int v7; // eax
  unsigned int v8; // ebx

  if ( a3 < 0 )
  {
    v7 = WininetCopyUrlForParse((struct ShStrW *)a2, lpString);
  }
  else
  {
    DosPath = FindDosPath(lpString);
    if ( DosPath )
    {
      v7 = SHUrlCreateFromPath(DosPath, a2, a3);
    }
    else
    {
      ShStrW::Reset((ShStrW *)a2);
      v7 = ShStrW::_SetStr((const unsigned __int16 **)a2, lpString);
    }
  }
  v8 = v7;
  if ( v7 >= 0 )
    TrimAndStripInsignificantWhite(a2[17]);
  return v8;
}
