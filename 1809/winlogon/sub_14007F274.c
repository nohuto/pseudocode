/*
 * XREFs of sub_14007F274 @ 0x14007F274
 * Callers:
 *     sub_14005CAD0 @ 0x14005CAD0 (sub_14005CAD0.c)
 * Callees:
 *     sub_14001A130 @ 0x14001A130 (sub_14001A130.c)
 */

__int64 __fastcall sub_14007F274(__int64 a1)
{
  unsigned int v2; // ebx
  int v3; // edi

  v2 = 21;
  EnterCriticalSection(&stru_1400AA988);
  v3 = sub_14001A130();
  LeaveCriticalSection(&stru_1400AA988);
  if ( v3 )
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x19u, 0LL, Binding, a1).Pointer;
  return v2;
}
