/*
 * XREFs of ?_InitAppStoreCheck@AppInfo@@AEAAXXZ @ 0x1804AFAE8
 * Callers:
 *     ?_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x1804B0160 (-_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall AppInfo::_InitAppStoreCheck(AppInfo *this)
{
  wchar_t *pszStringData; // rcx
  wchar_t *pszAppStoreURL; // [rsp+30h] [rbp+8h] BYREF

  pszStringData = this->_spszPackageFamilyMoniker._pszStringData;
  if ( pszStringData && (int)GetApplicationURL(pszStringData, &pszAppStoreURL) >= 0 )
  {
    if ( pszAppStoreURL )
    {
      LocalFree(pszAppStoreURL);
      this->_fAppStoreDeployed = 1;
    }
  }
}
