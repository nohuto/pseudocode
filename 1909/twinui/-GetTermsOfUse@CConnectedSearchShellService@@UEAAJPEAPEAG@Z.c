/*
 * XREFs of ?GetTermsOfUse@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801ABAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B2318 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?ReadSettingsStrings@CSettingsManager@@QEAAJPEBG0PEAPEAG1@Z @ 0x1801CB5D8 (-ReadSettingsStrings@CSettingsManager@@QEAAJPEBG0PEAPEAG1@Z.c)
 */

int __fastcall CConnectedSearchShellService::GetTermsOfUse(CConnectedSearchShellService *this, unsigned __int16 **a2)
{
  int result; // eax
  CSettingsManager *v4; // rcx

  *a2 = 0LL;
  result = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 136));
  if ( result >= 0 )
    return CSettingsManager::ReadSettingsStrings(v4, 0LL, L"ConnectedSearchTOUUrl", 0LL, a2);
  return result;
}
