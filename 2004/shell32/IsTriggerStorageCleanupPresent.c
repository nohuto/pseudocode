/*
 * XREFs of IsTriggerStorageCleanupPresent @ 0x18011CBE4
 * Callers:
 *     ??R_lambda_68629a2cfc93c9567073a2a3da4bf69e_@@QEAAXXZ @ 0x180234860 (--R_lambda_68629a2cfc93c9567073a2a3da4bf69e_@@QEAAXXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180114AA0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsTriggerStorageCleanupPresent()
{
  char result; // al

  if ( dword_1806D6678 == 1 )
    return 1;
  if ( dword_1806D6678 == 2 || (int)ApiSetQueryApiSetPresence_0() < 0 )
    return 0;
  result = 0;
  dword_1806D6678 = 2;
  return result;
}
