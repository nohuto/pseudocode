/*
 * XREFs of ?StopCapture@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ @ 0x18022F160
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ @ 0x18022DD80 (-HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::StopCapture(
        Windows::Internal::Feedback::InternalFeedbackBroker *this)
{
  HRESULT HasFeedbackLogCollectionCapability; // eax
  const char *v3; // r9
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    HasFeedbackLogCollectionCapability = Windows::Internal::Feedback::HasFeedbackLogCollectionCapability();
    if ( HasFeedbackLogCollectionCapability < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x1A9u,
        "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
        HasFeedbackLogCollectionCapability);
    (*(void (__fastcall **)(Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer))(*(_QWORD *)this->refCount_.refCount
                                                                                          + 16LL))(this->refCount_);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x1ACu,
                           "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
                           v3);
  }
  return result;
}
