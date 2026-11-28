/*
 * XREFs of IsSetSecurityInfoPresent @ 0x18008A7D8
 * Callers:
 *     BasepCopySecurityInformation @ 0x18004D704 (BasepCopySecurityInformation.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008B1C0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsSetSecurityInfoPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180266D48 == 1 )
    return 1;
  if ( dword_180266D48 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"DF", &v1) < 0 )
    return 0;
  result = v1;
  dword_180266D48 = 2 - (v1 != 0);
  return result;
}
