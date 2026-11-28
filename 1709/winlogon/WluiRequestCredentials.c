/*
 * XREFs of WluiRequestCredentials @ 0x1400223FC
 * Callers:
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400055E0 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAI@Z @ 0x14002E6D8 (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 *     ?Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x1400507B4 (-Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x14001F580 (WluiiWaitForServer.c)
 */

__int64 __fastcall WluiRequestCredentials(int a1, int a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  unsigned int v8; // ebx
  int v9; // edi
  int v11; // [rsp+20h] [rbp-58h]
  int v12; // [rsp+28h] [rbp-50h]

  if ( a5 )
    *a5 = 0;
  *(_DWORD *)(a4 + 4) = 0;
  *(_DWORD *)a4 = 0;
  *(_QWORD *)(a4 + 16) = 0LL;
  *(_DWORD *)(a4 + 8) = 0;
  v8 = 21;
  EnterCriticalSection(&stru_14009A4F8);
  v9 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_14009A4F8);
  if ( v9 )
  {
    v12 = a2;
    v11 = a1;
    return (unsigned int)NdrClientCall3(
                           (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                           0xFu,
                           0LL,
                           Binding,
                           v11,
                           v12,
                           0LL,
                           a4,
                           a5).Pointer;
  }
  return v8;
}
