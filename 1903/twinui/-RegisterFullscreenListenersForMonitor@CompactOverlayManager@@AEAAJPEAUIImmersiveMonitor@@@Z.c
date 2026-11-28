/*
 * XREFs of ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18008DF54
 * Callers:
 *     ?SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18008BF90 (-SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180199060 (-MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ @ 0x180039920 (-InternalRelease@-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?push_back@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAAXAEBV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@Z @ 0x18008DFCC (-push_back@-$list@V-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@VFu.c)
 *     ??$MakeAndInitialize@VFullscreenEventListener@@V1@AEAPEAUIImmersiveMonitor@@PEAVCompactOverlayManager@@@Details@WRL@Microsoft@@YAJPEAPEAVFullscreenEventListener@@AEAPEAUIImmersiveMonitor@@$$QEAPEAVCompactOverlayManager@@@Z @ 0x18008E0C4 (--$MakeAndInitialize@VFullscreenEventListener@@V1@AEAPEAUIImmersiveMonitor@@PEAVCompactOverlayMa.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayManager::RegisterFullscreenListenersForMonitor(
        CompactOverlayManager *this,
        IImmersiveMonitor *monitor)
{
  int v3; // ebx
  Microsoft::WRL::ComPtr<FullscreenEventListener> listener; // [rsp+40h] [rbp+8h] BYREF
  IImmersiveMonitor *v6; // [rsp+48h] [rbp+10h] BYREF
  CompactOverlayManager *v7; // [rsp+50h] [rbp+18h] BYREF

  v6 = monitor;
  listener.ptr_ = 0LL;
  v7 = this;
  Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease((Microsoft::WRL::ComPtr<TouchpadActionsGestureHandler> *)&listener);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<FullscreenEventListener,FullscreenEventListener,IImmersiveMonitor * &,CompactOverlayManager *>(
         &listener.ptr_,
         &v6,
         &v7);
  if ( v3 >= 0 )
  {
    std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>>::push_back(&this->m_fullscreenListeners, &listener);
    v3 = 0;
  }
  Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease((Microsoft::WRL::ComPtr<TouchpadActionsGestureHandler> *)&listener);
  return (unsigned int)v3;
}
