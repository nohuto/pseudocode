/*
 * XREFs of ?InternalRelease@?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ @ 0x180039920
 * Callers:
 *     ?TouchpadActionsGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800306E0 (-TouchpadActionsGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18008DF54 (-RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ??$MakeAndInitialize@VFullscreenEventListener@@V1@AEAPEAUIImmersiveMonitor@@PEAVCompactOverlayManager@@@Details@WRL@Microsoft@@YAJPEAPEAVFullscreenEventListener@@AEAPEAUIImmersiveMonitor@@$$QEAPEAVCompactOverlayManager@@@Z @ 0x18008E0C4 (--$MakeAndInitialize@VFullscreenEventListener@@V1@AEAPEAUIImmersiveMonitor@@PEAVCompactOverlayMa.c)
 *     ??1?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@QEAA@XZ @ 0x1801985BC (--1-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?clear@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1801996D4 (-clear@-$list@V-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@VFullsc.c)
 *     ?erase@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@@2@@Z @ 0x180199868 (-erase@-$list@V-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@VFullsc.c)
 *     ??$MakeAndInitialize@VTouchpadActionsGestureHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803F71D0 (--$MakeAndInitialize@VTouchpadActionsGestureHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPE.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadActionsGestureHandler@@UITouchpadGesture@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180039950 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadActions.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease(
        Microsoft::WRL::ComPtr<TouchpadActionsGestureHandler> *this)
{
  TouchpadActionsGestureHandler *ptr; // rdx
  unsigned int result; // eax

  ptr = this->ptr_;
  result = 0;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadActionsGestureHandler,ITouchpadGesture>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadVolumeGestureHandler,ITouchpadGesture> *)ptr);
  }
  return result;
}
