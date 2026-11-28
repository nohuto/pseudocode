/*
 * XREFs of IsInitiateShutdownWPresent @ 0x140037060
 * Callers:
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x14007BCEC (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x140038690 (ApiSetQueryApiSetPresence_0.c)
 */

char IsInitiateShutdownWPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400B70A8 == 1 )
    return 1;
  if ( dword_1400B70A8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_1400B70A8 = 2 - (v1 != 0);
  return result;
}
