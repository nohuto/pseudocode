/*
 * XREFs of sub_14001BFF8 @ 0x14001BFF8
 * Callers:
 *     sub_140014BC0 @ 0x140014BC0 (sub_140014BC0.c)
 * Callees:
 *     sub_14001A130 @ 0x14001A130 (sub_14001A130.c)
 */

__int64 __fastcall sub_14001BFF8(int a1, _DWORD *a2)
{
  unsigned int v4; // ebx
  int v5; // edi
  int v7; // [rsp+20h] [rbp-28h]

  *a2 = 0;
  v4 = 21;
  EnterCriticalSection(&stru_1400AA988);
  v5 = sub_14001A130();
  LeaveCriticalSection(&stru_1400AA988);
  if ( v5 )
  {
    v7 = a1;
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 9u, 0LL, Binding, v7, a2).Pointer;
  }
  return v4;
}
