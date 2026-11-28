/*
 * XREFs of IsSetUserObjectSecurityPresent @ 0x14004B9EC
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001F180 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x14004CD10 (ApiSetQueryApiSetPresence_0.c)
 */

char IsSetUserObjectSecurityPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400C10E0 == 1 )
    return 1;
  if ( dword_1400C10E0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L":<", &v1) < 0 )
    return 0;
  result = v1;
  dword_1400C10E0 = 2 - (v1 != 0);
  return result;
}
