/*
 * XREFs of ?ShouldAddPrivacyHeader@CConnectedSearchShellService@@UEAAJPEAH@Z @ 0x1801B2960
 * Callers:
 *     <none>
 * Callees:
 *     ?GetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801ACF50 (-GetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_L.c)
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B38C8 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?GetCookieDeletedAndDoNotPersonalize@CSettingsManager@@QEAAJPEA_N@Z @ 0x1801CC62C (-GetCookieDeletedAndDoNotPersonalize@CSettingsManager@@QEAAJPEA_N@Z.c)
 */

HRESULT __fastcall CConnectedSearchShellService::ShouldAddPrivacyHeader(
        CConnectedSearchShellService *this,
        int *pfAddPrivacyHeader)
{
  HRESULT result; // eax
  int fCookieDeletedAndDoNotPersonalize; // [rsp+30h] [rbp+8h] BYREF

  *pfAddPrivacyHeader = 0;
  result = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 120));
  if ( result >= 0 )
  {
    fCookieDeletedAndDoNotPersonalize = 0;
    result = CConnectedSearchShellService::GetShareSearchHistorySetting(
               (CConnectedSearchShellService *)&this->_lock,
               &fCookieDeletedAndDoNotPersonalize,
               0LL);
    if ( result >= 0 )
    {
      if ( !fCookieDeletedAndDoNotPersonalize
        || (result = CSettingsManager::GetCookieDeletedAndDoNotPersonalize(
                       (CSettingsManager *)this->_srwGeoLocationRequestInQueue.SRWLock_.Ptr,
                       (bool *)&fCookieDeletedAndDoNotPersonalize),
            result >= 0)
        && (_BYTE)fCookieDeletedAndDoNotPersonalize )
      {
        *pfAddPrivacyHeader = 1;
      }
    }
  }
  return result;
}
