/*
 * XREFs of ?UpdateOwnerWindow@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJURect@Foundation@4@E@Z @ 0x18022E000
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ @ 0x18022C9E0 (-HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::UpdateOwnerWindow(
        Windows::Internal::Feedback *a1,
        __int128 *a2,
        bool *a3)
{
  char v3; // bl
  int HasFeedbackLogCollectionCapability; // eax
  __int64 v7; // r8
  __int64 v8; // rcx
  const char *v9; // r9
  __int64 result; // rax
  __int128 v11; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = (char)a3;
  try
  {
    HasFeedbackLogCollectionCapability = Windows::Internal::Feedback::HasFeedbackLogCollectionCapability(
                                           a1,
                                           (__int64)a2,
                                           a3);
    if ( HasFeedbackLogCollectionCapability < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1B2,
        (__int64)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
        (const char *)(unsigned int)HasFeedbackLogCollectionCapability);
    v8 = *((_QWORD *)a1 + 9);
    v11 = *a2;
    LOBYTE(v7) = v3 != 0;
    (*(void (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v8 + 32LL))(v8, &v11, v7);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1B5,
                           (__int64)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
                           v9);
  }
  return result;
}
