/*
 * XREFs of ?DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ @ 0x1801ABB80
 * Callers:
 *     <none>
 * Callees:
 *     ?GetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801ACF50 (-GetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_L.c)
 *     ?GetUseConnectedSearchSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801AD1F0 (-GetUseConnectedSearchSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_L.c)
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B38C8 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ @ 0x1801BF610 (-ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ.c)
 *     ?DeleteLocalHistory@CSettingsManager@@QEAAJXZ @ 0x1801CBD9C (-DeleteLocalHistory@CSettingsManager@@QEAAJXZ.c)
 *     ?DeleteOnlineHistory@CSettingsManager@@QEAAJXZ @ 0x1801CC038 (-DeleteOnlineHistory@CSettingsManager@@QEAAJXZ.c)
 */

HRESULT __fastcall CConnectedSearchShellService::DeleteSearchHistory(CConnectedSearchShellService *this)
{
  HRESULT result; // eax
  CSettingsManager *v3; // rcx
  CConnectedSearchTransport *v4; // rcx
  int fShareSearchHistory; // [rsp+30h] [rbp+8h] BYREF

  result = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 136));
  if ( result >= 0 )
  {
    result = CSettingsManager::DeleteLocalHistory(v3);
    if ( result >= 0 )
    {
      result = CConnectedSearchShellService::GetUseConnectedSearchSetting(this, &fShareSearchHistory, 0LL);
      if ( result >= 0 )
      {
        if ( fShareSearchHistory )
        {
          fShareSearchHistory = 0;
          result = CConnectedSearchShellService::GetShareSearchHistorySetting(this, &fShareSearchHistory, 0LL);
          if ( result >= 0 )
          {
            if ( fShareSearchHistory )
            {
              result = CSettingsManager::DeleteOnlineHistory(*(CSettingsManager **)&this->_fAuthInitialized);
              if ( result >= 0 )
                return CConnectedSearchTransport::ClearAllCookies(v4);
            }
          }
        }
      }
    }
  }
  return result;
}
