/*
 * XREFs of ?Unregister@FullscreenEventListener@@QEAAJXZ @ 0x180127C68
 * Callers:
 *     ?ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180126DF0 (-ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180127D40 (-UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180127C90 (-Unregister@SmartCookie@@QEAAJXZ.c)
 */

__int64 __fastcall FullscreenEventListener::Unregister(FullscreenEventListener *this)
{
  SmartCookie::Unregister((FullscreenEventListener *)((char *)this + 40));
  SmartCookie::Unregister((FullscreenEventListener *)((char *)this + 160));
  return 0LL;
}
