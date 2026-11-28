/*
 * XREFs of ??0TouchpadGestureHandler@@QEAA@XZ @ 0x18008E7E0
 * Callers:
 *     ??$MakeAndInitialize@VTouchpadGestureHandler@@UITouchpadGestureHandler@@AEAPEAUITouchpadSettingsManager@@@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadGestureHandler@@AEAPEAUITouchpadSettingsManager@@@Z @ 0x18008E6C8 (--$MakeAndInitialize@VTouchpadGestureHandler@@UITouchpadGestureHandler@@AEAPEAUITouchpadSettings.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TouchpadGestureHandler::TouchpadGestureHandler(TouchpadGestureHandler *this)
{
  this->refcount_ = 1;
  this->__vftable = (TouchpadGestureHandler_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadGestureHandler>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->__vftable = (TouchpadGestureHandler_vtbl *)TouchpadGestureHandler::`vftable';
  this->m_lastBadVelocityTime = 0LL;
  *(_QWORD *)&this->m_lastGoodVelocity.velocityX = 0LL;
  *(_QWORD *)&this->m_lastGoodVelocity.velocityExpansion = 0LL;
  this->m_gestureType = GESTURE_TYPE_NONE;
  this->m_gestureDirection = GESTURE_DIRECTION_NONE;
  this->m_swipeThresholdOverride = -1;
  this->m_SettingsManager.ptr_ = 0LL;
}
