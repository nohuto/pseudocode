/*
 * XREFs of ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x1803CF0E0
 * Callers:
 *     ?Load@CPackageInstallStateStoreEnum@@UEAAJXZ @ 0x1803CF140 (-Load@CPackageInstallStateStoreEnum@@UEAAJXZ.c)
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z @ 0x1803D0094 (-_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x1803D0858 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_N.c)
 *     ?_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z @ 0x1803D0D0C (-_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z.c)
 * Callees:
 *     ?Lock@CBaseMutex@@QEAAJK@Z @ 0x18002FB5C (-Lock@CBaseMutex@@QEAAJK@Z.c)
 *     ?Initialize@CPerUserGlobalMutex@@QEAAJPEBG0@Z @ 0x1803CF014 (-Initialize@CPerUserGlobalMutex@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CPerUserGlobalMutex::InitializeAndLock(
        WCHAR *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        DWORD a4)
{
  __int64 result; // rax

  result = CPerUserGlobalMutex::Initialize((CPerUserGlobalMutex *)this, a2, a3);
  if ( (int)result >= 0 )
    return CBaseMutex::Lock(this + 4, a4);
  return result;
}
