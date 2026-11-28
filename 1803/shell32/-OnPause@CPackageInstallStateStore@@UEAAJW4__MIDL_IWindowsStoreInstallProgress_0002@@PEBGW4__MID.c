/*
 * XREFs of ?OnPause@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0001@@@Z @ 0x18036A450
 * Callers:
 *     <none>
 * Callees:
 *     ?_WriteInstallationStateOnlyIfInstall@CPackageInstallStateStore@@AEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4PACKAGE_INSTALLATION_STATE@@I_NW4STATE_CHANGE_REASON@1@@Z @ 0x18036BAB8 (-_WriteInstallationStateOnlyIfInstall@CPackageInstallStateStore@@AEAAJW4__MIDL_IWindowsStoreInst.c)
 */

__int64 __fastcall CPackageInstallStateStore::OnPause(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // [rsp+28h] [rbp-20h]

  v4 = 0;
  return CPackageInstallStateStore::_WriteInstallationStateOnlyIfInstall(a1, a2, a3, 2LL, 0, v4);
}
