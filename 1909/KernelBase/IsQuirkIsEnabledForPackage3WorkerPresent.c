/*
 * XREFs of IsQuirkIsEnabledForPackage3WorkerPresent @ 0x18008B3C0
 * Callers:
 *     QuirkIsEnabledForPackage3 @ 0x180079AB0 (QuirkIsEnabledForPackage3.c)
 *     QuirkIsEnabledForPackage4 @ 0x1800819F0 (QuirkIsEnabledForPackage4.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008C960 (ApiSetQueryApiSetPresence_0.c)
 */

char IsQuirkIsEnabledForPackage3WorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18026BA54 == 1 )
    return 1;
  if ( dword_18026BA54 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_18026BA54 = 2 - (v1 != 0);
  return result;
}
