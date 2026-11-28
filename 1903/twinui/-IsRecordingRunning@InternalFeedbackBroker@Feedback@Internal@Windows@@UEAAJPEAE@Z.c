/*
 * XREFs of ?IsRecordingRunning@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAE@Z @ 0x18022E4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ @ 0x18022DD80 (-HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::IsRecordingRunning(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        bool *value)
{
  HRESULT HasFeedbackLogCollectionCapability; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  HasFeedbackLogCollectionCapability = Windows::Internal::Feedback::HasFeedbackLogCollectionCapability();
  v5 = HasFeedbackLogCollectionCapability;
  if ( HasFeedbackLogCollectionCapability >= 0 )
  {
    if ( value )
      *value = (unsigned __int64)(*(_QWORD *)&this->gap40 - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x190u,
      "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
      HasFeedbackLogCollectionCapability);
    return v5;
  }
}
