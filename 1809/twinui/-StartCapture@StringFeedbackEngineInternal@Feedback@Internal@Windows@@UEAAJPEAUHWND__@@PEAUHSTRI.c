/*
 * XREFs of ?StartCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@UEAAJPEAUHWND__@@PEAUHSTRING__@@@Z @ 0x18021E240
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     std::condition_variable::wait__lambda_a1aa3501129205268cbbdf9ec8e0c5b7___ @ 0x18021B284 (std--condition_variable--wait__lambda_a1aa3501129205268cbbdf9ec8e0c5b7___.c)
 */

__int64 __fastcall Windows::Internal::Feedback::StringFeedbackEngineInternal::StartCapture(
        Windows::Internal::Feedback::StringFeedbackEngineInternal *this,
        HWND a2,
        HSTRING a3)
{
  LPCRITICAL_SECTION *v6; // rsi
  unsigned int LastError; // ebx
  const char *v8; // r9
  const char *v10; // r9
  wil::details::in1diag3 *v11; // rcx
  __int64 v12; // rdx
  BOOL ExitCodeThread; // eax
  __int64 v14; // rdx
  HANDLE *v15[2]; // [rsp+40h] [rbp-40h] BYREF
  PCRITICAL_SECTION *v16; // [rsp+50h] [rbp-30h] BYREF
  char v17; // [rsp+58h] [rbp-28h]
  _QWORD Parameter[4]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  DWORD ExitCode; // [rsp+A0h] [rbp+20h] BYREF
  HANDLE hObject; // [rsp+B8h] [rbp+38h] BYREF

  v6 = (LPCRITICAL_SECTION *)((char *)this + 72);
  v16 = (PCRITICAL_SECTION *)((char *)this + 72);
  EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 9));
  v17 = 1;
  if ( *((_DWORD *)this + 23) != 3 )
  {
    LastError = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x73,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      (const char *)0x8007139FLL);
LABEL_6:
    LeaveCriticalSection(*v6);
    return LastError;
  }
  Parameter[0] = this;
  Parameter[1] = a2;
  Parameter[2] = a3;
  hObject = CreateThread(
              0LL,
              0LL,
              (LPTHREAD_START_ROUTINE)lambda_4324c71b9818835496a6ffb37db8b72a_::_lambda_invoker_cdecl_,
              Parameter,
              0,
              0LL);
  if ( (((unsigned __int64)hObject + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x89,
                  (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
                  v8);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    goto LABEL_6;
  }
  *((_DWORD *)this + 23) = 0;
  WakeAllConditionVariable(*((PCONDITION_VARIABLE *)this + 10));
  *((_DWORD *)this + 22) = GetThreadId(hObject);
  v15[0] = (HANDLE *)this;
  v15[1] = &hObject;
  std::condition_variable::wait__lambda_a1aa3501129205268cbbdf9ec8e0c5b7___((PCONDITION_VARIABLE *)this + 10, &v16, v15);
  if ( *((_DWORD *)this + 23) != 1 || GetThreadId(hObject) != *((_DWORD *)this + 22) )
  {
    LeaveCriticalSection(*v6);
    if ( WaitForSingleObject(hObject, 0xFFFFFFFF) == -1 )
    {
      v11 = retaddr;
      v12 = 155LL;
    }
    else
    {
      ExitCodeThread = GetExitCodeThread(hObject, &ExitCode);
      v11 = retaddr;
      if ( ExitCodeThread )
      {
        LastError = ExitCode;
        if ( (ExitCode & 0x80000000) == 0 )
        {
          LastError = -2147483636;
          v14 = 163LL;
        }
        else
        {
          v14 = 162LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
          (const char *)LastError);
LABEL_21:
        if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
          CloseHandle(hObject);
        return LastError;
      }
      v12 = 161LL;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  v11,
                  (void *)v12,
                  (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
                  v10);
    goto LABEL_21;
  }
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  LeaveCriticalSection(*v6);
  return 0LL;
}
