/*
 * XREFs of IsConfigureUserArsoPresent @ 0x14003A498
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140017C90 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x14003A350 (ApiSetQueryApiSetPresence_0.c)
 */

char IsConfigureUserArsoPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400C70E4 == 1 )
    return 1;
  if ( dword_1400C70E4 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"DF", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1400C70E4 = 2 - (v1 != 0);
  return result;
}
