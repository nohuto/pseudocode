/*
 * XREFs of ?StopCapture@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ @ 0x18022DDE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ @ 0x18022C9E0 (-HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::StopCapture(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        __int64 a2,
        bool *a3)
{
  int HasFeedbackLogCollectionCapability; // eax
  const char *v5; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    HasFeedbackLogCollectionCapability = Windows::Internal::Feedback::HasFeedbackLogCollectionCapability(this, a2, a3);
    if ( HasFeedbackLogCollectionCapability < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1A9,
        (__int64)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
        (const char *)(unsigned int)HasFeedbackLogCollectionCapability);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 16LL))(*((_QWORD *)this + 9));
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1AC,
                           (__int64)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
                           v5);
  }
  return result;
}
