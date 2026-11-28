/*
 * XREFs of ?StartCapture@StringFeedbackEngineInternal@@UEAAXW4StringFeedbackCaptureMode@Feedback@Internal@Windows@@PEAUHWND__@@PEAUHSTRING__@@@Z @ 0x180236960
 * Callers:
 *     <none>
 * Callees:
 *     ?_Throw_C_error@std@@YAXH@Z @ 0x1800AFE20 (-_Throw_C_error@std@@YAXH@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180192C04 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetTopLevelWindowHandle@@YAPEAUHWND__@@PEAU1@@Z @ 0x180239B90 (-GetTopLevelWindowHandle@@YAPEAUHWND__@@PEAU1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall StringFeedbackEngineInternal::StartCapture(
        StringFeedbackEngineInternal *this,
        Windows::Internal::Feedback::StringFeedbackCaptureMode captureMode,
        HWND__ *ownerWindowHandle,
        HSTRING__ *screenshotFilePath)
{
  std::mutex *p_m_captureStateLock; // rdi
  const char *v9; // r9
  StringFeedbackEngineInternal::CaptureStatus m_captureStatus; // eax
  const char *v11; // r9
  const char *v12; // r9
  char *captureThreadHandle; // [rsp+30h] [rbp-40h]
  StringFeedbackEngineInternal::StartCapture::__l2::CaptureStartArgs startArgs; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]
  unsigned int exitCode; // [rsp+90h] [rbp+20h] BYREF

  p_m_captureStateLock = &this->m_captureStateLock;
  EnterCriticalSection(&this->m_captureStateLock._Mtx->cs);
  if ( this->m_captureStatus != (Cancelled|Completed) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x4Cu,
      "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      -2147019873);
    __debugbreak();
  }
  startArgs.instance = this;
  startArgs.captureMode = captureMode;
  if ( IsWindow(ownerWindowHandle) )
    startArgs.ownerWindowHandle = GetTopLevelWindowHandle(ownerWindowHandle);
  else
    startArgs.ownerWindowHandle = 0LL;
  startArgs.screenshotFilePath = screenshotFilePath;
  captureThreadHandle = (char *)CreateThread(
                                  0LL,
                                  0LL,
                                  (LPTHREAD_START_ROUTINE)lambda_4be39fa1c6aef2d470e5be7e64e2331c_::_lambda_invoker_cdecl_,
                                  &startArgs,
                                  0,
                                  0LL);
  if ( ((unsigned __int64)(captureThreadHandle + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      0x6Bu,
      "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v9);
    __debugbreak();
  }
  this->m_captureStatus = Starting;
  WakeAllConditionVariable(&this->m_captureStateChanged._Cnd->cv);
  this->m_captureThreadId = GetThreadId(captureThreadHandle);
  while ( 1 )
  {
    m_captureStatus = this->m_captureStatus;
    if ( m_captureStatus )
      break;
    if ( GetThreadId(captureThreadHandle) != this->m_captureThreadId )
    {
      m_captureStatus = this->m_captureStatus;
      break;
    }
    if ( !SleepConditionVariableCS(&this->m_captureStateChanged._Cnd->cv, &p_m_captureStateLock->_Mtx->cs, 0xFFFFFFFF) )
      std::_Throw_C_error(4);
  }
  if ( m_captureStatus != Completed || GetThreadId(captureThreadHandle) != this->m_captureThreadId )
  {
    LeaveCriticalSection(&p_m_captureStateLock->_Mtx->cs);
    if ( WaitForSingleObject(captureThreadHandle, 0xFFFFFFFF) == -1 )
    {
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        0x7Du,
        "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
        v11);
      __debugbreak();
    }
    if ( !GetExitCodeThread(captureThreadHandle, &exitCode) )
    {
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        0x83u,
        "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
        v12);
      __debugbreak();
    }
    if ( (exitCode & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x84u,
        "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
        exitCode);
      __debugbreak();
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x85u,
      "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      -2147483636);
    __debugbreak();
  }
  if ( (unsigned __int64)(captureThreadHandle - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(captureThreadHandle);
  LeaveCriticalSection(&p_m_captureStateLock->_Mtx->cs);
}
