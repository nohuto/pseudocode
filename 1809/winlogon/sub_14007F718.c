/*
 * XREFs of sub_14007F718 @ 0x14007F718
 * Callers:
 *     sub_14005CAD0 @ 0x14005CAD0 (sub_14005CAD0.c)
 * Callees:
 *     sub_14001A130 @ 0x14001A130 (sub_14001A130.c)
 */

__int64 sub_14007F718()
{
  unsigned int v0; // ebx
  int v1; // edi

  v0 = 21;
  EnterCriticalSection(&stru_1400AA988);
  v1 = sub_14001A130();
  LeaveCriticalSection(&stru_1400AA988);
  if ( v1 )
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x1Au, 0LL, Binding).Pointer;
  return v0;
}
