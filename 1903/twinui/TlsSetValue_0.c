/*
 * XREFs of TlsSetValue_0 @ 0x1800B0ABC
 * Callers:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180413850 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x180413A6C (-_InitParserForThread@CDUIResourceManager@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall TlsSetValue_0(DWORD dwTlsIndex, LPVOID lpTlsValue)
{
  return TlsSetValue(dwTlsIndex, lpTlsValue);
}
