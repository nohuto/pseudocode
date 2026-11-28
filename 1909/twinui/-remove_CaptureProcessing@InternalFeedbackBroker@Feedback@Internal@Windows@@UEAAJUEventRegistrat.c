/*
 * XREFs of ?remove_CaptureProcessing@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJUEventRegistrationToken@@@Z @ 0x18022E650
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ @ 0x18022C9E0 (-HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::remove_CaptureProcessing(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        struct EventRegistrationToken a2,
        bool *a3)
{
  int HasFeedbackLogCollectionCapability; // eax
  const char *v6; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    HasFeedbackLogCollectionCapability = Windows::Internal::Feedback::HasFeedbackLogCollectionCapability(
                                           this,
                                           a2.value,
                                           a3);
    if ( HasFeedbackLogCollectionCapability < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1C3,
        (__int64)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
        (const char *)(unsigned int)HasFeedbackLogCollectionCapability);
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 9) + 48LL))(*((_QWORD *)this + 9), a2.value);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1C6,
                           (__int64)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
                           v6);
  }
  return result;
}
