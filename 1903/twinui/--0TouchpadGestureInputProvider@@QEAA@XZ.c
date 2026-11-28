/*
 * XREFs of ??0TouchpadGestureInputProvider@@QEAA@XZ @ 0x18008ED40
 * Callers:
 *     ??$MakeAndInitialize@VTouchpadGestureInputProvider@@UITouchpadGestureInputProvider@@AEAPEAUITouchpadGestureHandler@@@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadGestureInputProvider@@AEAPEAUITouchpadGestureHandler@@@Z @ 0x18008E8DC (--$MakeAndInitialize@VTouchpadGestureInputProvider@@UITouchpadGestureInputProvider@@AEAPEAUITouc.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TouchpadGestureInputProvider::TouchpadGestureInputProvider(TouchpadGestureInputProvider *this)
{
  this->refcount_ = 1;
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadGestureInputProvider>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadGestureInputProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ITouchpadGestureInputProvider>::ITouchpadGestureInputProvider::IUnknown::__vftable = (TouchpadGestureInputProvider_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadGestureInputProvider>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->_hwnd = 0LL;
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadGestureInputProvider>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadGestureInputProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ITouchpadGestureInputProvider>::ITouchpadGestureInputProvider::IUnknown::__vftable = (TouchpadGestureInputProvider_vtbl *)TouchpadGestureInputProvider::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadGestureInputProvider>'};
  this->CWRLImpWndProc<TouchpadGestureInputProvider>::__vftable = (CWRLImpWndProc<TouchpadGestureInputProvider>_vtbl *)TouchpadGestureInputProvider::`vftable'{for `CWRLImpWndProc<TouchpadGestureInputProvider>'};
  this->m_outputHandler.ptr_ = 0LL;
  this->m_interactionContext = 0LL;
  this->m_contactCount = 0;
  this->m_lastProcessedFrameId = 0;
  this->m_lastProcessedPointerId = 0;
}
