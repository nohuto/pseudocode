/*
 * XREFs of ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180025278
 * Callers:
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18002514C (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004BA0C (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?IsDosDrive@@YAHPEBG@Z @ 0x180025328 (-IsDosDrive@@YAHPEBG@Z.c)
 *     ?DefaultBreakSegments@@YAXPEAGPEAU_UrlParts@@@Z @ 0x180025370 (-DefaultBreakSegments@@YAXPEAGPEAU_UrlParts@@@Z.c)
 *     ?IsSeparator@@YAHPEBG@Z @ 0x180071450 (-IsSeparator@@YAHPEBG@Z.c)
 */

void __fastcall BreakPath(const unsigned __int16 **a1, struct _UrlParts *a2)
{
  const unsigned __int16 *v4; // rcx
  unsigned __int16 v5; // dx
  unsigned __int16 *v6; // rdi
  unsigned __int16 *v7; // rcx
  int v8; // eax
  int v9; // r8d

  v4 = *a1;
  v5 = *v4;
  if ( *v4 )
  {
    if ( (*(_DWORD *)a2 & 1) != 0 )
    {
      *((_QWORD *)a2 + 4) = v4;
      *((_DWORD *)a2 + 10) = 1;
    }
    else
    {
      v6 = (unsigned __int16 *)v4;
      if ( !*((_QWORD *)a2 + 3) && (unsigned int)IsSeparator(v4) )
      {
        *(_DWORD *)a2 = v9 | 0x100;
        v6 = (unsigned __int16 *)++*a1;
        v5 = **a1;
      }
      if ( v5 )
      {
        if ( (unsigned int)IsDosDrive(v6) || *v6 && v6[1] == 124 )
          *(_DWORD *)a2 |= 0x200u;
        v7 = (unsigned __int16 *)*a1;
        v8 = *(_DWORD *)a2;
        *((_QWORD *)a2 + 4) = *a1;
        *((_DWORD *)a2 + 10) = 1;
        if ( (v8 & 1) == 0 )
          DefaultBreakSegments(v7, a2);
      }
    }
  }
}
