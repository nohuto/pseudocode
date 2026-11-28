/*
 * XREFs of ?Clear@CIconCache@@QEAAXXZ @ 0x180385C04
 * Callers:
 *     ?GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x180384FA0 (-GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAP.c)
 *     ?GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x1803852A0 (-GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z.c)
 *     ?GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x180385738 (-GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 *     ?Initialize@CIconCache@@QEAAJI@Z @ 0x18038691C (-Initialize@CIconCache@@QEAAJI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CIconCache::Clear(CIconCache *this)
{
  unsigned int i; // edi
  CIconCache::_tagCacheElement element; // [rsp+20h] [rbp-18h]

  if ( this->_pCache )
  {
    for ( i = 0; i < this->_nSize; ++i )
    {
      element = this->_pCache[i];
      if ( element.pszPath )
        LocalFree((HLOCAL)element.pszPath);
      if ( element.hIcon )
        DestroyIcon(element.hIcon);
    }
    LocalFree(this->_pCache);
    this->_pCache = 0LL;
  }
  this->_nMaxElements = 0;
  this->_nSize = 0;
}
