/*
 * XREFs of ?Notify@CStatusBarModuleInner@@UEAAJPEBG@Z @ 0x180005700
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateViewButtons@CStatusBarModuleInner@@AEAAXXZ @ 0x18000E9C8 (-_UpdateViewButtons@CStatusBarModuleInner@@AEAAXXZ.c)
 *     ?_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z @ 0x18000EEC8 (-_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z.c)
 */

__int64 __fastcall CStatusBarModuleInner::Notify(CStatusBarModuleInner *this, const unsigned __int16 *a2)
{
  if ( StrCmpICW(a2, L"StatusBar_Visible") )
  {
    if ( !StrCmpICW(a2, L"SettingsChanged") )
      CStatusBarModuleInner::_UpdateViewButtons((CStatusBarModuleInner *)((char *)this - 224));
  }
  else
  {
    CStatusBarModuleInner::_UpdateVisibility((CStatusBarModuleInner *)((char *)this - 224), 0);
  }
  return 0LL;
}
