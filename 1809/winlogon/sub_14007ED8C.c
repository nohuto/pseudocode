/*
 * XREFs of sub_14007ED8C @ 0x14007ED8C
 * Callers:
 *     sub_14005BF60 @ 0x14005BF60 (sub_14005BF60.c)
 * Callees:
 *     sub_14001A130 @ 0x14001A130 (sub_14001A130.c)
 */

void sub_14007ED8C()
{
  int v0; // ebx

  EnterCriticalSection(&stru_1400AA988);
  v0 = sub_14001A130();
  LeaveCriticalSection(&stru_1400AA988);
  if ( v0 )
    NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0xDu, 0LL, Binding);
}
