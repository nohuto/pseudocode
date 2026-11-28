/*
 * XREFs of WluiDisplayWelcome @ 0x140026E3C
 * Callers:
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140026320 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x14001F580 (WluiiWaitForServer.c)
 */

__int64 __fastcall WluiDisplayWelcome(int a1, _DWORD *a2)
{
  unsigned int v4; // ebx
  int v5; // edi
  int v7; // [rsp+20h] [rbp-28h]

  *a2 = 0;
  v4 = 21;
  EnterCriticalSection(&stru_14009A4F8);
  v5 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_14009A4F8);
  if ( v5 )
  {
    v7 = a1;
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 9u, 0LL, Binding, v7, a2).Pointer;
  }
  return v4;
}
