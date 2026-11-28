/*
 * XREFs of ?SetSearchPrivacySetting@CConnectedSearchShellService@@UEAAJW4SETTINGS_SEARCH_PRIVACY_LEVEL@@@Z @ 0x1801410E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x180140E40 (-SetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJH@Z.c)
 *     ?SetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x180141150 (-SetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJH@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::SetSearchPrivacySetting(CConnectedSearchShellService *a1, int a2)
{
  int v3; // r8d
  int v4; // edx
  int v5; // edx
  int v6; // edx
  unsigned int v7; // edx

  v3 = -2147024809;
  v4 = a2 - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( v5 != 1 )
        return (unsigned int)v3;
      v6 = 0;
    }
    else
    {
      v6 = 1;
    }
    v3 = CConnectedSearchShellService::SetShareSearchHistorySetting(a1, v6);
    if ( v3 >= 0 )
    {
      v7 = 0;
      return (unsigned int)CConnectedSearchShellService::SetLocationAwarenessSetting(a1, v7);
    }
  }
  else
  {
    v3 = CConnectedSearchShellService::SetShareSearchHistorySetting(a1, 1);
    if ( v3 >= 0 )
    {
      v7 = 1;
      return (unsigned int)CConnectedSearchShellService::SetLocationAwarenessSetting(a1, v7);
    }
  }
  return (unsigned int)v3;
}
