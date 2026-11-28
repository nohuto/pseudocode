/*
 * XREFs of sub_14007F0FC @ 0x14007F0FC
 * Callers:
 *     sub_1400715C8 @ 0x1400715C8 (sub_1400715C8.c)
 * Callees:
 *     sub_14001A130 @ 0x14001A130 (sub_14001A130.c)
 */

__int64 __fastcall sub_14007F0FC(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // ebx
  int v5; // edi

  *a2 = 0;
  v4 = 21;
  EnterCriticalSection(&stru_1400AA988);
  v5 = sub_14001A130();
  LeaveCriticalSection(&stru_1400AA988);
  if ( v5 )
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 6u, 0LL, Binding, a1, a2).Pointer;
  return v4;
}
