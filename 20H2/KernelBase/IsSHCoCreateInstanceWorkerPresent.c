/*
 * XREFs of IsSHCoCreateInstanceWorkerPresent @ 0x180096F84
 * Callers:
 *     SHCoCreateInstance @ 0x180075070 (SHCoCreateInstance.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180097D80 (ApiSetQueryApiSetPresence_0.c)
 */

char IsSHCoCreateInstanceWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1802B7B30 == 1 )
    return 1;
  if ( dword_1802B7B30 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"DF", &v1) < 0 )
    return 0;
  result = v1;
  dword_1802B7B30 = 2 - (v1 != 0);
  return result;
}
