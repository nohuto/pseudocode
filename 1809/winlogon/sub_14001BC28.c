/*
 * XREFs of sub_14001BC28 @ 0x14001BC28
 * Callers:
 *     sub_140016D80 @ 0x140016D80 (sub_140016D80.c)
 * Callees:
 *     sub_14001A130 @ 0x14001A130 (sub_14001A130.c)
 */

void __fastcall sub_14001BC28(unsigned __int16 a1)
{
  int v2; // ebx
  int v3; // [rsp+20h] [rbp-28h]

  EnterCriticalSection(&stru_1400AA988);
  v2 = sub_14001A130();
  LeaveCriticalSection(&stru_1400AA988);
  if ( v2 )
  {
    v3 = a1;
    NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x12u, 0LL, Binding, v3);
  }
}
