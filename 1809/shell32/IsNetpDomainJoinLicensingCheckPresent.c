/*
 * XREFs of IsNetpDomainJoinLicensingCheckPresent @ 0x1801116BC
 * Callers:
 *     ?TaskCondEval_IsMachineNotOnDomainAndDomainIsAvail@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802A21A0 (-TaskCondEval_IsMachineNotOnDomainAndDomainIsAvail@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18010FE90 (ApiSetQueryApiSetPresence_0.c)
 */

char IsNetpDomainJoinLicensingCheckPresent()
{
  char result; // al

  if ( dword_1806792D0 == 1 )
    return 1;
  if ( dword_1806792D0 == 2 || (int)ApiSetQueryApiSetPresence_0() < 0 )
    return 0;
  result = 0;
  dword_1806792D0 = 2;
  return result;
}
