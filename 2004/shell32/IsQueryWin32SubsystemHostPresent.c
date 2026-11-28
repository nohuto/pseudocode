/*
 * XREFs of IsQueryWin32SubsystemHostPresent @ 0x180117420
 * Callers:
 *     ?ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18005ED88 (-ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180114AA0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsQueryWin32SubsystemHostPresent()
{
  char result; // al

  if ( dword_1806D64E0 == 1 )
    return 1;
  if ( dword_1806D64E0 == 2 || (int)ApiSetQueryApiSetPresence_0() < 0 )
    return 0;
  result = 0;
  dword_1806D64E0 = 2;
  return result;
}
