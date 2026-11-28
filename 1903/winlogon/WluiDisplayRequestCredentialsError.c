/*
 * XREFs of WluiDisplayRequestCredentialsError @ 0x140089D90
 * Callers:
 *     ?Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14005BCCC (-Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140065A00 (-WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006CD60 (-WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x14001F9F0 (WluiiWaitForServer.c)
 */

__int64 __fastcall WluiDisplayRequestCredentialsError(int a1, int a2, __int64 a3, __int64 a4, int a5, _DWORD *a6)
{
  unsigned int v10; // ebx
  int v11; // edi
  int v13; // [rsp+20h] [rbp-58h]
  int v14; // [rsp+28h] [rbp-50h]

  *a6 = 0;
  v10 = 21;
  EnterCriticalSection(&stru_1400B7B48);
  v11 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400B7B48);
  if ( v11 )
  {
    v14 = a2;
    v13 = a1;
    return (unsigned int)NdrClientCall3(
                           (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                           5u,
                           0LL,
                           Binding,
                           v13,
                           v14,
                           a3,
                           a4,
                           a5,
                           a6).Pointer;
  }
  return v10;
}
