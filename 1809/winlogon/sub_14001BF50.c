/*
 * XREFs of sub_14001BF50 @ 0x14001BF50
 * Callers:
 *     sub_140010850 @ 0x140010850 (sub_140010850.c)
 *     sub_140013730 @ 0x140013730 (sub_140013730.c)
 * Callees:
 *     sub_14001A130 @ 0x14001A130 (sub_14001A130.c)
 */

HANDLE sub_14001BF50()
{
  __int64 v0; // rsi
  unsigned int Pointer; // ebx
  int v2; // edi

  v0 = 0LL;
  Pointer = 21;
  EnterCriticalSection(&stru_1400AA988);
  v2 = sub_14001A130();
  LeaveCriticalSection(&stru_1400AA988);
  if ( v2 )
    Pointer = (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0xAu, 0LL, Binding).Pointer;
  if ( !Pointer )
    return OpenEventW(0x100000u, 0, L"WluiReadyForDesktopSwitchEvent");
  return (HANDLE)v0;
}
