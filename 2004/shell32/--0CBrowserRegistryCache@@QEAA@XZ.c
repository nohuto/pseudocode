/*
 * XREFs of ??0CBrowserRegistryCache@@QEAA@XZ @ 0x1800524D8
 * Callers:
 *     _dynamic_initializer_for__g_BrowserRegistryCache__ @ 0x180002220 (_dynamic_initializer_for__g_BrowserRegistryCache__.c)
 * Callees:
 *     <none>
 */

CBrowserRegistryCache *__fastcall CBrowserRegistryCache::CBrowserRegistryCache(CBrowserRegistryCache *this)
{
  CBrowserRegistryCache *result; // rax

  dword_1806D7258 = -1;
  result = (CBrowserRegistryCache *)&g_BrowserRegistryCache;
  byte_1806D7250 = 0;
  *(_OWORD *)&pv = 0LL;
  *(_OWORD *)&g_BrowserRegistryCache.DebugInfo = 0LL;
  *(_OWORD *)&g_BrowserRegistryCache.OwningThread = 0LL;
  *(_OWORD *)&g_BrowserRegistryCache.SpinCount = 0LL;
  xmmword_1806D7270 = 0LL;
  return result;
}
