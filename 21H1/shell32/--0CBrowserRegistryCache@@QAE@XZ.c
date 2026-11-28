/*
 * XREFs of ??0CBrowserRegistryCache@@QAE@XZ @ 0x6995C3D6
 * Callers:
 *     _dynamic_initializer_for__g_BrowserRegistryCache__ @ 0x698A43F0 (_dynamic_initializer_for__g_BrowserRegistryCache__.c)
 * Callees:
 *     <none>
 */

CBrowserRegistryCache *__thiscall CBrowserRegistryCache::CBrowserRegistryCache(CBrowserRegistryCache *this)
{
  memset(&g_BrowserRegistryCache, 0, 0x1Cu);
  dword_69D45654 = -1;
  BYTE4(g_BrowserRegistryCache.SpinCount) = 0;
  pv = 0;
  dword_69D4565C = 0;
  dword_69D45660 = 0;
  dword_69D45664 = 0;
  return (CBrowserRegistryCache *)&g_BrowserRegistryCache;
}
