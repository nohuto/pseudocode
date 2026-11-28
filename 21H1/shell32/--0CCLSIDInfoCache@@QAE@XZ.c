/*
 * XREFs of ??0CCLSIDInfoCache@@QAE@XZ @ 0x69961003
 * Callers:
 *     _dynamic_initializer_for__g_clsidInfoCache__ @ 0x698A40D0 (_dynamic_initializer_for__g_clsidInfoCache__.c)
 * Callees:
 *     <none>
 */

CCLSIDInfoCache *__thiscall CCLSIDInfoCache::CCLSIDInfoCache(CCLSIDInfoCache *this)
{
  CCLSIDInfoCache *result; // eax

  g_clsidInfoCache.Ptr = 0;
  result = (CCLSIDInfoCache *)&g_clsidInfoCache;
  hdsa = 0;
  return result;
}
