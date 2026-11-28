/*
 * XREFs of ?remove_CaptureProcessed@PublicShellFeedbackBroker@@UEAAJK@Z @ 0x18021A8E0
 * Callers:
 *     ?Unadvise@PublicShellFeedbackBroker@@UEAAJK@Z @ 0x18021A7A0 (-Unadvise@PublicShellFeedbackBroker@@UEAAJK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PublicShellFeedbackBroker::remove_CaptureProcessed(PublicShellFeedbackBroker *this)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_QWORD *)this + 8);
  if ( !v1 )
  {
    v2 = -2147024846;
    v3 = 387LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      (const char *)v2);
    return v2;
  }
  v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 40LL))(v1);
  if ( (v2 & 0x80000000) != 0 )
  {
    v3 = 388LL;
    goto LABEL_5;
  }
  return v2;
}
