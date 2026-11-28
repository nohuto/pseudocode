/*
 * XREFs of IsStartScreenFilterEnabled @ 0x18001E714
 * Callers:
 *     ?RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z @ 0x180038750 (-RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z.c)
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x1801AF76C (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 *     ?_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z @ 0x1801AFD1C (-_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z.c)
 * Callees:
 *     _anonymous_namespace_::queryLockdownMode @ 0x18001E740 (_anonymous_namespace_--queryLockdownMode.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x18001E80C (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x18001E854 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 */

__int64 __fastcall IsStartScreenFilterEnabled(_LOCKDOWN_FEATURE a1, void *a2)
{
  _LOCKDOWN_MODE LockdownMode; // eax
  HKEY__ *v3; // rdx
  unsigned int v4; // r9d
  BOOL v5; // ebx
  ATL::CRegKey filterKey; // [rsp+30h] [rbp-20h] BYREF
  DWORD cbData; // [rsp+60h] [rbp+10h] BYREF
  DWORD Type; // [rsp+68h] [rbp+18h] BYREF
  unsigned int enablementBits; // [rsp+70h] [rbp+20h] BYREF

  LockdownMode = anonymous_namespace_::queryLockdownMode(a1, a2);
  v5 = 0;
  if ( LockdownMode <= UNDEFINED )
    return 0LL;
  if ( LockdownMode <= ASSIGNED_ACCESS )
    return 1LL;
  if ( LockdownMode != NORMAL )
    return 0LL;
  memset(&filterKey, 0, sizeof(filterKey));
  if ( !ATL::CRegKey::Open(&filterKey, v3, kioskModeRegKeyWsz, v4) )
  {
    cbData = 4;
    if ( !RegQueryValueExW(filterKey.m_hKey, kioskModeRegValWsz, 0LL, &Type, (LPBYTE)&enablementBits, &cbData)
      && Type == 4 )
    {
      v5 = enablementBits != 0;
    }
  }
  ATL::CRegKey::Close(&filterKey);
  return v5;
}
