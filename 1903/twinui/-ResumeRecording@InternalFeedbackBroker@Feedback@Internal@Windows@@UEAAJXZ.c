/*
 * XREFs of ?ResumeRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ @ 0x18022EC10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ @ 0x18022DD80 (-HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::ResumeRecording(
        Windows::Internal::Feedback::InternalFeedbackBroker *this)
{
  HRESULT HasFeedbackLogCollectionCapability; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  HasFeedbackLogCollectionCapability = Windows::Internal::Feedback::HasFeedbackLogCollectionCapability();
  v2 = HasFeedbackLogCollectionCapability;
  if ( HasFeedbackLogCollectionCapability >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x168u,
    "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
    HasFeedbackLogCollectionCapability);
  return v2;
}
