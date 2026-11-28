/*
 * XREFs of WluiDelayLocked @ 0x14009235C
 * Callers:
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006BEF0 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x14001EC00 (WluiiWaitForServer.c)
 */

__int64 __fastcall WluiDelayLocked(int a1, __int64 a2, void *a3)
{
  unsigned int v6; // ebx
  int v7; // edi
  HANDLE CurrentProcess; // rax
  __int64 v10; // [rsp+20h] [rbp-48h]
  HANDLE TargetHandle; // [rsp+88h] [rbp+20h] BYREF

  v6 = 21;
  TargetHandle = 0LL;
  EnterCriticalSection(&stru_1400C1B58);
  v7 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400C1B58);
  if ( a3 )
  {
    CurrentProcess = GetCurrentProcess();
    DuplicateHandle(CurrentProcess, a3, hTargetProcessHandle, &TargetHandle, 0, 0, 2u);
  }
  if ( v7 )
  {
    LODWORD(v10) = a1;
    return (unsigned int)NdrClientCall3(
                           (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                           0x17u,
                           0LL,
                           Binding,
                           v10,
                           a2,
                           TargetHandle,
                           0LL).Pointer;
  }
  return v6;
}
