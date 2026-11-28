/*
 * XREFs of ?Unregister@FullscreenEventListener@@QEAAJXZ @ 0x180176748
 * Callers:
 *     ?ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18017611C (-ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180176820 (-UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180176778 (-Unregister@SmartCookie@@QEAAJXZ.c)
 */

__int64 __fastcall FullscreenEventListener::Unregister(FullscreenEventListener *this)
{
  SmartCookie::Unregister((FullscreenEventListener *)((char *)this + 48));
  SmartCookie::Unregister((FullscreenEventListener *)((char *)this + 176));
  return 0LL;
}
