/*
 * XREFs of ?GetScreenshotComment@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ @ 0x180218B60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ @ 0x180218C70 (-HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::GetScreenshotComment(
        Windows::Internal::Feedback::InternalFeedbackBroker *this)
{
  int HasFeedbackLogCollectionCapability; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  HasFeedbackLogCollectionCapability = Windows::Internal::Feedback::HasFeedbackLogCollectionCapability(this);
  v2 = HasFeedbackLogCollectionCapability;
  if ( HasFeedbackLogCollectionCapability >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x14B,
    (__int64)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
    (const char *)(unsigned int)HasFeedbackLogCollectionCapability);
  return v2;
}
