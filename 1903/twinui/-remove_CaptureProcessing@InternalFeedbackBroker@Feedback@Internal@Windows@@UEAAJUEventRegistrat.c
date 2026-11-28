/*
 * XREFs of ?remove_CaptureProcessing@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJUEventRegistrationToken@@@Z @ 0x18022F9D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ @ 0x18022DD80 (-HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::remove_CaptureProcessing(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        EventRegistrationToken eventCookie)
{
  HRESULT HasFeedbackLogCollectionCapability; // eax
  const char *v5; // r9
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    HasFeedbackLogCollectionCapability = Windows::Internal::Feedback::HasFeedbackLogCollectionCapability();
    if ( HasFeedbackLogCollectionCapability < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x1C3u,
        "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
        HasFeedbackLogCollectionCapability);
    (*(void (__fastcall **)(Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer, __int64))(*(_QWORD *)this->refCount_.refCount + 48LL))(
      this->refCount_,
      eventCookie.value);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x1C6u,
                           "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
                           v5);
  }
  return result;
}
