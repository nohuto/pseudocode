/*
 * XREFs of IsSetSecurityInfoPresent @ 0x18008B598
 * Callers:
 *     BasepCopySecurityInformation @ 0x180048BDC (BasepCopySecurityInformation.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008C080 (ApiSetQueryApiSetPresence_0.c)
 */

char IsSetSecurityInfoPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18026BAC8 == 1 )
    return 1;
  if ( dword_18026BAC8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"DF", &v1) < 0 )
    return 0;
  result = v1;
  dword_18026BAC8 = 2 - (v1 != 0);
  return result;
}
