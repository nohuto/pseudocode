/*
 * XREFs of IsPolicyManager_GetPolicyIntPresent @ 0x1800E7120
 * Callers:
 *     ?IsRecentDocsEnabled@@YA_NXZ @ 0x1804E3164 (-IsRecentDocsEnabled@@YA_NXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800E0F20 (ApiSetQueryApiSetPresence_0.c)
 */

char IsPolicyManager_GetPolicyIntPresent()
{
  char result; // al

  if ( dword_1805FA4C8 == 1 )
    return 1;
  if ( dword_1805FA4C8 == 2 || (int)ApiSetQueryApiSetPresence_0() < 0 )
    return 0;
  result = 0;
  dword_1805FA4C8 = 2;
  return result;
}
