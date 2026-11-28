/*
 * XREFs of sub_14007F644 @ 0x14007F644
 * Callers:
 *     sub_140007130 @ 0x140007130 (sub_140007130.c)
 * Callees:
 *     sub_14001A130 @ 0x14001A130 (sub_14001A130.c)
 */

__int64 __fastcall sub_14007F644(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int v8; // ebx
  int v9; // edi
  int v11; // [rsp+38h] [rbp-30h]

  v8 = 21;
  EnterCriticalSection(&stru_1400AA988);
  v9 = sub_14001A130();
  LeaveCriticalSection(&stru_1400AA988);
  if ( v9 )
  {
    v11 = a4;
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 1u, 0LL, Binding, a1, a2, a3, v11).Pointer;
  }
  return v8;
}
