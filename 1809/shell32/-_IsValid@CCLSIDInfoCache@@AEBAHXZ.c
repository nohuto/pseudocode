/*
 * XREFs of ?_IsValid@CCLSIDInfoCache@@AEBAHXZ @ 0x180283264
 * Callers:
 *     ?_EnsureCacheIsValid@CCLSIDInfoCache@@AEAAHH@Z @ 0x180282F84 (-_EnsureCacheIsValid@CCLSIDInfoCache@@AEAAHH@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CCLSIDInfoCache::_IsValid(CCLSIDInfoCache *this)
{
  return SHGlobalCounterGetValue(GLOBALCOUNTER_SYSTEMPIDLCHANGE) == dword_180679F40;
}
