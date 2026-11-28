/*
 * XREFs of ??1?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@QEAA@XZ @ 0x180196E5C
 * Callers:
 *     _CompactOverlayManager::RegisterFullscreenListenersForMonitor_::_1_::dtor$0 @ 0x1800DCC86 (_CompactOverlayManager--RegisterFullscreenListenersForMonitor_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_FullscreenEventListener_FullscreenEventListener_IImmersiveMonitor___&_CompactOverlayManager____::_1_::dtor$2 @ 0x1800DCCFD (_Microsoft--WRL--Details--MakeAndInitialize_FullscreenEventListener_FullscreenEventListener_IImm.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<FullscreenEventListener>::~ComPtr<FullscreenEventListener>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease(a1);
}
