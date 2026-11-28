/*
 * XREFs of IsPolicyManager_GetPolicyPresent @ 0x1801178C8
 * Callers:
 *     ?IsRecentDocsEnabled@@YA_NXZ @ 0x18055B4D4 (-IsRecentDocsEnabled@@YA_NXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18010FE90 (ApiSetQueryApiSetPresence_0.c)
 */

char IsPolicyManager_GetPolicyPresent()
{
  char result; // al

  if ( dword_1806794E4 == 1 )
    return 1;
  if ( dword_1806794E4 == 2 || (int)ApiSetQueryApiSetPresence_0() < 0 )
    return 0;
  result = 0;
  dword_1806794E4 = 2;
  return result;
}
