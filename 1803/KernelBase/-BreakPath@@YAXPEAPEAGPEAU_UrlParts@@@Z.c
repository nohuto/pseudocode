/*
 * XREFs of ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18000E528
 * Callers:
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18000AA1C (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18000DDF0 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 * Callees:
 *     ?IsDosDrive@@YAHPEBG@Z @ 0x18000E604 (-IsDosDrive@@YAHPEBG@Z.c)
 *     ?DefaultBreakSegments@@YAXPEAGPEAU_UrlParts@@@Z @ 0x18000E630 (-DefaultBreakSegments@@YAXPEAGPEAU_UrlParts@@@Z.c)
 */

void __fastcall BreakPath(unsigned __int16 **a1, struct _UrlParts *a2)
{
  unsigned __int16 *v2; // rdi
  __int16 v5; // ax
  unsigned __int16 *v6; // rcx
  int v7; // eax

  v2 = *a1;
  v5 = **a1;
  if ( v5 )
  {
    if ( (*(_DWORD *)a2 & 1) != 0 )
    {
      *((_QWORD *)a2 + 4) = v2;
      *((_DWORD *)a2 + 10) = 1;
    }
    else
    {
      if ( !*((_QWORD *)a2 + 3) && (v5 == 47 || v5 == 92) )
      {
        *(_DWORD *)a2 |= 0x100u;
        v2 = ++*a1;
        v5 = **a1;
      }
      if ( v5 )
      {
        if ( (unsigned int)IsDosDrive(v2) || *v2 && v2[1] == 124 )
          *(_DWORD *)a2 |= 0x200u;
        v6 = *a1;
        v7 = *(_DWORD *)a2;
        *((_QWORD *)a2 + 4) = *a1;
        *((_DWORD *)a2 + 10) = 1;
        if ( (v7 & 1) == 0 )
          DefaultBreakSegments(v6, a2);
      }
    }
  }
}
