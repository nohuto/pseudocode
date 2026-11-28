/*
 * XREFs of ??0CBrowserRegistryCache@@QEAA@XZ @ 0x1800A8440
 * Callers:
 *     _dynamic_initializer_for__g_BrowserRegistryCache__ @ 0x1800014C0 (_dynamic_initializer_for__g_BrowserRegistryCache__.c)
 * Callees:
 *     memset_0 @ 0x180106E2E (memset_0.c)
 */

CBrowserRegistryCache *__fastcall CBrowserRegistryCache::CBrowserRegistryCache(CBrowserRegistryCache *this)
{
  CBrowserRegistryCache *result; // rax

  memset_0(&g_BrowserRegistryCache, 0, 0x30uLL);
  dword_18067E1D8 = -1;
  result = (CBrowserRegistryCache *)&g_BrowserRegistryCache;
  byte_18067E1D0 = 0;
  *(_OWORD *)&pv = 0LL;
  xmmword_18067E1F0 = 0LL;
  return result;
}
