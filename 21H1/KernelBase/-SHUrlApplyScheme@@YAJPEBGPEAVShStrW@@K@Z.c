/*
 * XREFs of ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800497A8
 * Callers:
 *     UrlApplySchemeW @ 0x1800496F0 (UrlApplySchemeW.c)
 *     UrlApplySchemeA @ 0x1800C7FE0 (UrlApplySchemeA.c)
 * Callees:
 *     ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x180049834 (-UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004BA0C (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x18004BFEC (-FindDosPath@@YAPEBGPEBG@Z.c)
 *     ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x18004C04C (-FindSchemeW@@YAPEBGPEBGPEAKH@Z.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800C7AF4 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 */

__int64 __fastcall SHUrlApplyScheme(LPCWSTR lpString, struct ShStrW *this, int a3)
{
  unsigned int v6; // ebx
  const WCHAR *DosPath; // rax
  unsigned int v9; // [rsp+50h] [rbp+18h] BYREF

  v6 = 1;
  if ( ((a3 & 8) != 0 || !FindSchemeW(lpString, &v9, 0))
    && ((a3 & 2) == 0 || (v6 = UrlGuessScheme(lpString, this)) != 0) )
  {
    if ( (a3 & 4) != 0 )
    {
      DosPath = FindDosPath(lpString);
      if ( DosPath )
      {
        if ( (int)SHUrlCreateFromPath(DosPath, this, 0) >= 0 )
          v6 = 0;
      }
    }
    if ( v6 && ((a3 & 1) != 0 || !a3) )
      return (unsigned int)UrlApplyDefaultScheme(lpString, this);
  }
  return v6;
}
