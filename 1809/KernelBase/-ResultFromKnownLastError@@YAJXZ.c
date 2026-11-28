/*
 * XREFs of ?ResultFromKnownLastError@@YAJXZ @ 0x180004708
 * Callers:
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x18000481C (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     SHLoadIndirectStringInternal @ 0x1800134D0 (SHLoadIndirectStringInternal.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180034470 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     GetAcceptLanguagesA @ 0x1800BFEC0 (GetAcceptLanguagesA.c)
 * Callees:
 *     GetLastError @ 0x18001D550 (GetLastError.c)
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
