/*
 * XREFs of WluiDisplaySecurityOptions @ 0x1400734E0
 * Callers:
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x1400679D8 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x14001F580 (WluiiWaitForServer.c)
 */

__int64 __fastcall WluiDisplaySecurityOptions(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // ebx
  int v5; // edi

  *a2 = 0;
  v4 = 21;
  EnterCriticalSection(&stru_14009A4F8);
  v5 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_14009A4F8);
  if ( v5 )
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 6u, 0LL, Binding, a1, a2).Pointer;
  return v4;
}
