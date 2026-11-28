/*
 * XREFs of ?Show@CAudioFlyoutController@@UEAAJHK@Z @ 0x1803D53F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ @ 0x1803D598C (-_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ.c)
 *     ?HandleShellMediaPlaybackDataSourceChanged@CHardwareButtonFlyout@@QEAAXH@Z @ 0x1803DF140 (-HandleShellMediaPlaybackDataSourceChanged@CHardwareButtonFlyout@@QEAAXH@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x1803E0CC0 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 */

__int64 __fastcall CAudioFlyoutController::Show(CHardwareButtonFlyout **this, int a2, unsigned int a3)
{
  int v6; // ebx

  v6 = CAudioFlyoutController::_EnsureFlyout((CAudioFlyoutController *)(this - 14));
  if ( v6 >= 0 )
  {
    v6 = CHardwareButtonFlyout::ShowFlyout(this[2], a2, a3);
    if ( v6 >= 0 )
      CHardwareButtonFlyout::HandleShellMediaPlaybackDataSourceChanged(this[2], 1);
  }
  return (unsigned int)v6;
}
