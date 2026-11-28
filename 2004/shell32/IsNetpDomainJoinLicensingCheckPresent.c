/*
 * XREFs of IsNetpDomainJoinLicensingCheckPresent @ 0x180116E78
 * Callers:
 *     ?TaskCondEval_IsMachineNotOnDomainAndDomainIsAvail@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802D8600 (-TaskCondEval_IsMachineNotOnDomainAndDomainIsAvail@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180114AA0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsNetpDomainJoinLicensingCheckPresent()
{
  char result; // al

  if ( dword_1806D6498 == 1 )
    return 1;
  if ( dword_1806D6498 == 2 || (int)ApiSetQueryApiSetPresence_0() < 0 )
    return 0;
  result = 0;
  dword_1806D6498 = 2;
  return result;
}
