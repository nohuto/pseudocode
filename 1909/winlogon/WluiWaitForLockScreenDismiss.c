/*
 * XREFs of WluiWaitForLockScreenDismiss @ 0x140031004
 * Callers:
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140003E70 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400235B0 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006BEF0 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x14001EC00 (WluiiWaitForServer.c)
 */

__int64 __fastcall WluiWaitForLockScreenDismiss(_DWORD *a1)
{
  unsigned int Pointer; // ebx
  int v3; // edi
  CLIENT_CALL_RETURN v4; // rax
  int v6; // [rsp+50h] [rbp+8h] BYREF
  CLIENT_CALL_RETURN v7; // [rsp+58h] [rbp+10h]

  if ( a1 )
    *a1 = 0;
  Pointer = 21;
  EnterCriticalSection(&stru_1400C1B58);
  v3 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400C1B58);
  if ( v3 )
  {
    v4.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 3u, 0LL, Binding, &v6).Pointer;
    Pointer = (unsigned int)v4.Pointer;
    v7.Pointer = v4.Pointer;
    if ( !LODWORD(v4.Pointer) )
    {
      if ( a1 )
        *a1 = v6;
    }
  }
  return Pointer;
}
