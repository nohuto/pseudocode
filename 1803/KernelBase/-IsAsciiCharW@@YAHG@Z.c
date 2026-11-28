/*
 * XREFs of ?IsAsciiCharW@@YAHG@Z @ 0x18000DAF0
 * Callers:
 *     ?IsValidSchemeCharW@@YAHG@Z @ 0x18000DAC8 (-IsValidSchemeCharW@@YAHG@Z.c)
 *     ?GetEscapeStringSize@@YAHPEBGKPEAK@Z @ 0x18000E410 (-GetEscapeStringSize@@YAHPEBGKPEAK@Z.c)
 *     ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x180055828 (-EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z.c)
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
