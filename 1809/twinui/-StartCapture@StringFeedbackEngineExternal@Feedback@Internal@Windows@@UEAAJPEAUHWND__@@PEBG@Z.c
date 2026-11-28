/*
 * XREFs of ?StartCapture@StringFeedbackEngineExternal@Feedback@Internal@Windows@@UEAAJPEAUHWND__@@PEBG@Z @ 0x180220C30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z @ 0x180220254 (--0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z.c)
 */

__int64 __fastcall Windows::Internal::Feedback::StringFeedbackEngineExternal::StartCapture(
        Windows::Internal::Feedback::StringFeedbackEngineExternal *this,
        HWND a2,
        const WCHAR *a3)
{
  __int64 v5; // rbx
  __int64 v6; // r8
  PVOID Reserved1; // r8
  int v8; // eax
  unsigned int v9; // ebx
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v5 = *((_QWORD *)this + 1);
  v6 = -1LL;
  do
    ++v6;
  while ( a3[v6] );
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, a3, v6)[1].Reserved.Reserved1;
  v8 = (*(__int64 (__fastcall **)(__int64, HWND, PVOID))(*(_QWORD *)v5 + 48LL))(v5, a2, Reserved1);
  v9 = v8;
  if ( v8 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineexternal.cpp",
      (const char *)(unsigned int)v8);
  return v9;
}
