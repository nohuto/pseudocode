/*
 * XREFs of ?UpdateOwnerWindow@StringFeedbackEngineInternal@@UEAAXURect@Foundation@Windows@@_N@Z @ 0x180236D20
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18014EFD4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180192C04 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall StringFeedbackEngineInternal::UpdateOwnerWindow(
        StringFeedbackEngineInternal *this,
        Windows::Foundation::Rect *position,
        bool show)
{
  std::mutex *p_m_captureStateLock; // rbx
  HWND__ *m_ownerWindowHandle; // rcx
  const char *v8; // r9
  void *retaddr; // [rsp+68h] [rbp+0h]

  p_m_captureStateLock = &this->m_captureStateLock;
  EnterCriticalSection(&this->m_captureStateLock._Mtx->cs);
  if ( (unsigned int)(this->m_captureStatus - 1) > 1 )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      0xBAu,
      "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      (const char *)0x139F);
    __debugbreak();
  }
  m_ownerWindowHandle = this->m_ownerWindowHandle;
  if ( m_ownerWindowHandle
    && !SetWindowPos(
          m_ownerWindowHandle,
          HWND_MESSAGE|0x2LL,
          (int)position->X,
          (int)position->Y,
          (int)position->Width,
          (int)position->Height,
          ((!show + 1) << 6) | 0x4000) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      0xC6u,
      "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v8);
  }
  LeaveCriticalSection(&p_m_captureStateLock->_Mtx->cs);
}
