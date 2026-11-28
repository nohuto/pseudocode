/*
 * XREFs of IsRemoteRegQueryMultipleValues2WrapperPresent @ 0x18008F0AC
 * Callers:
 *     RegQueryMultipleValuesA @ 0x1800DCB00 (RegQueryMultipleValuesA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180090E10 (ApiSetQueryApiSetPresence_0.c)
 */

char IsRemoteRegQueryMultipleValues2WrapperPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18028BA4C == 1 )
    return 1;
  if ( dword_18028BA4C == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_18028BA4C = 2 - (v1 != 0);
  return result;
}
