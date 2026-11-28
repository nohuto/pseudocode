/*
 * XREFs of IsQuirkIsEnabledForPackage3WorkerPresent @ 0x18008F1D8
 * Callers:
 *     QuirkIsEnabledForPackage3 @ 0x180079E50 (QuirkIsEnabledForPackage3.c)
 *     QuirkIsEnabledForPackage4 @ 0x18007FD00 (QuirkIsEnabledForPackage4.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180090820 (ApiSetQueryApiSetPresence_0.c)
 */

char IsQuirkIsEnabledForPackage3WorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18028BA94 == 1 )
    return 1;
  if ( dword_18028BA94 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_18028BA94 = 2 - (v1 != 0);
  return result;
}
