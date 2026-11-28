/*
 * XREFs of ?StartCapture@StringFeedbackEngineInternal@@UEAAXW4StringFeedbackCaptureMode@Feedback@Internal@Windows@@PEAUHWND__@@PEAUHSTRING__@@@Z @ 0x1802355F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Throw_C_error@std@@YAXH@Z @ 0x1800B1CC0 (-_Throw_C_error@std@@YAXH@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801919D4 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetTopLevelWindowHandle@@YAPEAUHWND__@@PEAU1@@Z @ 0x180238820 (-GetTopLevelWindowHandle@@YAPEAUHWND__@@PEAU1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall StringFeedbackEngineInternal::StartCapture(__int64 a1, int a2, HWND a3, __int64 a4)
{
  PCRITICAL_SECTION *v8; // rdi
  const char *v9; // r9
  int v10; // eax
  const char *v11; // r9
  const char *v12; // r9
  char *Thread; // [rsp+30h] [rbp-40h]
  __int64 Parameter; // [rsp+50h] [rbp-20h] BYREF
  int v15; // [rsp+58h] [rbp-18h]
  HWND TopLevelWindowHandle; // [rsp+60h] [rbp-10h]
  __int64 v17; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  DWORD ExitCode; // [rsp+90h] [rbp+20h] BYREF

  v8 = (PCRITICAL_SECTION *)(a1 + 104);
  EnterCriticalSection(*(LPCRITICAL_SECTION *)(a1 + 104));
  if ( *(_DWORD *)(a1 + 124) != 3 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x4C,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      (const char *)0x8007139FLL);
    __debugbreak();
  }
  Parameter = a1;
  v15 = a2;
  if ( IsWindow(a3) )
    TopLevelWindowHandle = GetTopLevelWindowHandle(a3);
  else
    TopLevelWindowHandle = 0LL;
  v17 = a4;
  Thread = (char *)CreateThread(
                     0LL,
                     0LL,
                     (LPTHREAD_START_ROUTINE)lambda_4be39fa1c6aef2d470e5be7e64e2331c_::_lambda_invoker_cdecl_,
                     &Parameter,
                     0,
                     0LL);
  if ( ((unsigned __int64)(Thread + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x6B,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v9);
    __debugbreak();
  }
  *(_DWORD *)(a1 + 124) = 0;
  WakeAllConditionVariable(*(PCONDITION_VARIABLE *)(a1 + 112));
  *(_DWORD *)(a1 + 120) = GetThreadId(Thread);
  while ( 1 )
  {
    v10 = *(_DWORD *)(a1 + 124);
    if ( v10 )
      break;
    if ( GetThreadId(Thread) != *(_DWORD *)(a1 + 120) )
    {
      v10 = *(_DWORD *)(a1 + 124);
      break;
    }
    if ( !SleepConditionVariableCS(*(PCONDITION_VARIABLE *)(a1 + 112), *v8, 0xFFFFFFFF) )
      std::_Throw_C_error(4);
  }
  if ( v10 != 1 || GetThreadId(Thread) != *(_DWORD *)(a1 + 120) )
  {
    LeaveCriticalSection(*v8);
    if ( WaitForSingleObject(Thread, 0xFFFFFFFF) == -1 )
    {
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x7D,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
        v11);
      __debugbreak();
    }
    if ( !GetExitCodeThread(Thread, &ExitCode) )
    {
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x83,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
        v12);
      __debugbreak();
    }
    if ( (ExitCode & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x84,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
        (const char *)ExitCode);
      __debugbreak();
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x85,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      (const char *)0x8000000CLL);
    __debugbreak();
  }
  if ( (unsigned __int64)(Thread - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(Thread);
  LeaveCriticalSection(*v8);
}
