/*
 * XREFs of ?DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ @ 0x18018CE80
 * Callers:
 *     <none>
 * Callees:
 *     ?GetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18018E250 (-GetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_L.c)
 *     ?GetUseConnectedSearchSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18018E4F0 (-GetUseConnectedSearchSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_L.c)
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180194B38 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ @ 0x1801A0800 (-ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ.c)
 *     ?DeleteLocalHistory@CSettingsManager@@QEAAJXZ @ 0x1801AC680 (-DeleteLocalHistory@CSettingsManager@@QEAAJXZ.c)
 *     ?DeleteOnlineHistory@CSettingsManager@@QEAAJXZ @ 0x1801AC91C (-DeleteOnlineHistory@CSettingsManager@@QEAAJXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::DeleteSearchHistory(CSettingsManager **this)
{
  __int64 result; // rax
  CSettingsManager *v3; // rcx
  CConnectedSearchTransport *v4; // rcx
  int v5; // [rsp+30h] [rbp+8h] BYREF

  result = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)(this - 17));
  if ( (int)result >= 0 )
  {
    result = CSettingsManager::DeleteLocalHistory(v3);
    if ( (int)result >= 0 )
    {
      result = CConnectedSearchShellService::GetUseConnectedSearchSetting(
                 (CConnectedSearchShellService *)this,
                 &v5,
                 0LL);
      if ( (int)result >= 0 )
      {
        if ( v5 )
        {
          v5 = 0;
          result = CConnectedSearchShellService::GetShareSearchHistorySetting(
                     (CConnectedSearchShellService *)this,
                     &v5,
                     0LL);
          if ( (int)result >= 0 )
          {
            if ( v5 )
            {
              result = CSettingsManager::DeleteOnlineHistory(this[65]);
              if ( (int)result >= 0 )
                return CConnectedSearchTransport::ClearAllCookies(v4);
            }
          }
        }
      }
    }
  }
  return result;
}
