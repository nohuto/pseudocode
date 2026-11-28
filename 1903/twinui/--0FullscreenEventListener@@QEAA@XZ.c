/*
 * XREFs of ??0FullscreenEventListener@@QEAA@XZ @ 0x18008E160
 * Callers:
 *     ??$MakeAndInitialize@VFullscreenEventListener@@V1@AEAPEAUIImmersiveMonitor@@PEAVCompactOverlayManager@@@Details@WRL@Microsoft@@YAJPEAPEAVFullscreenEventListener@@AEAPEAUIImmersiveMonitor@@$$QEAPEAVCompactOverlayManager@@@Z @ 0x18008E0C4 (--$MakeAndInitialize@VFullscreenEventListener@@V1@AEAPEAUIImmersiveMonitor@@PEAVCompactOverlayMa.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall FullscreenEventListener::FullscreenEventListener(FullscreenEventListener *this)
{
  this->refcount_ = 1;
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFullScreenPositionerNotification,IRudeWindowManagerEvents>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFullScreenPositionerNotification,IRudeWindowManagerEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IFullScreenPositionerNotification,IRudeWindowManagerEvents>::IFullScreenPositionerNotification::IUnknown::__vftable = (FullscreenEventListener_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFullScreenPositionerNotification,IRudeWindowManagerEvents>::`vftable'{for `IFullScreenPositionerNotification'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFullScreenPositionerNotification,IRudeWindowManagerEvents>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFullScreenPositionerNotification,IRudeWindowManagerEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IFullScreenPositionerNotification,IRudeWindowManagerEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRudeWindowManagerEvents>::IRudeWindowManagerEvents::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRudeWindowManagerEvents>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFullScreenPositionerNotification,IRudeWindowManagerEvents>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRudeWindowManagerEvents>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFullScreenPositionerNotification,IRudeWindowManagerEvents>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFullScreenPositionerNotification,IRudeWindowManagerEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IFullScreenPositionerNotification,IRudeWindowManagerEvents>::IFullScreenPositionerNotification::IUnknown::__vftable = (FullscreenEventListener_vtbl *)FullscreenEventListener::`vftable'{for `IFullScreenPositionerNotification'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFullScreenPositionerNotification,IRudeWindowManagerEvents>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFullScreenPositionerNotification,IRudeWindowManagerEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IFullScreenPositionerNotification,IRudeWindowManagerEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRudeWindowManagerEvents>::IRudeWindowManagerEvents::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRudeWindowManagerEvents>_vtbl *)FullscreenEventListener::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRudeWindowManagerEvents>'};
  this->m_manager.ptr_ = 0LL;
  this->m_monitor.ptr_ = 0LL;
  this->m_rudeWindowManager.ptr_ = 0LL;
  this->m_fullscreenCookieWin32.m_unregisterFunction.__f_ = 0LL;
  this->m_fullscreenCookieWin32.m_cookie = 0;
  this->m_fullscreenCookieUWA.m_unregisterFunction.__f_ = 0LL;
  this->m_fullscreenCookieUWA.m_cookie = 0;
  this->m_fullscreenUWA = 0;
}
