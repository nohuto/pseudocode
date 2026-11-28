/*
 * XREFs of ?_EnsureCacheIsValid@CCLSIDInfoCache@@AEAAHH@Z @ 0x18023A28C
 * Callers:
 *     ?_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x18023A3C0 (-_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x1800687C0 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 *     DSA_Create @ 0x1800945D0 (DSA_Create.c)
 *     ?_IsValid@CCLSIDInfoCache@@AEBAHXZ @ 0x18023A50C (-_IsValid@CCLSIDInfoCache@@AEBAHXZ.c)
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
        CDSA_Base<HWND__ *>::Destroy(&hdsa);
      hdsa = g_pfn_DSA_Create(40, 64);
      if ( hdsa )
        dword_1805FAF30 = SHGlobalCounterGetValue(GLOBALCOUNTER_SYSTEMPIDLCHANGE);
      else
        v3 = 0;
    }
    if ( !a2 )
      ReleaseSRWLockExclusive(&g_clsidInfoCache);
  }
  return v3;
}
