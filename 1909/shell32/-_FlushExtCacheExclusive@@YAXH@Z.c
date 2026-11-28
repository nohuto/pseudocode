/*
 * XREFs of ?_FlushExtCacheExclusive@@YAXH@Z @ 0x180032DF8
 * Callers:
 *     ?_EnsureExtCache@@YAHXZ @ 0x180091C08 (-_EnsureExtCache@@YAHXZ.c)
 * Callees:
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x18003D3D4 (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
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
