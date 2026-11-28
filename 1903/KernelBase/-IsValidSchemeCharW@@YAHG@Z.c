/*
 * XREFs of ?IsValidSchemeCharW@@YAHG@Z @ 0x180025330
 * Callers:
 *     ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x1800252C0 (-FindSchemeW@@YAPEBGPEBGPEAKH@Z.c)
 * Callees:
 *     ?IsAsciiCharW@@YAHG@Z @ 0x18002535C (-IsAsciiCharW@@YAHG@Z.c)
 */

__int64 __fastcall IsValidSchemeCharW(unsigned __int16 a1)
{
  char v1; // cl

  if ( (unsigned int)IsAsciiCharW(a1) )
    return IsSafe(v1, 5u);
  else
    return 0LL;
}
