/*
 * XREFs of ?_ShutdownCapture@StringFeedbackEngineInternal@@AEAAXXZ @ 0x180238058
 * Callers:
 *     ?StopCapture@StringFeedbackEngineInternal@@UEAAXXZ @ 0x180236BD0 (-StopCapture@StringFeedbackEngineInternal@@UEAAXXZ.c)
 *     ?_KeyboardHook@StringFeedbackEngineInternal@@CA_JH_K_J@Z @ 0x180237470 (-_KeyboardHook@StringFeedbackEngineInternal@@CA_JH_K_J@Z.c)
 *     ?_ProcessClickEvent@StringFeedbackEngineInternal@@AEAAXAEBUtagPOINT@@@Z @ 0x180237B28 (-_ProcessClickEvent@StringFeedbackEngineInternal@@AEAAXAEBUtagPOINT@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180111664 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall StringFeedbackEngineInternal::_ShutdownCapture(StringFeedbackEngineInternal *this)
{
  DWORD m_captureThreadId; // ebx
  const char *v3; // r9
  void *retaddr; // [rsp+38h] [rbp+0h]

  this->m_shadingEngine._Myptr->HideWindow(this->m_shadingEngine._Myptr);
  m_captureThreadId = this->m_captureThreadId;
  if ( GetCurrentThreadId() == m_captureThreadId )
  {
    PostQuitMessage(0);
  }
  else if ( !PostThreadMessageW(m_captureThreadId, 0x12u, 0LL, 0LL) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      0x1B4u,
      "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v3);
    JUMPOUT(0x1802380DCLL);
  }
}
