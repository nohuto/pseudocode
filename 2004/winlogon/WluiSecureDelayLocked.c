/*
 * XREFs of WluiSecureDelayLocked @ 0x140095A94
 * Callers:
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140069FD0 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x14001CB40 (WluiiWaitForServer.c)
 */

__int64 __fastcall WluiSecureDelayLocked(int a1, void *a2)
{
  unsigned int v4; // ebx
  int v5; // edi
  HANDLE CurrentProcess; // rax
  __int64 v8; // [rsp+20h] [rbp-48h]
  HANDLE TargetHandle; // [rsp+80h] [rbp+18h] BYREF

  v4 = 21;
  TargetHandle = 0LL;
  EnterCriticalSection(&stru_1400C7C88);
  v5 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400C7C88);
  if ( a2 )
  {
    CurrentProcess = GetCurrentProcess();
    DuplicateHandle(CurrentProcess, a2, hTargetProcessHandle, &TargetHandle, 0, 0, 2u);
  }
  if ( v5 )
  {
    LODWORD(v8) = a1;
    return (unsigned int)NdrClientCall3(
                           (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                           0x18u,
                           0LL,
                           Binding,
                           v8,
                           TargetHandle,
                           0LL).Pointer;
  }
  return v4;
}
