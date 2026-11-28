/*
 * XREFs of ?HandleShellMediaPlaybackDataSourceChanged@CHardwareButtonFlyout@@QEAAXH@Z @ 0x18039D58C
 * Callers:
 *     ?NotifyShellMediaPlaybackDataSourceChanged@CAudioFlyoutController@@UEAAJXZ @ 0x180374DD0 (-NotifyShellMediaPlaybackDataSourceChanged@CAudioFlyoutController@@UEAAJXZ.c)
 *     ?Show@CAudioFlyoutController@@UEAAJHK@Z @ 0x180375330 (-Show@CAudioFlyoutController@@UEAAJHK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CHardwareButtonFlyout::HandleShellMediaPlaybackDataSourceChanged(HWND *this, int a2)
{
  if ( *((_BYTE *)this[4] + 76) )
    PostMessageW(this[7], a2 != 0 ? 1047 : 1045, 0LL, 0LL);
}
