/*
 * XREFs of ?CacheLaunchRequest@CLockScreenInterop@@QEAAJPEAUIUnknown@@@Z @ 0x180138C4C
 * Callers:
 *     _lambda_7a6b7cfaa718d431becb846badcd0c1d_::operator() @ 0x18013728C (_lambda_7a6b7cfaa718d431becb846badcd0c1d_--operator().c)
 *     _lambda_a55b1e06a9f108fa66b456d9d7d14cfc_::operator() @ 0x1801376B0 (_lambda_a55b1e06a9f108fa66b456d9d7d14cfc_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLockScreenInterop::CacheLaunchRequest(CLockScreenInterop *this, struct IUnknown *a2)
{
  __int64 v2; // rcx
  int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_QWORD *)this;
  if ( !v2 )
  {
    v3 = -2147467259;
    v4 = 80LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"internal\\onecoreuapshell\\inc\\lockscreenappinterop.h",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v3 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *))(*(_QWORD *)v2 + 32LL))(v2, a2);
  if ( v3 < 0 )
  {
    v4 = 81LL;
    goto LABEL_3;
  }
  return 0LL;
}
