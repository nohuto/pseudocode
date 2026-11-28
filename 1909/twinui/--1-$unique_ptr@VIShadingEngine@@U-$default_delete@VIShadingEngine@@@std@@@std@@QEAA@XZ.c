/*
 * XREFs of ??1?$unique_ptr@VIShadingEngine@@U?$default_delete@VIShadingEngine@@@std@@@std@@QEAA@XZ @ 0x18017D9D8
 * Callers:
 *     _BroadcastDVRComponent::BroadcastDVRComponent_::_1_::dtor$11 @ 0x1800E00E9 (_BroadcastDVRComponent--BroadcastDVRComponent_--_1_--dtor$11.c)
 *     _CImmersiveWindowMessageService::RequestHotkeys_::_1_::dtor$2 @ 0x1800E0528 (_CImmersiveWindowMessageService--RequestHotkeys_--_1_--dtor$2.c)
 *     _StringFeedbackEngineInternal::StringFeedbackEngineInternal_::_1_::dtor$8 @ 0x18023479E (_StringFeedbackEngineInternal--StringFeedbackEngineInternal_--_1_--dtor$8.c)
 *     _StringFeedbackEngineInternal::StringFeedbackEngineInternal_::_1_::dtor$9 @ 0x1802347B1 (_StringFeedbackEngineInternal--StringFeedbackEngineInternal_--_1_--dtor$9.c)
 *     _StringFeedbackEngineInternal::_InitializeCapture_::_1_::dtor$3 @ 0x18023602D (_StringFeedbackEngineInternal--_InitializeCapture_--_1_--dtor$3.c)
 *     _StringFeedbackEngineInternal::_InitializeCapture_::_1_::dtor$4 @ 0x18023604C (_StringFeedbackEngineInternal--_InitializeCapture_--_1_--dtor$4.c)
 *     _CaptureEngine::CaptureEngine_::_1_::dtor$1 @ 0x18023A197 (_CaptureEngine--CaptureEngine_--_1_--dtor$1.c)
 *     _TakeScreenshotInternal_::_1_::dtor$6 @ 0x1802451EA (_TakeScreenshotInternal_--_1_--dtor$6.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::unique_ptr<IShadingEngine>::~unique_ptr<IShadingEngine>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (**v1)(v1, 1LL);
  return result;
}
