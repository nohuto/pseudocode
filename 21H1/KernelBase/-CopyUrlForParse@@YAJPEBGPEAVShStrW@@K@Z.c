/*
 * XREFs of ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004AC40
 * Callers:
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18002514C (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18004A9D4 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 * Callees:
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x180003754 (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180023990 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18004B57C (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004BA0C (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?TrimAndStripInsignificantWhite@@YAXPEAG@Z @ 0x18004BD9C (-TrimAndStripInsignificantWhite@@YAXPEAG@Z.c)
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x18004BFEC (-FindDosPath@@YAPEBGPEBG@Z.c)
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
      v7 = SHUrlCreateFromPath(DosPath, (struct ShStrW *)a2, a3);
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
