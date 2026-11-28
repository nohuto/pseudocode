/*
 * XREFs of ?StartCapture@PublicShellFeedbackBroker@@UEAAJPEAUHWND__@@PEBG@Z @ 0x18021A510
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PublicShellFeedbackBroker::StartCapture(
        PublicShellFeedbackBroker *this,
        HWND a2,
        const unsigned __int16 *a3)
{
  __int64 v3; // rcx
  unsigned int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *((_QWORD *)this + 8);
  if ( !v3 )
  {
    v4 = -2147024846;
    v5 = 331LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      (const char *)v4);
    return v4;
  }
  if ( !a3 )
  {
    v4 = -2147024809;
    v5 = 332LL;
    goto LABEL_7;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, HWND))(*(_QWORD *)v3 + 8LL))(v3, a2);
  if ( (v4 & 0x80000000) != 0 )
  {
    v5 = 333LL;
    goto LABEL_7;
  }
  return v4;
}
