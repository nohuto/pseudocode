/*
 * XREFs of ?OnShellHookMessage@CAudioFlyoutController@@UEAAJ_K_J@Z @ 0x1803C3160
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ @ 0x1803C35A0 (-_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ.c)
 *     ?ShouldShowFlyoutFromShellHook@CHardwareButtonFlyout@@SA_N_K_J@Z @ 0x1803D14A8 (-ShouldShowFlyoutFromShellHook@CHardwareButtonFlyout@@SA_N_K_J@Z.c)
 *     ?ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z @ 0x1803D2114 (-ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z.c)
 */

__int64 __fastcall CAudioFlyoutController::OnShellHookMessage(
        CHardwareButtonFlyout **this,
        unsigned __int64 a2,
        __int64 a3)
{
  if ( CHardwareButtonFlyout::ShouldShowFlyoutFromShellHook(a2, a3)
    && (int)CAudioFlyoutController::_EnsureFlyout((CAudioFlyoutController *)(this - 12)) >= 0 )
  {
    CHardwareButtonFlyout::ShowFlyoutFromShellHook(this[4], a2, a3);
  }
  return 0LL;
}
