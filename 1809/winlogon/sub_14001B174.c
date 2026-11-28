/*
 * XREFs of sub_14001B174 @ 0x14001B174
 * Callers:
 *     sub_14001600C @ 0x14001600C (sub_14001600C.c)
 *     sub_14001B7F0 @ 0x14001B7F0 (sub_14001B7F0.c)
 * Callees:
 *     sub_14001B1FC @ 0x14001B1FC (sub_14001B1FC.c)
 */

__int64 sub_14001B174()
{
  unsigned int Pointer; // ebx
  BOOL v1; // edi

  Pointer = 1937;
  v1 = TryEnterCriticalSection(&stru_1400AA988);
  if ( (unsigned int)sub_14001B1FC() )
    Pointer = (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0, 0LL, Binding).Pointer;
  if ( v1 )
    LeaveCriticalSection(&stru_1400AA988);
  return Pointer;
}
