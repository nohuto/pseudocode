/*
 * XREFs of ?StartCapture@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJ_KPEAUHSTRING__@@@Z @ 0x1802152C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ @ 0x180214174 (-HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::StartCapture(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        __int64 a2,
        bool *a3)
{
  int HasFeedbackLogCollectionCapability; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  HasFeedbackLogCollectionCapability = Windows::Internal::Feedback::HasFeedbackLogCollectionCapability(this, a2, a3);
  if ( HasFeedbackLogCollectionCapability < 0 )
  {
    v7 = 411LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
      (const char *)(unsigned int)HasFeedbackLogCollectionCapability);
    return (unsigned int)HasFeedbackLogCollectionCapability;
  }
  HasFeedbackLogCollectionCapability = (*(__int64 (__fastcall **)(_QWORD, __int64, bool *))(**((_QWORD **)this + 9) + 8LL))(
                                         *((_QWORD *)this + 9),
                                         a2,
                                         a3);
  if ( HasFeedbackLogCollectionCapability < 0 )
  {
    v7 = 412LL;
    goto LABEL_5;
  }
  return (unsigned int)HasFeedbackLogCollectionCapability;
}
