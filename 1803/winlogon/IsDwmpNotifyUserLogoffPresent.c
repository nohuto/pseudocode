/*
 * XREFs of IsDwmpNotifyUserLogoffPresent @ 0x140003E48
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001C540 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14004A550 (-WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x14004CB68 (WinMain.c)
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140052BF0 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1400040F0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsDwmpNotifyUserLogoffPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_140090AF0 == 1 )
    return 1;
  if ( dword_140090AF0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"DF", &v1) < 0 )
    return 0;
  result = v1;
  dword_140090AF0 = 2 - (v1 != 0);
  return result;
}
