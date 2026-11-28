/*
 * XREFs of WluiDisplaySequentialLogonPrompt @ 0x14009273C
 * Callers:
 *     ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z @ 0x1400857BC (-ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x14001EC00 (WluiiWaitForServer.c)
 */

__int64 __fastcall WluiDisplaySequentialLogonPrompt(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned int v5; // ebx
  int v6; // edi
  int v8; // [rsp+28h] [rbp-30h]

  *a3 = 0;
  v5 = 21;
  EnterCriticalSection(&stru_1400C1B58);
  v6 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400C1B58);
  if ( v6 )
  {
    v8 = 4;
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 6u, 0LL, Binding, a1, v8, a3).Pointer;
  }
  return v5;
}
