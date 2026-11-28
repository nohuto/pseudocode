/*
 * XREFs of sub_140019D18 @ 0x140019D18
 * Callers:
 *     sub_140007700 @ 0x140007700 (sub_140007700.c)
 *     sub_140010850 @ 0x140010850 (sub_140010850.c)
 *     pfns @ 0x1400138A0 (pfns.c)
 *     sub_140014BC0 @ 0x140014BC0 (sub_140014BC0.c)
 *     sub_1400160C0 @ 0x1400160C0 (sub_1400160C0.c)
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     sub_14001A130 @ 0x14001A130 (sub_14001A130.c)
 */

__int64 __fastcall sub_140019D18(int a1, int a2, int a3)
{
  unsigned int v6; // ebx
  int v7; // edi
  int v9; // [rsp+20h] [rbp-48h]
  int v10; // [rsp+28h] [rbp-40h]
  int v11; // [rsp+30h] [rbp-38h]

  v6 = 21;
  EnterCriticalSection(&stru_1400AA988);
  v7 = sub_14001A130();
  LeaveCriticalSection(&stru_1400AA988);
  if ( v7 )
  {
    v11 = a3;
    v10 = a2;
    v9 = a1;
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x14u, 0LL, Binding, v9, v10, v11).Pointer;
  }
  return v6;
}
