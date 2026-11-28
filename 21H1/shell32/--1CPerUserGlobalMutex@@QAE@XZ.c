/*
 * XREFs of ??1CPerUserGlobalMutex@@QAE@XZ @ 0x69BDEC21
 * Callers:
 *     ?Load@CPackageInstallStateStoreEnum@@UAGJXZ @ 0x69BDF840 (-Load@CPackageInstallStateStoreEnum@@UAGJXZ.c)
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AAEKPBG0@Z @ 0x69BE0472 (-_GetCurrentInstallationState@CPackageInstallStateStore@@AAEKPBG0@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AAEJPBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x69BE0A93 (-_WriteInstallationState@CPackageInstallStateStore@@AAEJPBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4.c)
 *     ?_WriteUninstallationState@CPackageInstallStateStore@@AAEJPBG_NPA_N@Z @ 0x69BE0DED (-_WriteUninstallationState@CPackageInstallStateStore@@AAEJPBG_NPA_N@Z.c)
 * Callees:
 *     ?Unlock@CBaseMutex@@QAEXXZ @ 0x69965FCB (-Unlock@CBaseMutex@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CPerUserGlobalMutex::~CPerUserGlobalMutex(CPerUserGlobalMutex *this)
{
  CBaseMutex::Unlock((CPerUserGlobalMutex *)((char *)this + 4));
}
