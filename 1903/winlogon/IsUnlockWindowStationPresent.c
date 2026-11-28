/*
 * XREFs of IsUnlockWindowStationPresent @ 0x1400375C8
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001FF70 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x140038690 (ApiSetQueryApiSetPresence_0.c)
 */

char IsUnlockWindowStationPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400B710C == 1 )
    return 1;
  if ( dword_1400B710C == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"@B", &v1) < 0 )
    return 0;
  result = v1;
  dword_1400B710C = 2 - (v1 != 0);
  return result;
}
