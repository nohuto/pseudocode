/*
 * XREFs of IsPolicyManager_GetPolicyPresent @ 0x1801108A4
 * Callers:
 *     ?IsRecentDocsEnabled@@YA_NXZ @ 0x18055D678 (-IsRecentDocsEnabled@@YA_NXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180108C50 (ApiSetQueryApiSetPresence_0.c)
 */

char IsPolicyManager_GetPolicyPresent()
{
  char result; // al

  if ( dword_18067C8CC == 1 )
    return 1;
  if ( dword_18067C8CC == 2 || (int)ApiSetQueryApiSetPresence_0() < 0 )
    return 0;
  result = 0;
  dword_18067C8CC = 2;
  return result;
}
