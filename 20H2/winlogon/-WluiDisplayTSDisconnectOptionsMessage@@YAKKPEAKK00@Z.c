/*
 * XREFs of ?WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z @ 0x1400947F8
 * Callers:
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002C4B0 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x1400140A0 (WluiiWaitForServer.c)
 */

__int64 __fastcall WluiDisplayTSDisconnectOptionsMessage(
        int a1,
        unsigned int *a2,
        int a3,
        unsigned int *a4,
        unsigned int *a5)
{
  unsigned int v9; // ebx
  int v10; // edi
  int v12; // [rsp+20h] [rbp-58h]
  int v13; // [rsp+30h] [rbp-48h]

  *a4 = 2;
  *a5 = -1;
  v9 = 21;
  EnterCriticalSection(&stru_1400C7C98);
  v10 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400C7C98);
  if ( v10 )
  {
    v13 = a3;
    v12 = a1;
    return (unsigned int)NdrClientCall3(
                           (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                           0xAu,
                           0LL,
                           Binding,
                           v12,
                           a2,
                           v13,
                           a4,
                           a5).Pointer;
  }
  return v9;
}
