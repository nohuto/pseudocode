/*
 * XREFs of ?add_CaptureProcessed@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAU?$ITypedEventHandler@PEAUIInspectable@@PEAU1@@Foundation@4@PEAUEventRegistrationToken@@@Z @ 0x180215770
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ @ 0x180214174 (-HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::add_CaptureProcessed(
        Windows::Internal::Feedback *a1,
        __int64 a2,
        bool *a3)
{
  int HasFeedbackLogCollectionCapability; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  HasFeedbackLogCollectionCapability = Windows::Internal::Feedback::HasFeedbackLogCollectionCapability(a1, a2, a3);
  if ( HasFeedbackLogCollectionCapability < 0 )
  {
    v7 = 429LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
      (const char *)(unsigned int)HasFeedbackLogCollectionCapability);
    return (unsigned int)HasFeedbackLogCollectionCapability;
  }
  HasFeedbackLogCollectionCapability = (*(__int64 (__fastcall **)(_QWORD *, __int64, bool *))(**((_QWORD **)a1 + 9)
                                                                                            + 40LL))(
                                         *((_QWORD **)a1 + 9),
                                         a2,
                                         a3);
  if ( HasFeedbackLogCollectionCapability < 0 )
  {
    v7 = 430LL;
    goto LABEL_5;
  }
  return (unsigned int)HasFeedbackLogCollectionCapability;
}
