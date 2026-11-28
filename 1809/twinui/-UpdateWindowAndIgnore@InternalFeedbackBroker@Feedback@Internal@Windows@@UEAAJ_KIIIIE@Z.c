/*
 * XREFs of ?UpdateWindowAndIgnore@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJ_KIIIIE@Z @ 0x1802156C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ @ 0x180214174 (-HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::UpdateWindowAndIgnore(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        __int64 a2,
        bool *a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        char a7)
{
  unsigned int v8; // esi
  int HasFeedbackLogCollectionCapability; // ebx
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v8 = (unsigned int)a3;
  HasFeedbackLogCollectionCapability = Windows::Internal::Feedback::HasFeedbackLogCollectionCapability(this, a2, a3);
  if ( HasFeedbackLogCollectionCapability < 0 )
  {
    v12 = 423LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
      (const char *)(unsigned int)HasFeedbackLogCollectionCapability);
    return (unsigned int)HasFeedbackLogCollectionCapability;
  }
  HasFeedbackLogCollectionCapability = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, unsigned int, unsigned int, char))(**((_QWORD **)this + 9) + 32LL))(
                                         *((_QWORD *)this + 9),
                                         a2,
                                         v8,
                                         a4,
                                         a5,
                                         a6,
                                         a7);
  if ( HasFeedbackLogCollectionCapability < 0 )
  {
    v12 = 424LL;
    goto LABEL_5;
  }
  return (unsigned int)HasFeedbackLogCollectionCapability;
}
