/*
 * XREFs of ??0CCLSIDInfoCache@@QEAA@XZ @ 0x1800963A8
 * Callers:
 *     _dynamic_initializer_for__g_clsidInfoCache__ @ 0x1800013D0 (_dynamic_initializer_for__g_clsidInfoCache__.c)
 * Callees:
 *     <none>
 */

CCLSIDInfoCache *__fastcall CCLSIDInfoCache::CCLSIDInfoCache(CCLSIDInfoCache *this)
{
  hdsa = 0LL;
  g_clsidInfoCache.Ptr = 0LL;
  return (CCLSIDInfoCache *)&g_clsidInfoCache;
}
