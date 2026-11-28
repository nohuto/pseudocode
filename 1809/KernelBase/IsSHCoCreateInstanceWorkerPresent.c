/*
 * XREFs of IsSHCoCreateInstanceWorkerPresent @ 0x18008A66C
 * Callers:
 *     SHCoCreateInstance @ 0x18006E4A0 (SHCoCreateInstance.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008B1C0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsSHCoCreateInstanceWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180266D30 == 1 )
    return 1;
  if ( dword_180266D30 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"DF", &v1) < 0 )
    return 0;
  result = v1;
  dword_180266D30 = 2 - (v1 != 0);
  return result;
}
