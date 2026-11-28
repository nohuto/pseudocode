/*
 * XREFs of ??1?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@QEAA@XZ @ 0x1801985BC
 * Callers:
 *     _CompactOverlayManager::RegisterFullscreenListenersForMonitor_::_1_::dtor$0 @ 0x1800DE038 (_CompactOverlayManager--RegisterFullscreenListenersForMonitor_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_FullscreenEventListener_FullscreenEventListener_IImmersiveMonitor___&_CompactOverlayManager____::_1_::dtor$2 @ 0x1800DE0A4 (_Microsoft--WRL--Details--MakeAndInitialize_FullscreenEventListener_FullscreenEventListener_IImm.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<FullscreenEventListener>::~ComPtr<FullscreenEventListener>(
        Microsoft::WRL::ComPtr<FullscreenEventListener> *this)
{
  Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease((Microsoft::WRL::ComPtr<TouchpadActionsGestureHandler> *)this);
}
