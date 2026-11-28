/*
 * XREFs of IsTriggerStorageCleanupPresent @ 0x1800E6B00
 * Callers:
 *     _lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce_::operator() @ 0x1801C4118 (_lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce_--operator().c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800E0F20 (ApiSetQueryApiSetPresence_0.c)
 */

char IsTriggerStorageCleanupPresent()
{
  char result; // al

  if ( dword_1805FA488 == 1 )
    return 1;
  if ( dword_1805FA488 == 2 || (int)ApiSetQueryApiSetPresence_0() < 0 )
    return 0;
  result = 0;
  dword_1805FA488 = 2;
  return result;
}
