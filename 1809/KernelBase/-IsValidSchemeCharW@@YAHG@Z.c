/*
 * XREFs of ?IsValidSchemeCharW@@YAHG@Z @ 0x180031E10
 * Callers:
 *     ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x180031D80 (-FindSchemeW@@YAPEBGPEBGPEAKH@Z.c)
 * Callees:
 *     ?IsAsciiCharW@@YAHG@Z @ 0x180031DF0 (-IsAsciiCharW@@YAHG@Z.c)
 */

__int64 __fastcall IsValidSchemeCharW(__int16 a1)
{
  char v1; // cl

  if ( IsAsciiCharW(a1) )
    return IsSafe(v1, 5u);
  else
    return 0LL;
}
