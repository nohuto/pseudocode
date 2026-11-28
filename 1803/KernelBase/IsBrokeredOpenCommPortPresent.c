/*
 * XREFs of IsBrokeredOpenCommPortPresent @ 0x18007D32C
 * Callers:
 *     OpenCommPort @ 0x1800E5AF0 (OpenCommPort.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007CB00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBrokeredOpenCommPortPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18023DDDC == 1 )
    return 1;
  if ( dword_18023DDDC == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"JL", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_18023DDDC = 2 - (v1 != 0);
  return result;
}
