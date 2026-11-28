/*
 * XREFs of ?Unregister@FullscreenEventListener@@QEAAJXZ @ 0x1801992D8
 * Callers:
 *     ?ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180198CCC (-ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801993B0 (-UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180199304 (-Unregister@SmartCookie@@QEAAJXZ.c)
 */

__int64 __fastcall FullscreenEventListener::Unregister(FullscreenEventListener *this)
{
  SmartCookie::Unregister(&this->m_fullscreenCookieWin32);
  SmartCookie::Unregister(&this->m_fullscreenCookieUWA);
  return 0LL;
}
