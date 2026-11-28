/*
 * XREFs of IsNetpDomainJoinLicensingCheckPresent @ 0x18010A47C
 * Callers:
 *     ?TaskCondEval_IsMachineNotOnDomainAndDomainIsAvail@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802A8450 (-TaskCondEval_IsMachineNotOnDomainAndDomainIsAvail@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180108C50 (ApiSetQueryApiSetPresence_0.c)
 */

char IsNetpDomainJoinLicensingCheckPresent()
{
  char result; // al

  if ( dword_18067C6A8 == 1 )
    return 1;
  if ( dword_18067C6A8 == 2 || (int)ApiSetQueryApiSetPresence_0() < 0 )
    return 0;
  result = 0;
  dword_18067C6A8 = 2;
  return result;
}
