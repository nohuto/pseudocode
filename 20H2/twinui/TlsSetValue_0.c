/*
 * XREFs of TlsSetValue_0 @ 0x1800B94EA
 * Callers:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18000CD14 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x18000D140 (-_InitParserForThread@CDUIResourceManager@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall TlsSetValue_0(DWORD dwTlsIndex, LPVOID lpTlsValue)
{
  return TlsSetValue(dwTlsIndex, lpTlsValue);
}
