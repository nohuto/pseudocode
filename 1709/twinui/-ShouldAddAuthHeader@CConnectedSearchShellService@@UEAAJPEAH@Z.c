/*
 * XREFs of ?ShouldAddAuthHeader@CConnectedSearchShellService@@UEAAJPEAH@Z @ 0x1801F7250
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801F7DFC (-_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801F8188 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?GetCookieDeletedAndDoNotPersonalize@CSettingsManager@@QEAAJPEA_N@Z @ 0x18020F0AC (-GetCookieDeletedAndDoNotPersonalize@CSettingsManager@@QEAAJPEA_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::ShouldAddAuthHeader(
        CConnectedSearchShellService *this,
        int *pfAddAuthHeader)
{
  int CookieDeletedAndDoNotPersonalize; // r8d
  bool fCookieDeletedAndDoNotPersonalize; // [rsp+30h] [rbp+8h] BYREF

  *pfAddAuthHeader = 0;
  CookieDeletedAndDoNotPersonalize = CConnectedSearchShellService::_EnsureAuthInitialized((CConnectedSearchShellService *)((char *)this - 120));
  if ( CookieDeletedAndDoNotPersonalize >= 0 )
  {
    CookieDeletedAndDoNotPersonalize = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 120));
    if ( CookieDeletedAndDoNotPersonalize >= 0 )
    {
      CookieDeletedAndDoNotPersonalize = CSettingsManager::GetCookieDeletedAndDoNotPersonalize(
                                           (CSettingsManager *)this->_srwGeoLocationRequestInQueue.SRWLock_.Value,
                                           &fCookieDeletedAndDoNotPersonalize);
      if ( CookieDeletedAndDoNotPersonalize >= 0
        && !fCookieDeletedAndDoNotPersonalize
        && *(_DWORD *)(this->_sprgPrefetchTemplates._celem + 60) == 1 )
      {
        *pfAddAuthHeader = 1;
      }
    }
  }
  return (unsigned int)CookieDeletedAndDoNotPersonalize;
}
