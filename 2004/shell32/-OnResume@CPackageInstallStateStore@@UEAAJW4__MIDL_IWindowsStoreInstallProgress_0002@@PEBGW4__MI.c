/*
 * XREFs of ?OnResume@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0001@@@Z @ 0x1803FBC30
 * Callers:
 *     <none>
 * Callees:
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x1803FD2AC (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 */

__int64 __fastcall CPackageInstallStateStore::OnResume(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // r8
  char v6; // [rsp+28h] [rbp-20h]

  result = 0LL;
  if ( a2 != 2 )
  {
    v6 = 0;
    v5 = 6LL;
    if ( a2 != 1 )
      v5 = 3LL;
    return CPackageInstallStateStore::_WriteInstallationState(3LL, a3, v5, 0LL, 0, v6, 0);
  }
  return result;
}
