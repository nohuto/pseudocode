/*
 * XREFs of ?OnCancel@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z @ 0x1803FB9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnInstallationComplete@CPackageInstallStateStore@@AEAAJPEBG_N@Z @ 0x1803FCCA0 (-_OnInstallationComplete@CPackageInstallStateStore@@AEAAJPEBG_N@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x1803FD2AC (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 */

__int64 __fastcall CPackageInstallStateStore::OnCancel(__int64 a1, int a2, const unsigned __int16 *a3)
{
  unsigned int v3; // ecx
  char v6; // [rsp+28h] [rbp-20h]

  v3 = 0;
  if ( a2 == 1 )
  {
    v6 = 0;
    return (unsigned int)CPackageInstallStateStore::_WriteInstallationState(0LL, a3, 0LL, 0LL, 0, v6, 1);
  }
  if ( !a2 || (unsigned int)(a2 - 5) <= 1 )
    return (unsigned int)CPackageInstallStateStore::_OnInstallationComplete(0LL, a3, 1);
  return v3;
}
