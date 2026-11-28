/*
 * XREFs of ?_SaveViewState@CDesktopBrowser@@IEAAJXZ @ 0x1800805FC
 * Callers:
 *     ?_OnDestroy@CDesktopBrowser@@IEAAJXZ @ 0x18008063C (-_OnDestroy@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_OnDPIChanged@CDesktopBrowser@@IEAAXXZ @ 0x1804867C4 (-_OnDPIChanged@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     ?_SaveState@CDesktopBrowser@@IEAAXXZ @ 0x180080114 (-_SaveState@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ @ 0x18048623C (-_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ.c)
 */

__int64 __fastcall CDesktopBrowser::_SaveViewState(CDesktopBrowser *this)
{
  CDesktopBrowser::_SaveState(this);
  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &Shell32_CDesktopBrowser_DesktopIconSize) )
    CDesktopBrowser::_LogDesktopSQM(this);
  return 0LL;
}
