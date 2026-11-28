/*
 * XREFs of ?WluiDisplayTSDisconnectUI@@YAKKPEAKHPEAIPEAH@Z @ 0x140069C80
 * Callers:
 *     ?WluiDisplayTSDisconnectOptionsList@@YAKKPEAKK00@Z @ 0x140069AEC (-WluiDisplayTSDisconnectOptionsList@@YAKKPEAKK00@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x14006A420 (WluiiWaitForServer.c)
 */

__int64 __fastcall WluiDisplayTSDisconnectUI(int a1, unsigned int *a2, int a3, unsigned int *a4, int *a5)
{
  unsigned int v9; // ebx
  int v10; // edi
  int v12; // [rsp+20h] [rbp-58h]
  int v13; // [rsp+30h] [rbp-48h]

  *a4 = 0;
  *a5 = 0;
  v9 = 21;
  EnterCriticalSection(&stru_1400916A8);
  v10 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400916A8);
  if ( v10 )
  {
    v13 = a3;
    v12 = a1;
    return (unsigned int)NdrClientCall3(
                           (MIDL_STUBLESS_PROXY_INFO *)&stru_14006D390,
                           0x10u,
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
