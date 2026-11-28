/*
 * XREFs of ??0CBrowserRegistryCache@@QEAA@XZ @ 0x18006F448
 * Callers:
 *     _dynamic_initializer_for__g_BrowserRegistryCache__ @ 0x180001470 (_dynamic_initializer_for__g_BrowserRegistryCache__.c)
 * Callees:
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

CBrowserRegistryCache *__fastcall CBrowserRegistryCache::CBrowserRegistryCache(CBrowserRegistryCache *this)
{
  CBrowserRegistryCache *result; // rax

  memset_0(&g_BrowserRegistryCache, 0, 0x30uLL);
  dword_18067AE68 = -1;
  result = (CBrowserRegistryCache *)&g_BrowserRegistryCache;
  byte_18067AE60 = 0;
  *(_OWORD *)&pv = 0LL;
  xmmword_18067AE80 = 0LL;
  return result;
}
