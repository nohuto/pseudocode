/*
 * XREFs of WluiSecureDelayLocked @ 0x140073864
 * Callers:
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140054A00 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x14001F580 (WluiiWaitForServer.c)
 */

__int64 __fastcall WluiSecureDelayLocked(int a1, void *a2)
{
  unsigned int Pointer; // ebx
  int v5; // edi
  HANDLE CurrentProcess; // rax
  CLIENT_CALL_RETURN v7; // rax
  __int64 v9; // [rsp+20h] [rbp-48h]
  HANDLE TargetHandle; // [rsp+78h] [rbp+10h] BYREF
  CLIENT_CALL_RETURN v11; // [rsp+80h] [rbp+18h]

  Pointer = 21;
  TargetHandle = 0LL;
  EnterCriticalSection(&stru_14009A4F8);
  v5 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_14009A4F8);
  if ( a2 )
  {
    CurrentProcess = GetCurrentProcess();
    DuplicateHandle(CurrentProcess, a2, hTargetProcessHandle, &TargetHandle, 0, 0, 2u);
  }
  if ( v5 )
  {
    LODWORD(v9) = a1;
    v7.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x16u, 0LL, Binding, v9, TargetHandle).Pointer;
    Pointer = (unsigned int)v7.Pointer;
    v11.Pointer = v7.Pointer;
  }
  return Pointer;
}
