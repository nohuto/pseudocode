/*
 * XREFs of sub_14007EA84 @ 0x14007EA84
 * Callers:
 *     sub_14002D060 @ 0x14002D060 (sub_14002D060.c)
 * Callees:
 *     sub_14001A130 @ 0x14001A130 (sub_14001A130.c)
 */

__int64 __fastcall sub_14007EA84(int a1, __int64 a2, int a3, _DWORD *a4, _DWORD *a5)
{
  unsigned int v9; // ebx
  int v10; // edi
  int v12; // [rsp+20h] [rbp-58h]
  int v13; // [rsp+30h] [rbp-48h]

  *a4 = 2;
  *a5 = -1;
  v9 = 21;
  EnterCriticalSection(&stru_1400AA988);
  v10 = sub_14001A130();
  LeaveCriticalSection(&stru_1400AA988);
  if ( v10 )
  {
    v13 = a3;
    v12 = a1;
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 8u, 0LL, Binding, v12, a2, v13, a4, a5).Pointer;
  }
  return v9;
}
