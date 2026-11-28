/*
 * XREFs of IsSetSecurityInfoPresent @ 0x18008FC90
 * Callers:
 *     BasepCopySecurityInformation @ 0x18005111C (BasepCopySecurityInformation.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180090820 (ApiSetQueryApiSetPresence_0.c)
 */

char IsSetSecurityInfoPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18028BB08 == 1 )
    return 1;
  if ( dword_18028BB08 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"DF", &v1) < 0 )
    return 0;
  result = v1;
  dword_18028BB08 = 2 - (v1 != 0);
  return result;
}
