/*
 * XREFs of ?StartCaptureEx@PublicShellFeedbackBroker@@UEAAJPEAUHWND__@@PEBGW4STRING_FEEDBACK_KIND@@@Z @ 0x1802343C0
 * Callers:
 *     ?StartCapture@PublicShellFeedbackBroker@@UEAAJPEAUHWND__@@PEBG@Z @ 0x180234380 (-StartCapture@PublicShellFeedbackBroker@@UEAAJPEAUHWND__@@PEBG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall PublicShellFeedbackBroker::StartCaptureEx(
        PublicShellFeedbackBroker *this,
        HWND__ *ownerWindowHandle,
        const wchar_t *screenshotFilePath,
        STRING_FEEDBACK_KIND feedbackKind)
{
  PublicShellFeedbackBroker *v4; // rax
  const char *v5; // r9
  __int64 result; // rax
  void *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    v4 = this;
    if ( !screenshotFilePath )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x18Bu,
        "shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
        -2147024809);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v4->gap40 + 8LL))(*(_QWORD *)&v4->gap40);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x18Eu,
                           "shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
                           v5);
  }
  return result;
}
