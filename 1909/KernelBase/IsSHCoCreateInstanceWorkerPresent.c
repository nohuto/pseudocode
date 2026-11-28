/*
 * XREFs of IsSHCoCreateInstanceWorkerPresent @ 0x18008BD0C
 * Callers:
 *     SHCoCreateInstance @ 0x18006E970 (SHCoCreateInstance.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008C960 (ApiSetQueryApiSetPresence_0.c)
 */

char IsSHCoCreateInstanceWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18026BAB0 == 1 )
    return 1;
  if ( dword_18026BAB0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"DF", &v1) < 0 )
    return 0;
  result = v1;
  dword_18026BAB0 = 2 - (v1 != 0);
  return result;
}
