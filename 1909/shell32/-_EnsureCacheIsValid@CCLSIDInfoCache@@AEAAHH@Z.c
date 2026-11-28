/*
 * XREFs of ?_EnsureCacheIsValid@CCLSIDInfoCache@@AEAAHH@Z @ 0x180289894
 * Callers:
 *     ?_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x1802899F4 (-_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x18001E860 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     DSA_Create @ 0x180031520 (DSA_Create.c)
 *     ?_IsValid@CCLSIDInfoCache@@AEBAHXZ @ 0x180289B70 (-_IsValid@CCLSIDInfoCache@@AEBAHXZ.c)
 */

__int64 __fastcall CCLSIDInfoCache::_EnsureCacheIsValid(CCLSIDInfoCache *this, int a2)
{
  unsigned int v3; // ebx
  CCLSIDInfoCache *v4; // rcx

  v3 = 1;
  if ( !(unsigned int)CCLSIDInfoCache::_IsValid(this) )
  {
    if ( !a2 )
      AcquireSRWLockExclusive(&g_clsidInfoCache);
    if ( !(unsigned int)CCLSIDInfoCache::_IsValid(v4) )
    {
      if ( hdsa )
        CDSA_Base<_tagpropertykey>::Destroy(&hdsa);
      hdsa = g_pfn_DSA_Create(40, 64);
      if ( hdsa )
        dword_18067D300 = SHGlobalCounterGetValue(GLOBALCOUNTER_SYSTEMPIDLCHANGE);
      else
        v3 = 0;
    }
    if ( !a2 )
      ReleaseSRWLockExclusive(&g_clsidInfoCache);
  }
  return v3;
}
