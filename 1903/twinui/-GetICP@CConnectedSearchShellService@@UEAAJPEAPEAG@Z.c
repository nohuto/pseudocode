/*
 * XREFs of ?GetICP@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801AC700
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B38C8 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?ReadSettingsStrings@CSettingsManager@@QEAAJPEBG0PEAPEAG1@Z @ 0x1801CCAE8 (-ReadSettingsStrings@CSettingsManager@@QEAAJPEBG0PEAPEAG1@Z.c)
 */

HRESULT __fastcall CConnectedSearchShellService::GetICP(CConnectedSearchShellService *this, wchar_t **ppszTitle)
{
  HRESULT result; // eax
  CSettingsManager *v4; // rcx

  *ppszTitle = 0LL;
  result = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 136));
  if ( result >= 0 )
    return CSettingsManager::ReadSettingsStrings(v4, L"ConnectedSearchICPTitle", 0LL, ppszTitle, 0LL);
  return result;
}
