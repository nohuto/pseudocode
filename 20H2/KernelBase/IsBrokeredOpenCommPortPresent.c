/*
 * XREFs of IsBrokeredOpenCommPortPresent @ 0x1800989E0
 * Callers:
 *     OpenCommPort @ 0x180126E60 (OpenCommPort.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180097D80 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBrokeredOpenCommPortPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1802B7C68 == 1 )
    return 1;
  if ( dword_1802B7C68 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"JL", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1802B7C68 = 2 - (v1 != 0);
  return result;
}
