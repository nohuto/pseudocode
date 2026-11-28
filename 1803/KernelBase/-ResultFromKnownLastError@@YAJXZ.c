/*
 * XREFs of ?ResultFromKnownLastError@@YAJXZ @ 0x180001E90
 * Callers:
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x18000F960 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     SHLoadIndirectStringInternal @ 0x18001A1F0 (SHLoadIndirectStringInternal.c)
 *     GetAcceptLanguagesA @ 0x1800A8DC0 (GetAcceptLanguagesA.c)
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x1800C0C80 (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 * Callees:
 *     GetLastError @ 0x18003A280 (GetLastError.c)
 */

signed int ResultFromKnownLastError(void)
{
  signed int result; // eax

  result = GetLastError();
  if ( result > 0 )
    result = (unsigned __int16)result | 0x80070000;
  if ( result >= 0 )
    return -2147467259;
  return result;
}
