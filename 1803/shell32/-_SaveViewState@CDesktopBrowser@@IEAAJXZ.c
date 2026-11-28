/*
 * XREFs of ?_SaveViewState@CDesktopBrowser@@IEAAJXZ @ 0x180417918
 * Callers:
 *     ?_OnDPIChanged@CDesktopBrowser@@IEAAXXZ @ 0x180416AFC (-_OnDPIChanged@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_OnDestroy@CDesktopBrowser@@IEAAJXZ @ 0x180416B28 (-_OnDestroy@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ @ 0x180416264 (-_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_SaveState@CDesktopBrowser@@IEAAXXZ @ 0x18041784C (-_SaveState@CDesktopBrowser@@IEAAXXZ.c)
 */

__int64 __fastcall CDesktopBrowser::_SaveViewState(CDesktopBrowser *this)
{
  CDesktopBrowser::_SaveState(this);
  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &Shell32_CDesktopBrowser_DesktopIconSize) )
    CDesktopBrowser::_LogDesktopSQM(this);
  return 0LL;
}
