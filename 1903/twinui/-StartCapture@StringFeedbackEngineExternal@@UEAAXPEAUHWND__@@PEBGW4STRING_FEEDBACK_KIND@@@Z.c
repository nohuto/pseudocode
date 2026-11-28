/*
 * XREFs of ?StartCapture@StringFeedbackEngineExternal@@UEAAXPEAUHWND__@@PEBGW4STRING_FEEDBACK_KIND@@@Z @ 0x180239530
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z @ 0x180238A48 (--0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall StringFeedbackEngineExternal::StartCapture(
        StringFeedbackEngineExternal *this,
        HWND__ *ownerWindowHandle,
        const wchar_t *screenshotFilePath,
        STRING_FEEDBACK_KIND feedbackKind)
{
  Windows::Internal::Feedback::IStringFeedbackEngine *ptr; // rdi
  HRESULT (__fastcall *StartCapture)(Windows::Internal::Feedback::IStringFeedbackEngine *, Windows::Internal::Feedback::StringFeedbackCaptureMode, unsigned __int64, HSTRING__ *); // rbp
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rdx
  HRESULT v12; // eax
  Microsoft::WRL::Wrappers::HStringReference v13; // [rsp+38h] [rbp-50h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  ptr = this->m_wrappedEngine.ptr_;
  StartCapture = ptr->StartCapture;
  v9 = -1LL;
  do
    ++v9;
  while ( screenshotFilePath[v9] );
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v13, screenshotFilePath, v9);
  if ( feedbackKind )
  {
    if ( feedbackKind == STRING_FEEDBACK_WHOLE_TREE )
      v11 = 2LL;
    else
      v11 = 0LL;
  }
  else
  {
    v11 = 1LL;
  }
  v12 = StartCapture(
          ptr,
          (Windows::Internal::Feedback::StringFeedbackCaptureMode)v11,
          (unsigned __int64)ownerWindowHandle,
          *(HSTRING__ **)(v10 + 24));
  if ( v12 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x25u,
      "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineexternal.cpp",
      v12);
}
