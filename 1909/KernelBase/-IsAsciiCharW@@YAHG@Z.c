/*
 * XREFs of ?IsAsciiCharW@@YAHG@Z @ 0x18002532C
 * Callers:
 *     ?IsValidSchemeCharW@@YAHG@Z @ 0x180025300 (-IsValidSchemeCharW@@YAHG@Z.c)
 *     ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x180039030 (-EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z.c)
 *     ?GetEscapeStringSize@@YAHPEBGKPEAK@Z @ 0x1800399E0 (-GetEscapeStringSize@@YAHPEBGKPEAK@Z.c)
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
