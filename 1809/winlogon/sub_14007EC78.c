/*
 * XREFs of sub_14007EC78 @ 0x14007EC78
 * Callers:
 *     sub_14007F1C4 @ 0x14007F1C4 (sub_14007F1C4.c)
 * Callees:
 *     sub_14001A130 @ 0x14001A130 (sub_14001A130.c)
 */

__int64 __fastcall sub_14007EC78(int a1, __int64 a2, _DWORD *a3)
{
  unsigned int v6; // ebx
  int v7; // edi
  int v9; // [rsp+20h] [rbp-48h]

  *a3 = 0;
  v6 = 21;
  EnterCriticalSection(&stru_1400AA988);
  v7 = sub_14001A130();
  LeaveCriticalSection(&stru_1400AA988);
  if ( v7 )
  {
    v9 = a1;
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x11u, 0LL, Binding, v9, a2, a3).Pointer;
  }
  return v6;
}
