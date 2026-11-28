/*
 * XREFs of ?ResultFromKnownLastError@@YAJXZ @ 0x180082370
 * Callers:
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180003A40 (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180025400 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     SHLoadIndirectStringInternal @ 0x180029D50 (SHLoadIndirectStringInternal.c)
 *     GetAcceptLanguagesA @ 0x1800E8840 (GetAcceptLanguagesA.c)
 * Callees:
 *     GetLastError @ 0x18002CF50 (GetLastError.c)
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
