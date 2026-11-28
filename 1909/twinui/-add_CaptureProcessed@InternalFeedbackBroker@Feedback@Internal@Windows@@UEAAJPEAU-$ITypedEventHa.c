/*
 * XREFs of ?add_CaptureProcessed@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAU?$ITypedEventHandler@PEAVStringFeedbackEngine@Feedback@Internal@Windows@@PEAVStringFeedbackItem@234@@Foundation@4@PEAUEventRegistrationToken@@@Z @ 0x18022E0C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ @ 0x18022C9E0 (-HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::add_CaptureProcessed(
        Windows::Internal::Feedback *a1,
        __int64 a2,
        bool *a3)
{
  int HasFeedbackLogCollectionCapability; // eax
  const char *v7; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v10; // [rsp+58h] [rbp+20h] BYREF

  try
  {
    HasFeedbackLogCollectionCapability = Windows::Internal::Feedback::HasFeedbackLogCollectionCapability(a1, a2, a3);
    if ( HasFeedbackLogCollectionCapability < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1CC,
        (__int64)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
        (const char *)(unsigned int)HasFeedbackLogCollectionCapability);
    *(_QWORD *)a3 = *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD *, int *, __int64))(**((_QWORD **)a1 + 9) + 56LL))(
                                 *((_QWORD **)a1 + 9),
                                 &v10,
                                 a2);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1CF,
                           (__int64)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
                           v7);
  }
  return result;
}
