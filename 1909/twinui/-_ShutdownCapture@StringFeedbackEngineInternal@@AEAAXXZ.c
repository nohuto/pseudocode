/*
 * XREFs of ?_ShutdownCapture@StringFeedbackEngineInternal@@AEAAXXZ @ 0x180236CE8
 * Callers:
 *     ?StopCapture@StringFeedbackEngineInternal@@UEAAXXZ @ 0x180235860 (-StopCapture@StringFeedbackEngineInternal@@UEAAXXZ.c)
 *     ?_KeyboardHook@StringFeedbackEngineInternal@@CA_JH_K_J@Z @ 0x180236100 (-_KeyboardHook@StringFeedbackEngineInternal@@CA_JH_K_J@Z.c)
 *     ?_ProcessClickEvent@StringFeedbackEngineInternal@@AEAAXAEBUtagPOINT@@@Z @ 0x1802367B8 (-_ProcessClickEvent@StringFeedbackEngineInternal@@AEAAXAEBUtagPOINT@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180112784 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall StringFeedbackEngineInternal::_ShutdownCapture(StringFeedbackEngineInternal *this)
{
  DWORD v2; // ebx
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 16) + 16LL))(*((_QWORD *)this + 16));
  v2 = *((_DWORD *)this + 30);
  if ( GetCurrentThreadId() == v2 )
  {
    PostQuitMessage(0);
  }
  else if ( !PostThreadMessageW(v2, 0x12u, 0LL, 0LL) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x1B4,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v3);
    JUMPOUT(0x180236D6CLL);
  }
}
