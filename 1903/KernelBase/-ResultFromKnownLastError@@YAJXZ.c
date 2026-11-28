/*
 * XREFs of ?ResultFromKnownLastError@@YAJXZ @ 0x180012F44
 * Callers:
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180003250 (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     SHLoadIndirectStringInternal @ 0x180016220 (SHLoadIndirectStringInternal.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x1800392E0 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     GetAcceptLanguagesA @ 0x1800BEE20 (GetAcceptLanguagesA.c)
 * Callees:
 *     GetLastError @ 0x180043AA0 (GetLastError.c)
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
