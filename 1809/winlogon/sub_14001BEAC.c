/*
 * XREFs of sub_14001BEAC @ 0x14001BEAC
 * Callers:
 *     sub_140013730 @ 0x140013730 (sub_140013730.c)
 *     sub_14006F9D0 @ 0x14006F9D0 (sub_14006F9D0.c)
 * Callees:
 *     sub_14001A130 @ 0x14001A130 (sub_14001A130.c)
 */

__int64 __fastcall sub_14001BEAC(int a1, int a2)
{
  unsigned int v4; // ebx
  int v5; // edi
  int v7; // [rsp+20h] [rbp-28h]
  int v8; // [rsp+28h] [rbp-20h]

  v4 = 21;
  EnterCriticalSection(&stru_1400AA988);
  v5 = sub_14001A130();
  LeaveCriticalSection(&stru_1400AA988);
  if ( v5 )
  {
    v8 = a2;
    v7 = a1;
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x13u, 0LL, Binding, v7, v8).Pointer;
  }
  return v4;
}
