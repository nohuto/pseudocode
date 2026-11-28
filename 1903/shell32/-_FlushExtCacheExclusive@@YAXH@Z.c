/*
 * XREFs of ?_FlushExtCacheExclusive@@YAXH@Z @ 0x18008BFF0
 * Callers:
 *     ?_EnsureExtCache@@YAHXZ @ 0x18008BF30 (-_EnsureExtCache@@YAHXZ.c)
 * Callees:
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x180097494 (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall _FlushExtCacheExclusive(__int64 a1, int a2)
{
  if ( g_pExtCache )
  {
    CByteHashTable::_RemoveCallback(g_pExtCache, a2, 0LL, 0LL);
    if ( g_pExtCache )
      operator delete(g_pExtCache, 0x28uLL);
    g_pExtCache = 0LL;
  }
}
