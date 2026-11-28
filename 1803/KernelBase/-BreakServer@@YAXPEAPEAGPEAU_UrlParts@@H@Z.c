/*
 * XREFs of ?BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z @ 0x18000E68C
 * Callers:
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18000AA1C (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18000DDF0 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 * Callees:
 *     ?FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18000D8B0 (-FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 */

void __fastcall BreakServer(const unsigned __int16 **a1, struct _UrlParts *a2, int a3)
{
  unsigned __int16 *v3; // rax
  unsigned __int16 v5; // cx

  v3 = (unsigned __int16 *)*a1;
  v5 = **a1;
  if ( v5 && (*(_BYTE *)a2 & 1) == 0 )
  {
    if ( a3 )
    {
      do
      {
        if ( v5 == 92 )
          *v3 = 47;
        v5 = *++v3;
      }
      while ( *v3 );
    }
    if ( *((_DWORD *)a2 + 4) == 9 )
    {
      FileBreakServer(a1, a2);
    }
    else if ( *((_DWORD *)a2 + 4) == 10 )
    {
      MkBreakServer((unsigned __int16 **)a1, a2);
    }
    else
    {
      DefaultBreakServer(a1, a2);
    }
  }
}
