/*
 * XREFs of ?ResetToPreviewTile@CPackageInstallStateStore@@UEAAJPEBG@Z @ 0x18036A820
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z @ 0x18036AED8 (-_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x18036B9F0 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 */

__int64 __fastcall CPackageInstallStateStore::ResetToPreviewTile(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  char v6; // [rsp+28h] [rbp-20h]

  v3 = 0;
  if ( CPackageInstallStateStore::_GetCurrentInstallationState(this, a2, a2) == 8 )
  {
    v6 = 0;
    return (unsigned int)CPackageInstallStateStore::_WriteInstallationState(v4, a2, 7LL, 0LL, 0, v6, 0);
  }
  return v3;
}
