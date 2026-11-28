/*
 * XREFs of ?IsValidSchemeCharW@@YAHG@Z @ 0x18004C0BC
 * Callers:
 *     ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x18004C04C (-FindSchemeW@@YAPEBGPEBGPEAKH@Z.c)
 * Callees:
 *     ?IsAsciiCharW@@YAHG@Z @ 0x18004C0E8 (-IsAsciiCharW@@YAHG@Z.c)
 */

_BOOL8 __fastcall IsValidSchemeCharW(unsigned __int16 a1)
{
  char v1; // cl

  return (unsigned int)IsAsciiCharW(a1) && IsSafe(v1, 5u);
}
