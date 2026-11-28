/*
 * XREFs of ?_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x18028A284
 * Callers:
 *     ?CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1801A2A30 (-CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     GetCLSIDExtensionForName @ 0x1801F5D6C (GetCLSIDExtensionForName.c)
 *     SHQueryShellFolderValue @ 0x18028A890 (SHQueryShellFolderValue.c)
 *     ?GetChildClassID@CUniversalDelegateFolder@@MEAAJPEAU_GUID@@PEAUIPropertyBag@@@Z @ 0x180368960 (-GetChildClassID@CUniversalDelegateFolder@@MEAAJPEAU_GUID@@PEAUIPropertyBag@@@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x18008AC60 (DSA_InsertItem.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     ?Search@?$CDSA_Base@UCLSID_CACHE_ENTRY@@@@QEBAHPEBUCLSID_CACHE_ENTRY@@HP6AH00_J@Z1I@Z @ 0x18028A00C (-Search@-$CDSA_Base@UCLSID_CACHE_ENTRY@@@@QEBAHPEBUCLSID_CACHE_ENTRY@@HP6AH00_J@Z1I@Z.c)
 *     ?_EnsureCacheIsValid@CCLSIDInfoCache@@AEAAHH@Z @ 0x18028A124 (-_EnsureCacheIsValid@CCLSIDInfoCache@@AEAAHH@Z.c)
 *     ?_FindCachedEntry@CCLSIDInfoCache@@AEBAHAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x18028A1E0 (-_FindCachedEntry@CCLSIDInfoCache@@AEBAHAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z.c)
 *     ?_IsEntry@CCLSIDInfoCache@@AEBAHAEBU_GUID@@H@Z @ 0x18028A39C (-_IsEntry@CCLSIDInfoCache@@AEBAHAEBU_GUID@@H@Z.c)
 *     ?_LoadValuesFromRegistry@CCLSIDInfoCache@@AEBAXPEAUCLSID_CACHE_ENTRY@@@Z @ 0x18028A430 (-_LoadValuesFromRegistry@CCLSIDInfoCache@@AEBAXPEAUCLSID_CACHE_ENTRY@@@Z.c)
 */

void __fastcall CCLSIDInfoCache::_GetEntry(CCLSIDInfoCache *this, const struct _GUID *a2, struct _GUID *a3)
{
  CCLSIDInfoCache *v5; // rcx
  CCLSIDInfoCache *v6; // rcx
  CCLSIDInfoCache *v7; // rcx
  __int64 v8; // r9
  int CachedEntry; // ebx
  CCLSIDInfoCache *v10; // rcx
  CCLSIDInfoCache *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // ebx
  CCLSIDInfoCache *v15; // rcx
  __int64 v16; // [rsp+20h] [rbp-18h]

  memset_0(a3, 0, 0x28uLL);
  if ( (unsigned int)CCLSIDInfoCache::_EnsureCacheIsValid(v5, 0) )
  {
    AcquireSRWLockShared(&g_clsidInfoCache);
    CachedEntry = CCLSIDInfoCache::_FindCachedEntry(v7, a2, (struct CLSID_CACHE_ENTRY *)a3, v8);
    ReleaseSRWLockShared(&g_clsidInfoCache);
    if ( !CachedEntry )
    {
      *a3 = *a2;
      CCLSIDInfoCache::_LoadValuesFromRegistry(v10, (struct CLSID_CACHE_ENTRY *)a3);
      AcquireSRWLockExclusive(&g_clsidInfoCache);
      if ( (unsigned int)CCLSIDInfoCache::_EnsureCacheIsValid(v11, 1) )
      {
        v14 = CDSA_Base<CLSID_CACHE_ENTRY>::Search(&hdsa, (const struct CLSID_CACHE_ENTRY *)a3, v12, v13, v16, 3);
        if ( !CCLSIDInfoCache::_IsEntry(v15, a2, v14) )
          DSA_InsertItem(hdsa, v14, a3);
      }
      ReleaseSRWLockExclusive(&g_clsidInfoCache);
    }
  }
  else
  {
    *a3 = *a2;
    CCLSIDInfoCache::_LoadValuesFromRegistry(v6, (struct CLSID_CACHE_ENTRY *)a3);
  }
}
