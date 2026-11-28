/*
 * XREFs of ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x180369FF0
 * Callers:
 *     ?Load@CPackageInstallStateStoreEnum@@UEAAJXZ @ 0x18036A020 (-Load@CPackageInstallStateStoreEnum@@UEAAJXZ.c)
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z @ 0x18036AED8 (-_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x18036B600 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_N.c)
 *     ?_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z @ 0x18036BB00 (-_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z.c)
 * Callees:
 *     ?Lock@CBaseMutex@@QEAAJK@Z @ 0x180095D24 (-Lock@CBaseMutex@@QEAAJK@Z.c)
 *     ?Initialize@CPerUserGlobalMutex@@QEAAJPEBG0@Z @ 0x180369F30 (-Initialize@CPerUserGlobalMutex@@QEAAJPEBG0@Z.c)
 */

int __fastcall CPerUserGlobalMutex::InitializeAndLock(
        WCHAR *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        DWORD a4)
{
  int result; // eax

  result = CPerUserGlobalMutex::Initialize((CPerUserGlobalMutex *)this, a2, a3);
  if ( result >= 0 )
    return CBaseMutex::Lock(this + 4, a4);
  return result;
}
