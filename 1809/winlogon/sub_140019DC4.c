/*
 * XREFs of sub_140019DC4 @ 0x140019DC4
 * Callers:
 *     sub_1400012A0 @ 0x1400012A0 (sub_1400012A0.c)
 *     sub_140009EC0 @ 0x140009EC0 (sub_140009EC0.c)
 *     sub_140012918 @ 0x140012918 (sub_140012918.c)
 *     sub_140014BC0 @ 0x140014BC0 (sub_140014BC0.c)
 *     sub_140055DB4 @ 0x140055DB4 (sub_140055DB4.c)
 *     sub_1400567E0 @ 0x1400567E0 (sub_1400567E0.c)
 *     sub_140056D00 @ 0x140056D00 (sub_140056D00.c)
 *     sub_140070290 @ 0x140070290 (sub_140070290.c)
 * Callees:
 *     sub_14001A130 @ 0x14001A130 (sub_14001A130.c)
 */

void sub_140019DC4()
{
  int v0; // ebx

  EnterCriticalSection(&stru_1400AA988);
  v0 = sub_14001A130();
  LeaveCriticalSection(&stru_1400AA988);
  if ( v0 )
    NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0xCu, 0LL, Binding);
}
