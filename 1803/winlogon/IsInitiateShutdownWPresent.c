/*
 * XREFs of IsInitiateShutdownWPresent @ 0x1400030E4
 * Callers:
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x140050300 (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1400040F0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsInitiateShutdownWPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_140090A08 == 1 )
    return 1;
  if ( dword_140090A08 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_140090A08 = 2 - (v1 != 0);
  return result;
}
