/*
 * XREFs of ??0CBrowserRegistryCache@@QEAA@XZ @ 0x180041BB4
 * Callers:
 *     _dynamic_initializer_for__g_BrowserRegistryCache__ @ 0x180001490 (_dynamic_initializer_for__g_BrowserRegistryCache__.c)
 * Callees:
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

CBrowserRegistryCache *__fastcall CBrowserRegistryCache::CBrowserRegistryCache(CBrowserRegistryCache *this)
{
  CBrowserRegistryCache *result; // rax

  memset_0(&g_BrowserRegistryCache, 0, 0x30uLL);
  dword_1805FBEB8 = -1;
  result = (CBrowserRegistryCache *)&g_BrowserRegistryCache;
  byte_1805FBEB0 = 0;
  *(_OWORD *)&pv = 0LL;
  xmmword_1805FBED0 = 0LL;
  return result;
}
