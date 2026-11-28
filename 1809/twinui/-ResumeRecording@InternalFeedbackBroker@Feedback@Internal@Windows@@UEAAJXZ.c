/*
 * XREFs of ?ResumeRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ @ 0x180215030
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ @ 0x180214174 (-HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::ResumeRecording(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        __int64 a2,
        bool *a3)
{
  int HasFeedbackLogCollectionCapability; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  HasFeedbackLogCollectionCapability = Windows::Internal::Feedback::HasFeedbackLogCollectionCapability(this, a2, a3);
  v4 = HasFeedbackLogCollectionCapability;
  if ( HasFeedbackLogCollectionCapability >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x167,
    (__int64)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
    (const char *)(unsigned int)HasFeedbackLogCollectionCapability);
  return v4;
}
