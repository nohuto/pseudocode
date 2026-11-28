/*
 * XREFs of ?StopCapture@StringFeedbackEngineExternal@@UEAAXXZ @ 0x180238290
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall StringFeedbackEngineExternal::StopCapture(StringFeedbackEngineExternal *this)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 56LL))(*((_QWORD *)this + 1));
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2A,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineexternal.cpp",
      (const char *)(unsigned int)v1);
    __debugbreak();
  }
}
