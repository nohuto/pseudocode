/*
 * XREFs of ??0CBrowserRegistryCache@@QEAA@XZ @ 0x180060CFC
 * Callers:
 *     _dynamic_initializer_for__g_BrowserRegistryCache__ @ 0x1800014C0 (_dynamic_initializer_for__g_BrowserRegistryCache__.c)
 * Callees:
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

CBrowserRegistryCache *__fastcall CBrowserRegistryCache::CBrowserRegistryCache(CBrowserRegistryCache *this)
{
  CBrowserRegistryCache *result; // rax

  memset_0(&g_BrowserRegistryCache, 0, 0x30uLL);
  dword_18067E1F8 = -1;
  result = (CBrowserRegistryCache *)&g_BrowserRegistryCache;
  byte_18067E1F0 = 0;
  *(_OWORD *)&pv = 0LL;
  xmmword_18067E210 = 0LL;
  return result;
}
