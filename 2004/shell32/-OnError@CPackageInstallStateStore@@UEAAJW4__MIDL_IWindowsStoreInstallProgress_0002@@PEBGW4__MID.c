/*
 * XREFs of ?OnError@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0001@@J@Z @ 0x1803FBA20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     McTemplateU0zq_EtwEventWriteTransfer @ 0x1802E90A4 (McTemplateU0zq_EtwEventWriteTransfer.c)
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z @ 0x1803FC6D8 (-_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z.c)
 *     ?_GetInstallationError@CPackageInstallStateStore@@AEAAJJ@Z @ 0x1803FC9B4 (-_GetInstallationError@CPackageInstallStateStore@@AEAAJJ@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x1803FD2AC (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180563CF8 (-MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTI.c)
 */

__int64 __fastcall CPackageInstallStateStore::OnError(
        CPackageInstallStateStore *a1,
        int a2,
        const wchar_t *a3,
        __int64 a4,
        int a5)
{
  char v5; // di
  unsigned int v8; // ebx
  __int64 v9; // r8
  unsigned int InstallationError; // esi
  const unsigned __int16 *v11; // rdx
  CPackageInstallStateStore *v12; // rcx
  __int64 v13; // r9
  int v15; // [rsp+30h] [rbp-38h]

  v5 = 1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
    McTemplateU0zq_EtwEventWriteTransfer((__int64)a1, &TileManagement_PackageInfo_InstallFailed, a3, a5);
  v8 = 0;
  if ( a2 != 2 && a5 != -1069588477 )
  {
    if ( a2 == 1 )
    {
      v15 = 2;
      v9 = 0LL;
    }
    else
    {
      InstallationError = CPackageInstallStateStore::_GetInstallationError(a1, a5);
      if ( CPackageInstallStateStore::_GetCurrentInstallationState(v12, v11, a3) != 8
        || InstallationError + 2147009292 > 1 )
      {
        v5 = 0;
      }
      if ( InstallationError != -1069600752 && !v5 )
      {
        v15 = 0;
        v13 = InstallationError;
        v9 = 0xFFFFFFFFLL;
        return (unsigned int)CPackageInstallStateStore::_WriteInstallationState(a1, a3, v9, v13, 0, 0, v15);
      }
      MaybeShowActivationErrorPopupIfCritical(InstallationError);
      v9 = 7LL;
      v15 = 0;
    }
    v13 = 0LL;
    return (unsigned int)CPackageInstallStateStore::_WriteInstallationState(a1, a3, v9, v13, 0, 0, v15);
  }
  return v8;
}
