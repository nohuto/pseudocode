/*
 * XREFs of ?ClearInstallState@CPackageInstallStateStore@@UEAAJPEBG0@Z @ 0x1803FAE20
 * Callers:
 *     <none>
 * Callees:
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x1803FCEE4 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_N.c)
 */

__int64 __fastcall CPackageInstallStateStore::ClearInstallState(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  char v4; // [rsp+30h] [rbp-18h]

  v4 = 0;
  return CPackageInstallStateStore::_WriteInstallationState(this, a2, a3, 0LL, 0, 0, v4, 2);
}
