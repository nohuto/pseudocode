/*
 * XREFs of ?GetImpressum@CConnectedSearchShellService@@UEAAJPEAPEAG0@Z @ 0x18018A4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180191CD8 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?ReadSettingsStrings@CSettingsManager@@QEAAJPEBG0PEAPEAG1@Z @ 0x1801AC574 (-ReadSettingsStrings@CSettingsManager@@QEAAJPEBG0PEAPEAG1@Z.c)
 */

int __fastcall CConnectedSearchShellService::GetImpressum(
        CConnectedSearchShellService *this,
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  int result; // eax
  CSettingsManager *v6; // rcx

  *a2 = 0LL;
  *a3 = 0LL;
  result = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 136));
  if ( result >= 0 )
    return CSettingsManager::ReadSettingsStrings(
             v6,
             L"ConnectedSearchImpressumTitle",
             L"ConnectedSearchImpressumUrl",
             a2,
             a3);
  return result;
}
