/*
 * XREFs of WluiDisplayMessage @ 0x140089CAC
 * Callers:
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14007DDB0 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x14001F9F0 (WluiiWaitForServer.c)
 */

__int64 __fastcall WluiDisplayMessage(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  unsigned int v8; // ebx
  int v9; // edi
  int v11; // [rsp+30h] [rbp-38h]

  *a4 = 0;
  v8 = 21;
  EnterCriticalSection(&stru_1400B7B48);
  v9 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400B7B48);
  if ( v9 )
  {
    v11 = a3;
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 4u, 0LL, Binding, a1, a2, v11, a4).Pointer;
  }
  return v8;
}
