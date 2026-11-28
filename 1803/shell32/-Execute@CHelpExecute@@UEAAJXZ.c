/*
 * XREFs of ?Execute@CHelpExecute@@UEAAJXZ @ 0x1802C6EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18018DEEC (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ?ShowHelp@@YAXPEAUIUnknown@@@Z @ 0x1802C7584 (-ShowHelp@@YAXPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CHelpExecute::Execute(IUnknown **this, __int64 a2, __int64 a3)
{
  int v5; // [rsp+30h] [rbp-18h]

  v5 = 0;
  _Fire_CommandHandlerInvokeTelemetry(0x3F02u, 0, a3, 2, 0LL, *(this - 1), v5);
  ShowHelp(*(this - 1));
  return 0LL;
}
