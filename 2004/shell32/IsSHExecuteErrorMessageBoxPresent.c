/*
 * XREFs of IsSHExecuteErrorMessageBoxPresent @ 0x18011D38C
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18005B8B0 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180114AA0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsSHExecuteErrorMessageBoxPresent()
{
  char result; // al

  if ( dword_1806D66E8 == 1 )
    return 1;
  if ( dword_1806D66E8 == 2 || (int)ApiSetQueryApiSetPresence_0() < 0 )
    return 0;
  result = 0;
  dword_1806D66E8 = 2;
  return result;
}
