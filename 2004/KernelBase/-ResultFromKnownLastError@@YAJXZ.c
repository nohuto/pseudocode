/*
 * XREFs of ?ResultFromKnownLastError@@YAJXZ @ 0x18007AD60
 * Callers:
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x1800034D0 (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     SHLoadIndirectStringInternal @ 0x1800150E0 (SHLoadIndirectStringInternal.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180023D90 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     GetAcceptLanguagesA @ 0x1800C65E0 (GetAcceptLanguagesA.c)
 * Callees:
 *     GetLastError @ 0x180034EE0 (GetLastError.c)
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
