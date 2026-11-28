/*
 * XREFs of IsTriggerStorageCleanupPresent @ 0x18010FFFC
 * Callers:
 *     _lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce_::operator() @ 0x18020EFC4 (_lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce_--operator().c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180108C50 (ApiSetQueryApiSetPresence_0.c)
 */

char IsTriggerStorageCleanupPresent()
{
  char result; // al

  if ( dword_18067C870 == 1 )
    return 1;
  if ( dword_18067C870 == 2 || (int)ApiSetQueryApiSetPresence_0() < 0 )
    return 0;
  result = 0;
  dword_18067C870 = 2;
  return result;
}
