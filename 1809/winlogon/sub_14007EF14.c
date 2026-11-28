/*
 * XREFs of sub_14007EF14 @ 0x14007EF14
 * Callers:
 *     sub_1400736E4 @ 0x1400736E4 (sub_1400736E4.c)
 * Callees:
 *     sub_14001A130 @ 0x14001A130 (sub_14001A130.c)
 */

__int64 __fastcall sub_14007EF14(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  unsigned int v8; // ebx
  int v9; // edi
  int v11; // [rsp+30h] [rbp-38h]

  *a4 = 0;
  v8 = 21;
  EnterCriticalSection(&stru_1400AA988);
  v9 = sub_14001A130();
  LeaveCriticalSection(&stru_1400AA988);
  if ( v9 )
  {
    v11 = a3;
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 4u, 0LL, Binding, a1, a2, v11, a4).Pointer;
  }
  return v8;
}
