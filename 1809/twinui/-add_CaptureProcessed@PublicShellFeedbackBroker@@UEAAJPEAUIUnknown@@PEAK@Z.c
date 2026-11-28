/*
 * XREFs of ?add_CaptureProcessed@PublicShellFeedbackBroker@@UEAAJPEAUIUnknown@@PEAK@Z @ 0x18021A860
 * Callers:
 *     ?Advise@PublicShellFeedbackBroker@@UEAAJPEAUIUnknown@@PEAK@Z @ 0x180219360 (-Advise@PublicShellFeedbackBroker@@UEAAJPEAUIUnknown@@PEAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PublicShellFeedbackBroker::add_CaptureProcessed(
        PublicShellFeedbackBroker *this,
        struct IUnknown *a2,
        unsigned int *a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
  {
    v3 = -2147024809;
    v4 = 379LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      (const char *)v3);
    return v3;
  }
  if ( !a3 )
  {
    v3 = -2147467261;
    v4 = 380LL;
    goto LABEL_9;
  }
  v5 = *((_QWORD *)this + 8);
  if ( !v5 )
  {
    v3 = -2147024846;
    v4 = 381LL;
    goto LABEL_9;
  }
  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5);
  if ( (v3 & 0x80000000) != 0 )
  {
    v4 = 382LL;
    goto LABEL_9;
  }
  return v3;
}
