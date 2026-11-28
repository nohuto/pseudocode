/*
 * XREFs of IsSHCoCreateInstanceWorkerPresent @ 0x180090114
 * Callers:
 *     SHCoCreateInstance @ 0x18006F0F0 (SHCoCreateInstance.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180090E10 (ApiSetQueryApiSetPresence_0.c)
 */

char IsSHCoCreateInstanceWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18028BAF0 == 1 )
    return 1;
  if ( dword_18028BAF0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"DF", &v1) < 0 )
    return 0;
  result = v1;
  dword_18028BAF0 = 2 - (v1 != 0);
  return result;
}
