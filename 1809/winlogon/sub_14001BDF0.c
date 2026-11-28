/*
 * XREFs of sub_14001BDF0 @ 0x14001BDF0
 * Callers:
 *     sub_14001A350 @ 0x14001A350 (sub_14001A350.c)
 * Callees:
 *     sub_14001A130 @ 0x14001A130 (sub_14001A130.c)
 */

__int64 sub_14001BDF0()
{
  unsigned int v0; // ebx
  int v1; // edi

  dword_1400AA134 = 0;
  dword_1400AA138 = 0;
  dword_1400AA13C = 0;
  v0 = 21;
  EnterCriticalSection(&stru_1400AA988);
  v1 = sub_14001A130();
  LeaveCriticalSection(&stru_1400AA988);
  if ( v1 )
    return (unsigned int)NdrClientCall3(
                           (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                           0x17u,
                           0LL,
                           Binding,
                           &dword_1400AA134,
                           &dword_1400AA138,
                           &dword_1400AA13C).Pointer;
  return v0;
}
