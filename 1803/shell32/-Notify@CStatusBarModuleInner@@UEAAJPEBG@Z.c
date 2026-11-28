/*
 * XREFs of ?Notify@CStatusBarModuleInner@@UEAAJPEBG@Z @ 0x180011810
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z @ 0x18001066C (-_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z.c)
 *     ?_UpdateViewButtons@CStatusBarModuleInner@@AEAAXXZ @ 0x180010764 (-_UpdateViewButtons@CStatusBarModuleInner@@AEAAXXZ.c)
 */

__int64 __fastcall CStatusBarModuleInner::Notify(IUnknown **this, const unsigned __int16 *a2)
{
  if ( StrCmpICW(a2, L"StatusBar_Visible") )
  {
    if ( !StrCmpICW(a2, L"SettingsChanged") )
      CStatusBarModuleInner::_UpdateViewButtons((CStatusBarModuleInner *)(this - 27));
  }
  else
  {
    CStatusBarModuleInner::_UpdateVisibility(this - 27, 0);
  }
  return 0LL;
}
