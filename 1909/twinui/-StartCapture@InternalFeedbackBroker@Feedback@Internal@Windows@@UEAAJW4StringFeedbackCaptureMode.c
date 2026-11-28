/*
 * XREFs of ?StartCapture@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJW4StringFeedbackCaptureMode@234@_KPEAUHSTRING__@@@Z @ 0x18022DBE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ @ 0x18022C9E0 (-HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::StartCapture(
        Windows::Internal::Feedback *a1,
        __int64 a2,
        bool *a3,
        __int64 a4)
{
  unsigned int v6; // esi
  int HasFeedbackLogCollectionCapability; // eax
  const char *v9; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = a2;
  try
  {
    HasFeedbackLogCollectionCapability = Windows::Internal::Feedback::HasFeedbackLogCollectionCapability(a1, a2, a3);
    if ( HasFeedbackLogCollectionCapability < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x19F,
        (__int64)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
        (const char *)(unsigned int)HasFeedbackLogCollectionCapability);
    (*(void (__fastcall **)(_QWORD *, _QWORD, bool *, __int64))(**((_QWORD **)a1 + 9) + 8LL))(
      *((_QWORD **)a1 + 9),
      v6,
      a3,
      a4);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1A5,
                           (__int64)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
                           v9);
  }
  return result;
}
