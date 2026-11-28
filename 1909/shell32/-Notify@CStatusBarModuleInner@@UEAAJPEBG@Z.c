/*
 * XREFs of ?Notify@CStatusBarModuleInner@@UEAAJPEBG@Z @ 0x180021A80
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateViewButtons@CStatusBarModuleInner@@AEAAXXZ @ 0x180018248 (-_UpdateViewButtons@CStatusBarModuleInner@@AEAAXXZ.c)
 *     ?_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z @ 0x180018748 (-_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z.c)
 */

__int64 __fastcall CStatusBarModuleInner::Notify(IUnknown **this, const unsigned __int16 *a2)
{
  if ( StrCmpICW(a2, L"StatusBar_Visible") )
  {
    if ( !StrCmpICW(a2, L"SettingsChanged") )
      CStatusBarModuleInner::_UpdateViewButtons((CStatusBarModuleInner *)(this - 28));
  }
  else
  {
    CStatusBarModuleInner::_UpdateVisibility(this - 28, 0);
  }
  return 0LL;
}
