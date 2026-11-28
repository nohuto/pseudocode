/*
 * XREFs of ?DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ @ 0x1801AA610
 * Callers:
 *     <none>
 * Callees:
 *     ?GetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801AB9E0 (-GetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_L.c)
 *     ?GetUseConnectedSearchSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801ABC80 (-GetUseConnectedSearchSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_L.c)
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B2318 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ @ 0x1801BE0DC (-ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ.c)
 *     ?DeleteLocalHistory@CSettingsManager@@QEAAJXZ @ 0x1801CA88C (-DeleteLocalHistory@CSettingsManager@@QEAAJXZ.c)
 *     ?DeleteOnlineHistory@CSettingsManager@@QEAAJXZ @ 0x1801CAB28 (-DeleteOnlineHistory@CSettingsManager@@QEAAJXZ.c)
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
