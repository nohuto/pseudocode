/*
 * XREFs of TlsAlloc_0 @ 0x1800B0ABD
 * Callers:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180418870 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall TlsAlloc_0()
{
  return TlsAlloc();
}
