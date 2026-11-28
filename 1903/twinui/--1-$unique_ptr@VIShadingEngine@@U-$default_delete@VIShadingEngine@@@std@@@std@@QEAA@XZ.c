/*
 * XREFs of ??1?$unique_ptr@VIShadingEngine@@U?$default_delete@VIShadingEngine@@@std@@@std@@QEAA@XZ @ 0x18017ECB8
 * Callers:
 *     _CImmersiveWindowMessageService::RequestHotkeys_::_1_::dtor$2 @ 0x1800D90F4 (_CImmersiveWindowMessageService--RequestHotkeys_--_1_--dtor$2.c)
 *     _BroadcastDVRComponent::BroadcastDVRComponent_::_1_::dtor$11 @ 0x1800DC4F7 (_BroadcastDVRComponent--BroadcastDVRComponent_--_1_--dtor$11.c)
 *     _StringFeedbackEngineInternal::StringFeedbackEngineInternal_::_1_::dtor$8 @ 0x180235B0E (_StringFeedbackEngineInternal--StringFeedbackEngineInternal_--_1_--dtor$8.c)
 *     _StringFeedbackEngineInternal::StringFeedbackEngineInternal_::_1_::dtor$9 @ 0x180235B21 (_StringFeedbackEngineInternal--StringFeedbackEngineInternal_--_1_--dtor$9.c)
 *     _StringFeedbackEngineInternal::_InitializeCapture_::_1_::dtor$3 @ 0x18023739D (_StringFeedbackEngineInternal--_InitializeCapture_--_1_--dtor$3.c)
 *     _StringFeedbackEngineInternal::_InitializeCapture_::_1_::dtor$4 @ 0x1802373BC (_StringFeedbackEngineInternal--_InitializeCapture_--_1_--dtor$4.c)
 *     _CaptureEngine::CaptureEngine_::_1_::dtor$1 @ 0x18023B507 (_CaptureEngine--CaptureEngine_--_1_--dtor$1.c)
 *     _TakeScreenshotInternal_::_1_::dtor$6 @ 0x18024645A (_TakeScreenshotInternal_--_1_--dtor$6.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::unique_ptr<IShadingEngine>::~unique_ptr<IShadingEngine>(
        std::unique_ptr<IHotKeyRegistrationFilter> *this)
{
  IHotKeyRegistrationFilter *Myptr; // rcx

  Myptr = this->_Myptr;
  if ( Myptr )
    ((void (__fastcall *)(IHotKeyRegistrationFilter *, __int64))Myptr->~IHotKeyRegistrationFilter)(Myptr, 1LL);
}
