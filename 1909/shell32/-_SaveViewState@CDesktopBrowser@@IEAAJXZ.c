/*
 * XREFs of ?_SaveViewState@CDesktopBrowser@@IEAAJXZ @ 0x180073F18
 * Callers:
 *     ?_OnDestroy@CDesktopBrowser@@IEAAJXZ @ 0x180073D20 (-_OnDestroy@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_OnDPIChanged@CDesktopBrowser@@IEAAXXZ @ 0x18048806C (-_OnDPIChanged@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     ?_SaveState@CDesktopBrowser@@IEAAXXZ @ 0x180076230 (-_SaveState@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ @ 0x180487AFC (-_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ.c)
 */

__int64 __fastcall CDesktopBrowser::_SaveViewState(CDesktopBrowser *this)
{
  CDesktopBrowser::_SaveState(this);
  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &Shell32_CDesktopBrowser_DesktopIconSize) )
    CDesktopBrowser::_LogDesktopSQM(this);
  return 0LL;
}
