/*
 * XREFs of ?IsAsciiCharW@@YAHG@Z @ 0x18004C0E8
 * Callers:
 *     ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x180023C08 (-EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z.c)
 *     ?IsValidSchemeCharW@@YAHG@Z @ 0x18004C0BC (-IsValidSchemeCharW@@YAHG@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsAsciiCharW(__int16 a1)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( (a1 & 0xFF80) == 0 )
    return a1 != 0;
  return result;
}
