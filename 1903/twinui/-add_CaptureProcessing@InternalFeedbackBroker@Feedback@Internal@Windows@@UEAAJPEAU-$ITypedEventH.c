/*
 * XREFs of ?add_CaptureProcessing@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAU?$ITypedEventHandler@PEAVStringFeedbackEngine@Feedback@Internal@Windows@@_N@Foundation@4@PEAUEventRegistrationToken@@@Z @ 0x18022F500
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ @ 0x18022DD80 (-HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::add_CaptureProcessing(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedbackEngine *,bool> *eventHandler,
        EventRegistrationToken *eventCookie)
{
  HRESULT HasFeedbackLogCollectionCapability; // eax
  const char *v7; // r9
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]
  int v10; // [rsp+58h] [rbp+20h] BYREF

  try
  {
    HasFeedbackLogCollectionCapability = Windows::Internal::Feedback::HasFeedbackLogCollectionCapability();
    if ( HasFeedbackLogCollectionCapability < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x1BBu,
        "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
        HasFeedbackLogCollectionCapability);
    eventCookie->value = *(__int64 *)(*(__int64 (__fastcall **)(Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer, int *, Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedbackEngine *,bool> *))(*(_QWORD *)this->refCount_.refCount + 40LL))(
                                       this->refCount_,
                                       &v10,
                                       eventHandler);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x1BEu,
                           "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
                           v7);
  }
  return result;
}
