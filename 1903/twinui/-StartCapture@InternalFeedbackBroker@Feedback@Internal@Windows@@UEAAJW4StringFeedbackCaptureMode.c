/*
 * XREFs of ?StartCapture@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJW4StringFeedbackCaptureMode@234@_KPEAUHSTRING__@@@Z @ 0x18022EF60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ @ 0x18022DD80 (-HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::StartCapture(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        unsigned int captureMode,
        unsigned __int64 ownerWindowHandle,
        HSTRING__ *screenshotFilePath)
{
  HRESULT HasFeedbackLogCollectionCapability; // eax
  const char *v9; // r9
  __int64 result; // rax
  void *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    HasFeedbackLogCollectionCapability = Windows::Internal::Feedback::HasFeedbackLogCollectionCapability();
    if ( HasFeedbackLogCollectionCapability < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x19Fu,
        "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
        HasFeedbackLogCollectionCapability);
    (*(void (__fastcall **)(Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer, _QWORD, unsigned __int64, HSTRING__ *))(*(_QWORD *)this->refCount_.refCount + 8LL))(
      this->refCount_,
      captureMode,
      ownerWindowHandle,
      screenshotFilePath);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x1A5u,
                           "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
                           v9);
  }
  return result;
}
