/*
 * XREFs of WluiNotifyIsReadyForDesktopSwitch @ 0x140015200
 * Callers:
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x14000CA24 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140032220 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x1400140A0 (WluiiWaitForServer.c)
 */

HANDLE WluiNotifyIsReadyForDesktopSwitch()
{
  __int64 v0; // rsi
  unsigned int Pointer; // ebx
  int v2; // edi

  v0 = 0LL;
  Pointer = 21;
  EnterCriticalSection(&stru_1400C7C98);
  v2 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400C7C98);
  if ( v2 )
    Pointer = (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0xCu, 0LL, Binding).Pointer;
  if ( !Pointer )
    return OpenEventW(0x100000u, 0, L"WluiReadyForDesktopSwitchEvent");
  return (HANDLE)v0;
}
