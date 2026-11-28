/*
 * XREFs of IsPolicyManager_GetPolicyPresent @ 0x18011D664
 * Callers:
 *     ?IsRecentDocsEnabled@@YA_NXZ @ 0x18058859C (-IsRecentDocsEnabled@@YA_NXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180114AA0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsPolicyManager_GetPolicyPresent()
{
  char result; // al

  if ( dword_1806D66FC == 1 )
    return 1;
  if ( dword_1806D66FC == 2 || (int)ApiSetQueryApiSetPresence_0() < 0 )
    return 0;
  result = 0;
  dword_1806D66FC = 2;
  return result;
}
